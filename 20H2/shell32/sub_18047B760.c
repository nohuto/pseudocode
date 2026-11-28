/*
 * XREFs of sub_18047B760 @ 0x18047B760
 * Callers:
 *     sub_18047BBA8 @ 0x18047BBA8 (sub_18047BBA8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18047B760(__int64 a1, IUnknown *a2, int a3)
{
  IUnknown **v4; // rcx

  *(_DWORD *)(a1 + 16) = 1;
  *(_QWORD *)a1 = off_1805CAB18;
  *(_QWORD *)(a1 + 8) = off_1805CAB70;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  v4 = (IUnknown **)(a1 + 40);
  *(_DWORD *)(a1 + 48) = a3;
  *v4 = 0LL;
  IUnknown_Set(v4, a2);
  return a1;
}
