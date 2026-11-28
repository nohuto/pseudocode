/*
 * XREFs of sub_1804B8364 @ 0x1804B8364
 * Callers:
 *     SHELL32_SendToMenu_InvokeTargetedCommand @ 0x1804B9110 (SHELL32_SendToMenu_InvokeTargetedCommand.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800C09A0 @ 0x1800C09A0 (sub_1800C09A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804B8CB0 @ 0x1804B8CB0 (sub_1804B8CB0.c)
 *     sub_1804B8F64 @ 0x1804B8F64 (sub_1804B8F64.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804B8364(IUnknown *punkSite, __int64 a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  HWND phwnd; // [rsp+28h] [rbp-20h] BYREF

  v5 = 0LL;
  v3 = sub_1804B8CB0(punkSite, a2, &v5);
  if ( v3 >= 0 )
  {
    sub_1800C09A0((IUnknown *)punkSite[1].lpVtbl, &phwnd);
    v3 = sub_1804B8F64(punkSite);
  }
  sub_180005630(&v5);
  return (unsigned int)v3;
}
