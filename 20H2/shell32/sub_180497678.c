/*
 * XREFs of sub_180497678 @ 0x180497678
 * Callers:
 *     sub_180046860 @ 0x180046860 (sub_180046860.c)
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 *     sub_18039C784 @ 0x18039C784 (sub_18039C784.c)
 */

__int64 __fastcall sub_180497678(__int64 a1)
{
  _RTL_RUN_ONCE *v1; // rax
  __int64 v2; // rcx
  unsigned int v3; // ebx
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rbx
  void *v7; // rcx
  __int64 v8; // rax

  v1 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(a1);
  sub_1800B465C(v1 + 7);
  v3 = 0;
  v4 = Global_WindowsStorage_Untyped_MountPoint(v2) + 264;
  do
    sub_18039C784((__int64 *)(v4 + 32LL * (int)v3++ + 8));
  while ( v3 < 0x1A );
  v6 = Global_WindowsStorage_Untyped_MountPoint(v5);
  v7 = *(void **)(v6 + 232);
  if ( v7 )
  {
    sub_1800A7830(v7, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180496A80, 0LL);
    *(_QWORD *)(v6 + 232) = 0LL;
  }
  v8 = Global_WindowsStorage_Untyped_MountPoint(v7);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v8 + 56));
  return 0LL;
}
