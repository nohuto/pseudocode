/*
 * XREFs of sub_18050E118 @ 0x18050E118
 * Callers:
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z_3 @ 0x18035EB8C (-getZName@UnDecorator@@CA-AVDName@@_N0@Z_3.c)
 *     sub_18035F118 @ 0x18035F118 (sub_18035F118.c)
 *     sub_1803BF26C @ 0x1803BF26C (sub_1803BF26C.c)
 *     sub_1804142B0 @ 0x1804142B0 (sub_1804142B0.c)
 *     sub_180417644 @ 0x180417644 (sub_180417644.c)
 * Callees:
 *     sub_18006DEAC @ 0x18006DEAC (sub_18006DEAC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18050E118(DirectUI::Element *a1, struct tagRECT *a2)
{
  int RootRelativeBounds; // ebx
  HWND v5; // rax
  struct DirectUI::Element *v7; // [rsp+40h] [rbp+18h] BYREF

  *a2 = 0LL;
  RootRelativeBounds = DirectUI::Element::GetRootRelativeBounds(a1, a2);
  if ( RootRelativeBounds >= 0 )
  {
    RootRelativeBounds = sub_18006DEAC(a1, &v7);
    if ( RootRelativeBounds >= 0 )
    {
      v5 = (HWND)(*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v7 + 360LL))(v7);
      MapWindowPoints(v5, 0LL, (LPPOINT)a2, 2u);
    }
  }
  return (unsigned int)RootRelativeBounds;
}
