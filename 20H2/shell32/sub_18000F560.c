/*
 * XREFs of sub_18000F560 @ 0x18000F560
 * Callers:
 *     sub_18000F3D0 @ 0x18000F3D0 (sub_18000F3D0.c)
 *     sub_18000F540 @ 0x18000F540 (sub_18000F540.c)
 * Callees:
 *     sub_1801265DC @ 0x1801265DC (sub_1801265DC.c)
 */

__int64 __fastcall sub_18000F560(__int64 a1)
{
  unsigned int v2; // ebx
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+30h] [rbp+8h] BYREF

  sub_1801265DC(&lpCriticalSection, a1 + 1648);
  v2 = *(_DWORD *)(a1 + 1632);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return v2;
}
