/*
 * XREFs of sub_1800F72BC @ 0x1800F72BC
 * Callers:
 *     sub_1800F73A8 @ 0x1800F73A8 (sub_1800F73A8.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     sub_1800F7EC0 @ 0x1800F7EC0 (sub_1800F7EC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800F72BC(__int64 a1, char *a2, unsigned int a3)
{
  __int64 (__fastcall ***v5)(_QWORD, void *, __int64 *); // rcx
  int v7; // edi
  ITEMIDLIST *v9; // rbx
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+38h] [rbp-30h] BYREF
  void *ppv; // [rsp+40h] [rbp-28h] BYREF

  v5 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 296);
  v7 = -2147467259;
  if ( v5 )
  {
    v7 = (**v5)(v5, &unk_18060B7E8, &v11);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v11 + 24LL))(v11, a2);
      if ( v7 >= 0 )
      {
        v7 = sub_1800D0680(a2, &pidl);
        if ( v7 >= 0 )
        {
          v9 = (ITEMIDLIST *)pidl;
          v7 = SHBindToObject(0LL, pidl, 0LL, &stru_1805F47A8, &ppv);
          if ( v7 < 0 )
          {
            CoTaskMemFree(v9);
          }
          else
          {
            sub_1800F7EC0(a1, 0LL, a3);
            (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 296) + 56LL))(*(_QWORD *)(a1 + 296), 3LL);
            CoTaskMemFree(*(LPVOID *)(a1 + 312));
            *(_QWORD *)(a1 + 312) = v9;
            sub_1800444F8((__int64 *)(a1 + 328));
            *(_QWORD *)(a1 + 328) = ppv;
          }
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  return (unsigned int)v7;
}
