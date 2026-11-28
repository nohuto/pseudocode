/*
 * XREFs of sub_1803576D4 @ 0x1803576D4
 * Callers:
 *     sub_180356F88 @ 0x180356F88 (sub_180356F88.c)
 * Callees:
 *     sub_180045640 @ 0x180045640 (sub_180045640.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803576D4(__int64 a1)
{
  _QWORD *v1; // rdi
  __int64 v3; // rcx
  __int64 result; // rax

  v1 = (_QWORD *)(a1 + 24);
  sub_180045640((_QWORD *)(a1 + 24));
  v3 = qword_1806D67F0;
  *(_QWORD *)a1 = &off_1805BDB48;
  *(_QWORD *)(a1 + 8) = off_1805BDB18;
  *(_QWORD *)(a1 + 16) = off_1805BDAF8;
  *v1 = off_1805BDAB0;
  *(_QWORD *)(a1 + 64) = 1LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)a1 = &off_1805BDB98;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 8) = off_1805BDB18;
  *(_QWORD *)(a1 + 16) = off_1805BDAF8;
  *v1 = off_1805BDAB0;
  *(_DWORD *)(a1 + 80) = -1;
  *(_DWORD *)(a1 + 84) = -1;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(a1 + 88), 0, 0);
  *(_QWORD *)(a1 + 136) = 0LL;
  result = a1;
  *(_BYTE *)(a1 + 128) = 0;
  return result;
}
