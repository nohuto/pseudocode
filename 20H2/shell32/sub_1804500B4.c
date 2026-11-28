/*
 * XREFs of sub_1804500B4 @ 0x1804500B4
 * Callers:
 *     sub_180450300 @ 0x180450300 (sub_180450300.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804512E8 @ 0x1804512E8 (sub_1804512E8.c)
 *     sub_180588704 @ 0x180588704 (sub_180588704.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1804500B4(__int64 a1, const OLECHAR *a2)
{
  int v4; // ebx
  int v5; // edx
  OLECHAR *v7; // rdi
  HRESULT v8; // eax
  LONG lVal; // ecx
  __int64 v10; // r14
  __int64 (__fastcall *v11)(__int64, OLECHAR *, _QWORD, _QWORD, _QWORD, VARIANTARG *); // rsi
  int v12; // esi
  OLECHAR *v13; // [rsp+48h] [rbp-B8h]
  VARIANTARG pvarg; // [rsp+50h] [rbp-B0h] BYREF
  OLECHAR psz[264]; // [rsp+70h] [rbp-90h] BYREF
  _UNKNOWN *retaddr; // [rsp+2C8h] [rbp+1C8h]

  if ( !*(_QWORD *)(a1 + 1872) )
  {
    v4 = -2147418113;
    v5 = 321;
LABEL_3:
    sub_18006CA9C((int)retaddr, v5, (int)"shell\\shell32\\shareptview.cpp", v4);
    return (unsigned int)v4;
  }
  sub_1804512E8(a1, 0LL);
  *(_DWORD *)(a1 + 1864) = 1;
  memset(psz, 0, 0x208uLL);
  v4 = sub_180588704(psz, 260LL);
  if ( v4 < 0 )
  {
    v5 = 327;
    goto LABEL_3;
  }
  v7 = SysAllocString(psz);
  pvarg.vt = 0;
  v8 = VariantClear(&pvarg);
  lVal = pvarg.lVal;
  if ( v8 < 0 )
    lVal = v8;
  pvarg.lVal = lVal;
  pvarg.vt = 8;
  pvarg.llVal = (LONGLONG)SysAllocString(v7);
  if ( !pvarg.llVal && v7 )
  {
    pvarg.vt = 10;
    pvarg.lVal = -2147024882;
  }
  v10 = *(_QWORD *)(a1 + 1872);
  v11 = *(__int64 (__fastcall **)(__int64, OLECHAR *, _QWORD, _QWORD, _QWORD, VARIANTARG *))(*(_QWORD *)v10 + 88LL);
  v13 = SysAllocString(a2);
  v12 = v11(v10, v13, 0LL, 0LL, 0LL, &pvarg);
  SysFreeString(v13);
  if ( v12 >= 0 )
  {
    SetTimer(*(HWND *)(a1 + 1824), 0x2AuLL, 0x7D0u, 0LL);
    v12 = 0;
  }
  else
  {
    sub_18006CA9C((int)retaddr, 330, (int)"shell\\shell32\\shareptview.cpp", v12);
  }
  if ( pvarg.vt == 4095 )
    pvarg.vt = 8;
  VariantClear(&pvarg);
  SysFreeString(v7);
  return (unsigned int)v12;
}
