/*
 * XREFs of sub_180045640 @ 0x180045640
 * Callers:
 *     sub_18000F5A8 @ 0x18000F5A8 (sub_18000F5A8.c)
 *     sub_18000F740 @ 0x18000F740 (sub_18000F740.c)
 *     sub_18004556C @ 0x18004556C (sub_18004556C.c)
 *     sub_1801E3250 @ 0x1801E3250 (sub_1801E3250.c)
 *     sub_180235090 @ 0x180235090 (sub_180235090.c)
 *     sub_18026EB44 @ 0x18026EB44 (sub_18026EB44.c)
 *     sub_18026EBA4 @ 0x18026EBA4 (sub_18026EBA4.c)
 *     sub_18026EC24 @ 0x18026EC24 (sub_18026EC24.c)
 *     sub_18029C628 @ 0x18029C628 (sub_18029C628.c)
 *     sub_18029C858 @ 0x18029C858 (sub_18029C858.c)
 *     sub_1802CA6C8 @ 0x1802CA6C8 (sub_1802CA6C8.c)
 *     sub_1803576D4 @ 0x1803576D4 (sub_1803576D4.c)
 *     sub_1803577AC @ 0x1803577AC (sub_1803577AC.c)
 *     sub_1803A4C60 @ 0x1803A4C60 (sub_1803A4C60.c)
 *     sub_1803A4D30 @ 0x1803A4D30 (sub_1803A4D30.c)
 *     sub_1803A4E10 @ 0x1803A4E10 (sub_1803A4E10.c)
 *     sub_1803DBAD0 @ 0x1803DBAD0 (sub_1803DBAD0.c)
 *     sub_1803DBB4C @ 0x1803DBB4C (sub_1803DBB4C.c)
 *     sub_1803E6D80 @ 0x1803E6D80 (sub_1803E6D80.c)
 *     sub_1803E6E14 @ 0x1803E6E14 (sub_1803E6E14.c)
 *     sub_1803E6EB0 @ 0x1803E6EB0 (sub_1803E6EB0.c)
 *     sub_1803E6F40 @ 0x1803E6F40 (sub_1803E6F40.c)
 *     sub_1803E7AD8 @ 0x1803E7AD8 (sub_1803E7AD8.c)
 *     sub_1804400D0 @ 0x1804400D0 (sub_1804400D0.c)
 *     sub_18051DFD8 @ 0x18051DFD8 (sub_18051DFD8.c)
 *     sub_18055C8E8 @ 0x18055C8E8 (sub_18055C8E8.c)
 *     sub_180575A84 @ 0x180575A84 (sub_180575A84.c)
 *     sub_18057DDF4 @ 0x18057DDF4 (sub_18057DDF4.c)
 *     sub_18057DE84 @ 0x18057DE84 (sub_18057DE84.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_180045640(_QWORD *a1)
{
  __int64 *v1; // r14
  LPUNKNOWN v3; // rbx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rdi
  LPUNKNOWN ppunkMarshal; // [rsp+20h] [rbp-18h] BYREF

  ppunkMarshal = 0LL;
  v1 = a1 + 3;
  *a1 = &off_18058F298;
  a1[3] = 0LL;
  sub_18001D3AC((__int64 *)&ppunkMarshal);
  if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
  {
    v3 = ppunkMarshal;
    QueryInterface = ppunkMarshal->lpVtbl->QueryInterface;
    sub_18001D3AC(v1);
    ((void (__fastcall *)(LPUNKNOWN, void *, __int64 *))QueryInterface)(v3, &unk_1805F52C0, v1);
  }
  sub_18001D3AC((__int64 *)&ppunkMarshal);
  return a1;
}
