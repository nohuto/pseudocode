/*
 * XREFs of sub_1400056C8 @ 0x1400056C8
 * Callers:
 *     sub_1400054F4 @ 0x1400054F4 (sub_1400054F4.c)
 *     sub_1400055A8 @ 0x1400055A8 (sub_1400055A8.c)
 *     sub_14006925C @ 0x14006925C (sub_14006925C.c)
 * Callees:
 *     sub_1400057A0 @ 0x1400057A0 (sub_1400057A0.c)
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 *     sub_1400519E4 @ 0x1400519E4 (sub_1400519E4.c)
 */

void __fastcall sub_1400056C8(__int64 a1, __int64 a2, int a3)
{
  RTL_SRWLOCK *v6; // rdi
  _QWORD *v7; // rcx
  void (__fastcall *v8)(_QWORD *, __int64 (*)(void), __int64); // rax
  int Source; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+28h] [rbp-10h]

  if ( *(_BYTE *)a1 )
  {
    if ( a2 )
    {
      v6 = (RTL_SRWLOCK *)(a1 + 8);
      AcquireSRWLockExclusive((PSRWLOCK)(a1 + 8));
      Source = a3;
      v10 = a2;
      if ( (unsigned __int8)sub_1400057A0(a1 + 80, 16LL) )
      {
        memcpy_s(
          *(void *const *)(a1 + 88),
          (*(_QWORD *)(a1 + 96) - *(_QWORD *)(a1 + 88)) & -(__int64)(*(_QWORD *)(a1 + 88) < *(_QWORD *)(a1 + 96)),
          &Source,
          0x10uLL);
        *(_QWORD *)(a1 + 88) += 16LL;
      }
      v7 = (_QWORD *)(a1 + 32);
      if ( !*(_QWORD *)(a1 + 32) )
      {
        *v7 = 0LL;
        v8 = (void (__fastcall *)(_QWORD *, __int64 (*)(void), __int64))qword_1400AB0F8;
        if ( qword_1400AB0F8 || (v8 = (void (__fastcall *)(_QWORD *, __int64 (*)(void), __int64))qword_1400AB2B0) != 0LL )
          v8(v7, sub_140050090, a1);
      }
      if ( v6 )
        ReleaseSRWLockExclusive(v6);
    }
    else
    {
      sub_1400519E4();
    }
  }
}
