/*
 * XREFs of sub_1802D05B4 @ 0x1802D05B4
 * Callers:
 *     sub_1802CF980 @ 0x1802CF980 (sub_1802CF980.c)
 *     sub_1802CF9E0 @ 0x1802CF9E0 (sub_1802CF9E0.c)
 *     sub_1802CFA30 @ 0x1802CFA30 (sub_1802CFA30.c)
 *     sub_1802D01F0 @ 0x1802D01F0 (sub_1802D01F0.c)
 * Callees:
 *     sub_18000CE30 @ 0x18000CE30 (sub_18000CE30.c)
 */

__int64 __fastcall sub_1802D05B4(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx
  __int64 v3; // rbx
  void *v4; // rdx
  int active; // eax

  result = sub_18000CE30(a1);
  if ( (int)result >= 0 )
  {
    v3 = *(_QWORD *)(v2 + 104);
    v4 = &unk_1805F7ED0;
    if ( !*(_DWORD *)(v2 + 128) )
      v4 = &unk_1805F7EE0;
    active = GdipImageSelectActiveFrame(*(_QWORD *)(v3 + 8), v4, *(unsigned int *)(v2 + 164));
    if ( active )
      *(_DWORD *)(v3 + 16) = active;
    else
      active = 0;
    return active != 0 ? 0x80004005 : 0;
  }
  return result;
}
