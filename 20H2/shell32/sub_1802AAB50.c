/*
 * XREFs of sub_1802AAB50 @ 0x1802AAB50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802AB1E8 @ 0x1802AB1E8 (sub_1802AB1E8.c)
 */

__int64 __fastcall sub_1802AAB50(__int64 a1)
{
  unsigned int v2; // eax
  void *v3; // rcx
  unsigned int v4; // edi

  v2 = sub_1802AB1E8(
         *(unsigned int *)(a1 + 72),
         *(_QWORD *)(a1 + 80),
         *(unsigned int *)(a1 + 76),
         *(_QWORD *)(a1 + 88),
         *(_DWORD *)(a1 + 96));
  v3 = *(void **)(a1 + 104);
  v4 = v2;
  if ( v3 )
    SetEvent(v3);
  return v4;
}
