/*
 * XREFs of sub_180341844 @ 0x180341844
 * Callers:
 *     sub_1803414BC @ 0x1803414BC (sub_1803414BC.c)
 *     sub_180368190 @ 0x180368190 (sub_180368190.c)
 *     sub_1804AAAB0 @ 0x1804AAAB0 (sub_1804AAAB0.c)
 * Callees:
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180341844(unsigned int a1, unsigned int a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-38h] BYREF
  __int64 v9; // [rsp+38h] [rbp-30h] BYREF
  __int64 v10; // [rsp+40h] [rbp-28h] BYREF
  __int64 v11; // [rsp+48h] [rbp-20h] BYREF

  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *, __int64 *))(*(_QWORD *)a3 + 24LL))(
         a3,
         a1,
         a2,
         &v10,
         &v11);
  if ( v6 >= 0 )
  {
    if ( v10 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v10 + 64LL))(
             v10,
             0LL,
             &unk_180603C00,
             &v9);
      if ( v6 >= 0 )
      {
        do
        {
          if ( (*(unsigned int (__fastcall **)(__int64, __int64, void *, __int64 *, _QWORD))(*(_QWORD *)v9 + 24LL))(
                 v9,
                 1LL,
                 &unk_180627A40,
                 &v8,
                 0LL) )
          {
            break;
          }
          v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a4 + 24LL))(a4, v8);
          if ( v6 >= 0 )
            ++*a5;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        }
        while ( v6 >= 0 );
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    sub_1800DE7B0(&v11);
  }
  return (unsigned int)v6;
}
