/*
 * XREFs of sub_18035DC28 @ 0x18035DC28
 * Callers:
 *     sub_18035DD10 @ 0x18035DD10 (sub_18035DD10.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall sub_18035DC28(__int64 a1)
{
  HKEY v2; // rcx

  *(_QWORD *)a1 = &off_1805BE600;
  CoTaskMemFree(*(LPVOID *)(a1 + 64));
  CoTaskMemFree(*(LPVOID *)(a1 + 72));
  CoTaskMemFree(*(LPVOID *)(a1 + 80));
  v2 = *(HKEY *)(a1 + 128);
  if ( v2 )
    RegCloseKey(v2);
  CoTaskMemFree(*(LPVOID *)(a1 + 136));
  sub_18001DEC0((__int64 *)(a1 + 96));
  sub_18001DEC0((__int64 *)(a1 + 88));
  *(_QWORD *)a1 = &off_18059FDC0;
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
}
