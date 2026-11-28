/*
 * XREFs of sub_1802CF1B0 @ 0x1802CF1B0
 * Callers:
 *     sub_1802CF290 @ 0x1802CF290 (sub_1802CF290.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802CF1B0(__int64 a1, _WORD *a2, unsigned int a3)
{
  __int64 v3; // rsi
  int v5; // ebx
  LPWSTR FileNameW; // rax
  __int64 v7; // rcx
  LPVOID pv[10]; // [rsp+20h] [rbp-78h] BYREF

  v3 = a3;
  v5 = -2147467259;
  if ( *(_WORD *)(a1 + 40) )
  {
    FileNameW = PathFindFileNameW((LPCWSTR)(a1 + 40));
    if ( FileNameW )
      return (unsigned int)sub_180055790(a2, (unsigned int)v3, (__int64)FileNameW);
  }
  else
  {
    v7 = *(_QWORD *)(a1 + 8);
    if ( v7 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, LPVOID *, _QWORD))(*(_QWORD *)v7 + 96LL))(v7, pv, 0LL);
      if ( v5 >= 0 )
      {
        if ( pv[0] )
        {
          v5 = sub_180055790(a2, v3, (__int64)pv[0]);
          CoTaskMemFree(pv[0]);
        }
        else
        {
          return (unsigned int)-2147467259;
        }
      }
    }
  }
  return (unsigned int)v5;
}
