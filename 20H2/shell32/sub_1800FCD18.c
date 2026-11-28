/*
 * XREFs of sub_1800FCD18 @ 0x1800FCD18
 * Callers:
 *     sub_1800FCBF0 @ 0x1800FCBF0 (sub_1800FCBF0.c)
 *     sub_1801D01CC @ 0x1801D01CC (sub_1801D01CC.c)
 *     sub_18020E2AC @ 0x18020E2AC (sub_18020E2AC.c)
 *     sub_180222744 @ 0x180222744 (sub_180222744.c)
 *     sub_180428220 @ 0x180428220 (sub_180428220.c)
 *     sub_18044D74C @ 0x18044D74C (sub_18044D74C.c)
 *     sub_180496DD0 @ 0x180496DD0 (sub_180496DD0.c)
 * Callees:
 *     sub_1800466D0 @ 0x1800466D0 (sub_1800466D0.c)
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 */

__int64 __fastcall sub_1800FCD18(__int64 a1, __int64 *a2)
{
  unsigned int v3; // esi
  unsigned int v4; // ebx
  _RTL_RUN_ONCE *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rax

  *a2 = 0LL;
  v3 = a1;
  v4 = -2147024809;
  if ( (unsigned int)a1 <= 0x19 )
  {
    v5 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(a1);
    sub_1800B465C(v5 + 7);
    v4 = -2147467260;
    if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v6) + 1124) )
      v4 = sub_1800466D0(v3, a2);
    v8 = Global_WindowsStorage_Untyped_MountPoint(v7);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v8 + 56));
  }
  return v4;
}
