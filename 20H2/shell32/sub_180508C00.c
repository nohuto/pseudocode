/*
 * XREFs of sub_180508C00 @ 0x180508C00
 * Callers:
 *     sub_1805051C8 @ 0x1805051C8 (sub_1805051C8.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180508830 @ 0x180508830 (sub_180508830.c)
 *     sub_180508AC0 @ 0x180508AC0 (sub_180508AC0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180508C00(__int64 a1, void *a2, void **a3)
{
  _QWORD *v5; // rax
  LPVOID *v6; // rdi
  HRESULT v7; // ebx
  LPVOID *v8; // rsi
  __int64 (__fastcall *v9)(__int64, LPVOID *); // rbx
  LPVOID v10; // rbx
  LPVOID pv; // [rsp+48h] [rbp+10h] BYREF

  pv = a2;
  v5 = sub_180040F50(0xA0uLL);
  pv = v5;
  if ( v5 )
    v6 = (LPVOID *)sub_180508830(v5);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v8 = v6 + 3;
    sub_1800B14A0((__int64)(v6 + 3));
    pv = 0LL;
    v9 = *(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a1 + 24LL);
    CoTaskMemFree(0LL);
    v7 = v9(a1, &pv);
    if ( v7 >= 0 )
    {
      v10 = pv;
      pv = 0LL;
      if ( *v8 )
        CoTaskMemFree(*v8);
      *v8 = v10;
      v6[5] = (LPVOID)-1LL;
      v6[4] = (LPVOID)-1LL;
      v7 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a1 + 32LL))(a1, v6 + 2);
      if ( v7 >= 0 )
        v7 = QISearch(v6, &stru_1805AF530, &stru_180610540, a3);
    }
    sub_180508AC0((__int64)v6);
    CoTaskMemFree(pv);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
