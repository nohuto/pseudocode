/*
 * XREFs of sub_1800FC064 @ 0x1800FC064
 * Callers:
 *     sub_1800FA650 @ 0x1800FA650 (sub_1800FA650.c)
 *     sub_1800FBCF4 @ 0x1800FBCF4 (sub_1800FBCF4.c)
 *     sub_1803539D0 @ 0x1803539D0 (sub_1803539D0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1800FC064(__int64 a1, const WCHAR *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rdi

  v2 = (_RTL_CRITICAL_SECTION *)(a1 + 192);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 192));
  LocalFree(*(HLOCAL *)(a1 + 232));
  *(_QWORD *)(a1 + 232) = StrDupW(a2);
  LeaveCriticalSection(v2);
}
