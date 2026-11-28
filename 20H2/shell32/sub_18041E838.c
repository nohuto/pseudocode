/*
 * XREFs of sub_18041E838 @ 0x18041E838
 * Callers:
 *     sub_18041DA20 @ 0x18041DA20 (sub_18041DA20.c)
 * Callees:
 *     sub_18002B7AC @ 0x18002B7AC (sub_18002B7AC.c)
 */

__int64 __fastcall sub_18041E838(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rbx

  v3 = (_QWORD *)(a1 + 208);
  CoTaskMemFree(*(LPVOID *)(a1 + 208));
  return sub_18002B7AC(a2, a3, (__int64)L"System.RelatedProperty.Verb", v3, 0LL);
}
