/*
 * XREFs of sub_18043CBD0 @ 0x18043CBD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180210BB0 @ 0x180210BB0 (sub_180210BB0.c)
 */

__int64 __fastcall sub_18043CBD0(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-30h] BYREF
  __int64 v7; // [rsp+38h] [rbp-28h] BYREF
  __int64 v8; // [rsp+40h] [rbp-20h] BYREF
  int v9; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v10[4]; // [rsp+4Ch] [rbp-14h] BYREF

  v2 = a1 + 32;
  *(_DWORD *)(a1 + 32) = 0;
  v4 = sub_180210BB0(a2, a2, &v8);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v8 + 80LL))(
           v8,
           *(_QWORD *)(a1 + 16),
           0LL,
           &v7);
    if ( v4 >= 0 )
    {
      v4 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v7)(v7, &unk_180628960, &v6);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, int *, _BYTE *))(*(_QWORD *)v6 + 24LL))(v6, &v9, v10);
        if ( v4 >= 0 )
        {
          if ( v9 == 1 )
            v4 = 0;
          else
            v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, __int64))(*(_QWORD *)v6 + 48LL))(
                   v6,
                   *(_QWORD *)(a1 + 24),
                   1LL,
                   *(unsigned int *)(a1 + 36),
                   v2);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v4;
}
