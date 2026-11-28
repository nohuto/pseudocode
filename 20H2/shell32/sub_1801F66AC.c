/*
 * XREFs of sub_1801F66AC @ 0x1801F66AC
 * Callers:
 *     sub_1801FDB88 @ 0x1801FDB88 (sub_1801FDB88.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801FA1CC @ 0x1801FA1CC (sub_1801FA1CC.c)
 */

__int64 __fastcall sub_1801F66AC(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rcx
  int v7; // ebx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+38h] [rbp-20h] BYREF

  v6 = *(_QWORD *)(a1 + 840);
  if ( v6 )
    v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 24LL))(v6, 63LL);
  else
    v7 = -2147467263;
  if ( v7 < 0 && (int)sub_1801FA1CC(a1, &v10) >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v10 + 88LL))(v10, &pv);
    if ( v7 >= 0 )
    {
      v7 = sub_180055790((_WORD *)(a4 + 520), 260LL, (__int64)pv);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v7;
}
