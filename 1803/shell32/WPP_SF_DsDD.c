/*
 * XREFs of WPP_SF_DsDD @ 0x1803DD4EC
 * Callers:
 *     ?UpdateConflictItemState@CConflictDialogData@@UEAAJUINDIVIDUAL_CONFLICT_MAPPING_DATA@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x1803D92A0 (-UpdateConflictItemState@CConflictDialogData@@UEAAJUINDIVIDUAL_CONFLICT_MAPPING_DATA@@W4CONFLICT.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall WPP_SF_DsDD(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  __int64 v6; // rcx
  int v8; // [rsp+70h] [rbp-18h] BYREF

  v8 = a4;
  if ( a5 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *(_BYTE *)(a5 + v6) );
  }
  return EtwTraceMessage(a1, 43LL, &WPP_a730ed1ac73d3965e0874f9b24633a86_Traceguids, 100LL, &v8);
}
