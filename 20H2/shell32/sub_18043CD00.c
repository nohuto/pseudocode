/*
 * XREFs of sub_18043CD00 @ 0x18043CD00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180210BB0 @ 0x180210BB0 (sub_180210BB0.c)
 */

__int64 __fastcall sub_18043CD00(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp-30h] BYREF
  __int64 v6; // [rsp+38h] [rbp-28h] BYREF
  __int64 v7; // [rsp+40h] [rbp-20h] BYREF
  int v8; // [rsp+48h] [rbp-18h] BYREF
  int v9; // [rsp+4Ch] [rbp-14h] BYREF

  v3 = sub_180210BB0(a2, a2, &v7);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v7 + 80LL))(
           v7,
           *(_QWORD *)(a1 + 16),
           0LL,
           &v6);
    if ( v3 >= 0 )
    {
      v3 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v6)(v6, &unk_180628960, &v5);
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v5 + 24LL))(v5, &v8, &v9);
        if ( v3 >= 0 )
        {
          if ( v8 == 2 || v8 == 1 && v9 == 4 )
            v3 = 0;
          else
            v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 40LL))(v5, *(_QWORD *)(a1 + 24));
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v3;
}
