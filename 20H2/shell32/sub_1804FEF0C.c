/*
 * XREFs of sub_1804FEF0C @ 0x1804FEF0C
 * Callers:
 *     sub_1804FD210 @ 0x1804FD210 (sub_1804FD210.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804FEF0C(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  HRESULT v7; // ebx
  void *ppv; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+38h] [rbp-30h] BYREF
  int v11; // [rsp+40h] [rbp-28h] BYREF

  v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a4 + 56LL))(a4, &v11);
  if ( v7 >= 0 )
  {
    if ( v11 )
    {
      v7 = STORAGE_SHCreateShellItemArrayFromShellItem(a3, &stru_1805F5500, &v10);
      if ( v7 >= 0 )
      {
        v7 = SHCoCreateInstance_0(0LL, &stru_180601FD0, 0LL, &stru_1806460A0, &ppv);
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, __int64, int))(*(_QWORD *)ppv + 72LL))(
                 ppv,
                 0LL,
                 v10,
                 a4,
                 a2);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
    }
  }
  return (unsigned int)v7;
}
