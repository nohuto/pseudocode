/*
 * XREFs of sub_1802F67F8 @ 0x1802F67F8
 * Callers:
 *     sub_1802F4F10 @ 0x1802F4F10 (sub_1802F4F10.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802F645C @ 0x1802F645C (sub_1802F645C.c)
 */

__int64 __fastcall sub_1802F67F8(__int64 a1, __int64 a2, __int64 a3)
{
  int i; // ebx
  unsigned int v6; // edi
  __int64 v8; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9; // [rsp+38h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v11; // [rsp+48h] [rbp-18h] BYREF

  i = CShellItemArrayAsCollection_CreateInstance(0LL, &stru_1805F5510, &v10);
  if ( i >= 0 )
  {
    i = STORAGE_SHCreateShellItemArrayFromDataObject(a2, &stru_1805F5500, &v9);
    if ( i >= 0 )
    {
      v6 = 0;
      for ( i = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 56LL))(v9, &v11); i >= 0; ++v6 )
      {
        if ( v6 >= v11 )
          break;
        i = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v9 + 64LL))(v9, v6, &v8);
        if ( i >= 0 )
        {
          if ( sub_1802F645C(v8) )
            i = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 40LL))(v10, v8);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      if ( i >= 0 )
      {
        i = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64 *))v10)(v10, &stru_1805F5500, &v8);
        if ( i >= 0 )
        {
          i = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64))(*(_QWORD *)v8 + 24LL))(
                v8,
                0LL,
                &unk_18064F0F0,
                &stru_1805F6608,
                a3);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)i;
}
