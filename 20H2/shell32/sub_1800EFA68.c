/*
 * XREFs of sub_1800EFA68 @ 0x1800EFA68
 * Callers:
 *     sub_1800EF284 @ 0x1800EF284 (sub_1800EF284.c)
 *     sub_18027BB68 @ 0x18027BB68 (sub_18027BB68.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18027C3A0 @ 0x18027C3A0 (sub_18027C3A0.c)
 */

__int64 __fastcall sub_1800EFA68(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  v5 = -2147467259;
  if ( *(_DWORD *)(a1 + 608) )
  {
    v5 = 0;
    *(_QWORD *)a3 = *(_QWORD *)(a1 + 592);
    return (unsigned int)v5;
  }
  if ( !a2 || (v5 = sub_18027C3A0(a1, a2, *(_QWORD *)(a1 + 472), a3), v5 < 0) )
  {
    if ( !*(_QWORD *)(a1 + 472) )
    {
      if ( IUnknown_QueryService(*(IUnknown **)(a1 + 120), &guidService, &riid, &ppvOut) < 0 )
        goto LABEL_14;
      v5 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a3);
      if ( v5 >= 0 && *(_DWORD *)a3 )
      {
        *(_DWORD *)(a1 + 608) = 1;
        *(_DWORD *)(a1 + 592) = *(_DWORD *)a3;
      }
      else
      {
        v5 = -2147467259;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    if ( v5 >= 0 )
      return (unsigned int)v5;
LABEL_14:
    *(_DWORD *)a3 = 0;
    v5 = 1;
    *(_DWORD *)(a3 + 4) = 1;
  }
  return (unsigned int)v5;
}
