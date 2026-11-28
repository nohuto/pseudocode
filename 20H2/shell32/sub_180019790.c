/*
 * XREFs of sub_180019790 @ 0x180019790
 * Callers:
 *     sub_180019720 @ 0x180019720 (sub_180019720.c)
 * Callees:
 *     sub_180019874 @ 0x180019874 (sub_180019874.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180019790(__int64 a1, __int64 a2, _QWORD *a3)
{
  HRESULT v6; // ebx
  void *ppv; // [rsp+30h] [rbp-38h] BYREF

  *a3 = 0LL;
  v6 = SHCoCreateInstance_0(0LL, &pclsid, 0LL, &stru_1805F91F8, &ppv);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 24LL))(ppv, (a1 + 8) & -(__int64)(a1 != 0));
    if ( v6 >= 0 )
    {
      v6 = sub_180019874(ppv, a1 + 48, (a1 + 8) & -(__int64)(a1 != 0));
      if ( v6 >= 0 )
        v6 = (**(__int64 (__fastcall ***)(void *, __int64, _QWORD *))ppv)(ppv, a2, a3);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}
