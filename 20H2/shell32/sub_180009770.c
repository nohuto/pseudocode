/*
 * XREFs of sub_180009770 @ 0x180009770
 * Callers:
 *     <none>
 * Callees:
 *     sub_180009880 @ 0x180009880 (sub_180009880.c)
 *     sub_1800098A4 @ 0x1800098A4 (sub_1800098A4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180009770(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  bool v4; // zf
  __int64 v6; // rcx
  int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+38h] [rbp-30h] BYREF

  ++*(_DWORD *)(a1 + 64);
  v3 = a1 - 40;
  v4 = *(_DWORD *)(a1 + 64) == 1;
  v6 = a1 - 40;
  if ( v4 )
  {
    return (unsigned int)sub_180009880(v6);
  }
  else
  {
    v8 = sub_180009880(v6);
    if ( v8 >= 0 )
    {
      v11 = 0LL;
      v8 = CShellItem_CreateInstance(0LL, &unk_1805F4690, &v10);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)v10 + 24LL))(v10, 0LL, a2, a3);
        if ( v8 >= 0 )
          v8 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64 *))v10)(v10, &stru_1805F4700, &v11);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      if ( v8 >= 0 )
      {
        sub_1800098A4(v3, v11);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
  }
  return (unsigned int)v8;
}
