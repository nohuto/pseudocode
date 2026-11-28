/*
 * XREFs of sub_1800C33C0 @ 0x1800C33C0
 * Callers:
 *     sub_18008B67C @ 0x18008B67C (sub_18008B67C.c)
 *     sub_180131C40 @ 0x180131C40 (sub_180131C40.c)
 *     sub_180131C50 @ 0x180131C50 (sub_180131C50.c)
 *     sub_1802EDF60 @ 0x1802EDF60 (sub_1802EDF60.c)
 * Callees:
 *     sub_1800C33F4 @ 0x1800C33F4 (sub_1800C33F4.c)
 */

__int64 __fastcall sub_1800C33C0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 8);
  if ( !v1 && a1 )
    sub_1800C33F4((LPVOID)a1);
  return v1;
}
