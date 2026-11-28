/*
 * XREFs of ?DisplayMessage_Callback@@YAXPEAXPEBG@Z @ 0x140066690
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_S @ 0x14004FC80 (WPP_SF_S.c)
 */

void __fastcall DisplayMessage_Callback(void *a1, const unsigned __int16 *a2)
{
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, (__int64)&WPP_5a7911f9dbe33ee7d2d6feb6bc23713f_Traceguids, a2);
  }
  WlDisplayStatus((__int64)a2, 0, 0x10u);
}
