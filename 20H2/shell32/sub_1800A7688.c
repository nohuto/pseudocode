/*
 * XREFs of sub_1800A7688 @ 0x1800A7688
 * Callers:
 *     sub_1800A0950 @ 0x1800A0950 (sub_1800A0950.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     memcmp @ 0x18012D8CB (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_1800A7688()
{
  _QWORD *v0; // rbx
  _QWORD *v1; // rdi
  HANDLE v2; // rcx
  __int64 v4; // rcx
  void (__fastcall *v5)(_QWORD); // rax
  __int64 v6; // rax
  _QWORD *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rbx
  void *v10; // rcx
  _OWORD Buf2[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v12; // [rsp+40h] [rbp-18h]

  v0 = (_QWORD *)qword_1806D7E10;
  if ( qword_1806D7E10 )
  {
    while ( *v0 )
    {
      v4 = v0[4];
      if ( v4 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      v5 = (void (__fastcall *)(_QWORD))v0[8];
      v0[4] = 0LL;
      v5(0LL);
      v6 = 72LL;
      if ( dword_1806D7DF0 == 176 )
        v6 = 56LL;
      v0 = (_QWORD *)((char *)v0 + v6);
    }
  }
  v12 = 0LL;
  memset(Buf2, 0, sizeof(Buf2));
  if ( memcmp(&Buf1, Buf2, 0x28uLL) )
    DeleteCriticalSection(&Buf1);
  if ( memcmp(&stru_1806D7E50, Buf2, 0x28uLL) )
    DeleteCriticalSection(&stru_1806D7E50);
  if ( memcmp(&stru_1806D7E78, Buf2, 0x28uLL) )
    DeleteCriticalSection(&stru_1806D7E78);
  v1 = qword_1806D7ED8;
  if ( qword_1806D7ED8 )
  {
    do
    {
      ((void (__fastcall *)(_QWORD))*v1)(v1[1]);
      v7 = (_QWORD *)v1[2];
      sub_180111ECC(v1);
      v1 = v7;
    }
    while ( v7 );
  }
  v2 = hHeap;
  if ( hHeap && byte_1806D7EB0 )
  {
    v8 = qword_1806D7EC8;
    if ( qword_1806D7EC8 )
    {
      v9 = 0LL;
      do
      {
        v10 = *(void **)(v8 + 8 * v9);
        if ( v10 )
        {
          HeapDestroy(v10);
          v8 = qword_1806D7EC8;
        }
        v9 = (unsigned int)(v9 + 1);
      }
      while ( (unsigned int)v9 <= dword_1806D7EC0 );
      v2 = hHeap;
    }
    HeapDestroy(v2);
  }
  return 0LL;
}
