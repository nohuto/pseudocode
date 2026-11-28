/*
 * XREFs of sub_18001EAA0 @ 0x18001EAA0
 * Callers:
 *     sub_18001E9C0 @ 0x18001E9C0 (sub_18001E9C0.c)
 *     sub_1801390E0 @ 0x1801390E0 (sub_1801390E0.c)
 *     sub_1801390F0 @ 0x1801390F0 (sub_1801390F0.c)
 * Callees:
 *     sub_18001EAE0 @ 0x18001EAE0 (sub_18001EAE0.c)
 */

__int64 __fastcall sub_18001EAA0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 8);
  if ( !v1 && a1 )
    sub_18001EAE0((LPVOID)a1);
  return v1;
}
