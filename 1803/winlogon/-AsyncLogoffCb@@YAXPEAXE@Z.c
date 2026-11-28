/*
 * XREFs of ?AsyncLogoffCb@@YAXPEAXE@Z @ 0x14001D380
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 */

void __fastcall AsyncLogoffCb(PVOID a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Cu, (__int64)&WPP_754b59f8c2a6328be035ede55d250eac_Traceguids);
  }
  AsyncLogoff((PVOID)0x20004);
}
