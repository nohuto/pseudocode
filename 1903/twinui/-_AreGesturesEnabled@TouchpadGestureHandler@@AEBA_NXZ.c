/*
 * XREFs of ?_AreGesturesEnabled@TouchpadGestureHandler@@AEBA_NXZ @ 0x1803F9964
 * Callers:
 *     ?ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@PEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1803F9570 (-ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@.c)
 * Callees:
 *     ??$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x180041A28 (--$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
bool __fastcall TouchpadGestureHandler::_AreGesturesEnabled(
        TouchpadGestureHandler *this,
        __int64 a2,
        __int64 a3,
        wil::WNF_CHANGE_STAMP_STRUCT *a4)
{
  TouchpadGestureHandler *lockedPublished; // [rsp+30h] [rbp+8h] OVERLAPPED BYREF
  unsigned int locked; // [rsp+38h] [rbp+10h] BYREF

  lockedPublished = this;
  locked = 1;
  LOBYTE(lockedPublished) = 0;
  return (int)wil::wnf_query_nothrow<unsigned long>(&WNF_SHEL_LOCKSCREEN_ACTIVE, (bool *)&lockedPublished, &locked, a4) < 0
      || !(_BYTE)lockedPublished
      || locked == 0;
}
