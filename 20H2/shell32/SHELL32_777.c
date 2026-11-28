/*
 * XREFs of SHELL32_777 @ 0x18001AEE0
 * Callers:
 *     sub_18001AE58 @ 0x18001AE58 (sub_18001AE58.c)
 *     sub_1800245C0 @ 0x1800245C0 (sub_1800245C0.c)
 * Callees:
 *     sub_18003F938 @ 0x18003F938 (sub_18003F938.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHELL32_777(int (__fastcall ***a1)(_QWORD, const IID *, __int64 *), __int64 a2, unsigned int a3)
{
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v8; // [rsp+20h] [rbp-30h] BYREF
  __int64 v9; // [rsp+28h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h] BYREF

  v5 = 0LL;
  if ( (**a1)(a1, &stru_1805F68A8, &v11) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 32LL))(v11, &v10) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 24LL))(v10, &v8) >= 0 )
      {
        if ( a3 )
        {
          do
          {
            if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8) )
              break;
            if ( (*(int (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v8 + 32LL))(
                   v8,
                   &xmmword_1805F52E0,
                   &v9) >= 0 )
            {
              if ( (int)sub_18003F938(v9, v6, a2 + 8 * v5) >= 0 )
                v5 = (unsigned int)(v5 + 1);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
            }
          }
          while ( (unsigned int)v5 < a3 );
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v5;
}
