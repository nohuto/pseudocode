/*
 * XREFs of sub_18005D514 @ 0x18005D514
 * Callers:
 *     sub_1800790E0 @ 0x1800790E0 (sub_1800790E0.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall sub_18005D514(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rsi
  int v6; // edi
  __int64 v7; // [rsp+20h] [rbp-30h] BYREF
  __int64 v8; // [rsp+28h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h] BYREF
  __int64 v11; // [rsp+40h] [rbp-10h] BYREF

  v11 = 0LL;
  if ( (***(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 240))(
         *(_QWORD *)(a1 + 240),
         &stru_1805F68A8,
         &v11) >= 0 )
  {
    v10 = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 32LL))(v11, &v10) >= 0 )
    {
      v9 = 0LL;
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 24LL))(v10, &v9) >= 0 )
      {
        while ( *(_DWORD *)(a1 + 256) < 0x40u && !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9) )
        {
          v2 = *(unsigned int *)(a1 + 256);
          v3 = *(_QWORD *)(a1 + 8 * v2 + 776);
          if ( v3 )
          {
            *(_QWORD *)(a1 + 8 * v2 + 776) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
            v2 = *(unsigned int *)(a1 + 256);
          }
          if ( (*(int (__fastcall **)(__int64, __int128 *, __int64))(*(_QWORD *)v9 + 32LL))(
                 v9,
                 &xmmword_1805F52E0,
                 a1 + 8 * (v2 + 97)) >= 0 )
          {
            v4 = *(unsigned int *)(a1 + 256);
            v5 = a1 + 264 + 8 * v4;
            if ( (***(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 8 * v4 + 776))(
                   *(_QWORD *)(a1 + 8 * v4 + 776),
                   &unk_1805F3F98,
                   &v8) >= 0 )
            {
              v6 = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v8 + 32LL))(
                     v8,
                     &unk_1805F3E60,
                     &v7);
              if ( v6 >= 0 )
              {
                v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v7 + 32LL))(v7, 131097LL, v5);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
              if ( v6 >= 0 )
                ++*(_DWORD *)(a1 + 256);
            }
          }
        }
      }
      sub_1800E2310(&v9);
    }
    sub_1800E2310(&v10);
  }
  sub_1800E2310(&v11);
}
