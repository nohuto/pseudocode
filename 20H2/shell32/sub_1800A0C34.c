/*
 * XREFs of sub_1800A0C34 @ 0x1800A0C34
 * Callers:
 *     sub_1800A0950 @ 0x1800A0950 (sub_1800A0950.c)
 * Callees:
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800A0C34(__int64 a1, __int64 a2, HINSTANCE a3)
{
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v6; // rax

  qword_1806D7E10 = (__int64)&unk_1806D8610;
  qword_1806D7E00 = a3;
  qword_1806D7E08 = (__int64)a3;
  qword_1806D7DF8 = a3;
  dword_1806D7E18 = 0;
  hHeap = 0LL;
  InitializeCriticalSection(&Buf1);
  InitializeCriticalSection(&stru_1806D7E50);
  InitializeCriticalSection(&stru_1806D7E78);
  qword_1806D7EA8 = 0LL;
  byte_1806D7EB0 = 1;
  dword_1806D7EC0 = 0;
  dword_1806D7ED0 = 0;
  qword_1806D7EC8 = 0LL;
  qword_1806D7ED8 = 0LL;
  v4 = qword_1806D7E10;
  if ( qword_1806D7E10 )
  {
    while ( *(_QWORD *)v4 )
    {
      LOBYTE(v3) = 1;
      (*(void (__fastcall **)(__int64))(v4 + 64))(v3);
      v6 = 72LL;
      v3 = 56LL;
      if ( dword_1806D7DF0 == 176 )
        v6 = 56LL;
      v4 += v6;
    }
  }
  dword_1806D7EE0 = 1;
  return 0LL;
}
