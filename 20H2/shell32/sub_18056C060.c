/*
 * XREFs of sub_18056C060 @ 0x18056C060
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801265DC @ 0x1801265DC (sub_1801265DC.c)
 */

bool __fastcall sub_18056C060(__int64 a1, ULONGLONG a2)
{
  __int64 v4; // rbx
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+30h] [rbp+8h] BYREF

  sub_1801265DC(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)(a1 + 48));
  v4 = *(_QWORD *)(a1 + 88);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return GetTickCount64() - v4 > a2;
}
