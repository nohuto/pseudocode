/*
 * XREFs of sub_18001EFD0 @ 0x18001EFD0
 * Callers:
 *     sub_18001EF00 @ 0x18001EF00 (sub_18001EF00.c)
 *     sub_180136C40 @ 0x180136C40 (sub_180136C40.c)
 * Callees:
 *     sub_180410E88 @ 0x180410E88 (sub_180410E88.c)
 */

__int64 __fastcall sub_18001EFD0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 6);
  if ( !v1 && a1 )
    sub_180410E88((LPVOID)a1);
  return v1;
}
