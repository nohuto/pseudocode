/*
 * XREFs of sub_18020DE80 @ 0x18020DE80
 * Callers:
 *     sub_18020B260 @ 0x18020B260 (sub_18020B260.c)
 *     sub_18020DFA0 @ 0x18020DFA0 (sub_18020DFA0.c)
 * Callees:
 *     sub_180071130 @ 0x180071130 (sub_180071130.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_18020DE80(__int64 a1)
{
  int i; // ebx
  _DWORD *v3; // rcx
  int v4; // eax
  __int128 v5; // [rsp+20h] [rbp-48h] BYREF
  __int64 v6; // [rsp+30h] [rbp-38h] BYREF
  __int128 v7; // [rsp+40h] [rbp-28h] BYREF

  AcquireSRWLockShared((PSRWLOCK)(a1 + 32));
  v7 = *(_OWORD *)(a1 + 40);
  if ( (int)sub_180071130(&v7, (__int64)&unk_18060C348, &v6) >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  for ( i = 0; ; ++i )
  {
    v3 = *(_DWORD **)(a1 + 1280);
    v4 = v3 ? *v3 : 0;
    if ( i >= v4 )
      break;
    v5 = *(_OWORD *)sub_1800A0920((__int64)v3, i);
    if ( (int)sub_180071130(&v5, (__int64)&unk_18060C348, &v7) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 24LL))(v7);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  ReleaseSRWLockShared((PSRWLOCK)(a1 + 32));
}
