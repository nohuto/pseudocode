/*
 * XREFs of sub_180297DB8 @ 0x180297DB8
 * Callers:
 *     sub_180296A20 @ 0x180296A20 (sub_180296A20.c)
 *     sub_180298210 @ 0x180298210 (sub_180298210.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180297DB8(__int64 a1, __int64 *a2, bool *a3)
{
  int v6; // edi
  __int64 v7; // rax
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF
  int v10; // [rsp+38h] [rbp-30h] BYREF

  if ( a2 )
    *a2 = 0LL;
  *a3 = 0;
  v6 = 0;
  if ( *(_DWORD *)(a1 + 2088) )
  {
    if ( !a2 )
    {
LABEL_12:
      *a3 = *(_DWORD *)(a1 + 2088) == 1;
      return (unsigned int)v6;
    }
    v6 = STORAGE_SHCreateShellItemArrayFromDataObject(a1, &stru_1805F5500, a2);
  }
  else
  {
    v9 = 0LL;
    sub_18001DEC0(&v9);
    v6 = STORAGE_SHCreateShellItemArrayFromDataObject(a1, &stru_1805F5500, &v9);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v9 + 48LL))(
             v9,
             2LL,
             0x20000000LL,
             &v10);
      if ( v6 >= 0 )
      {
        *(_DWORD *)(a1 + 2088) = 2 - ((v10 & 0x20000000) != 0);
        if ( a2 )
        {
          v7 = v9;
          v9 = 0LL;
          *a2 = v7;
        }
      }
    }
    sub_18001DEC0(&v9);
  }
  if ( v6 >= 0 )
    goto LABEL_12;
  return (unsigned int)v6;
}
