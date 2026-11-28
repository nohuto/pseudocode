/*
 * XREFs of ?DisplayMessage_Callback@@YAXPEAXPEBG@Z @ 0x140049F20
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_S @ 0x140010B10 (WPP_SF_S.c)
 */

void __fastcall DisplayMessage_Callback(void *a1, const unsigned __int16 *a2)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, (__int64)&WPP_48b817d2fd703b483c1412a50ea8e70b_Traceguids, a2);
  }
  WlDisplayStatus(a2, 0LL, 16LL);
}
