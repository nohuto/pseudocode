/*
 * XREFs of sub_18056C780 @ 0x18056C780
 * Callers:
 *     sub_18056C6D0 @ 0x18056C6D0 (sub_18056C6D0.c)
 * Callees:
 *     sub_18000F030 @ 0x18000F030 (sub_18000F030.c)
 *     sub_1801265DC @ 0x1801265DC (sub_1801265DC.c)
 */

__int64 __fastcall sub_18056C780(__int64 a1)
{
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+30h] [rbp+8h] BYREF

  sub_1801265DC(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)(a1 + 1648));
  sub_18000F030(a1, 0LL);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return 0LL;
}
