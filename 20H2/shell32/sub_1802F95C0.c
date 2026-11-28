/*
 * XREFs of sub_1802F95C0 @ 0x1802F95C0
 * Callers:
 *     sub_1801322A0 @ 0x1801322A0 (sub_1801322A0.c)
 *     sub_1802F7EC0 @ 0x1802F7EC0 (sub_1802F7EC0.c)
 * Callees:
 *     sub_1802F7930 @ 0x1802F7930 (sub_1802F7930.c)
 */

__int64 __fastcall sub_1802F95C0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 4);
  if ( !v1 && a1 )
    sub_1802F7930((LPVOID)a1, 1);
  return v1;
}
