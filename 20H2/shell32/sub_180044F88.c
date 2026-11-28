/*
 * XREFs of sub_180044F88 @ 0x180044F88
 * Callers:
 *     sub_180044F40 @ 0x180044F40 (sub_180044F40.c)
 * Callees:
 *     sub_1800B23A0 @ 0x1800B23A0 (sub_1800B23A0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180044F88(__int64 a1)
{
  HKEY v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  __int64 v6; // rcx

  *(_QWORD *)a1 = off_18058B5F8;
  *(_QWORD *)(a1 + 8) = off_18058B5D8;
  *(_QWORD *)(a1 + 16) = off_18058B5B8;
  *(_QWORD *)(a1 + 24) = off_18058B598;
  *(_QWORD *)(a1 + 32) = off_18058B578;
  *(_QWORD *)(a1 + 40) = off_18058B558;
  *(_QWORD *)(a1 + 48) = off_18058B538;
  *(_QWORD *)(a1 + 56) = off_18058B510;
  *(_QWORD *)(a1 + 64) = off_18058B4F0;
  LocalFree(*(HLOCAL *)(a1 + 96));
  LocalFree(*(HLOCAL *)(a1 + 104));
  LocalFree(*(HLOCAL *)(a1 + 112));
  v2 = *(HKEY *)(a1 + 120);
  if ( v2 )
    RegCloseKey(v2);
  CoTaskMemFree(*(LPVOID *)(a1 + 80));
  CloseHandle(*(HANDLE *)(a1 + 176));
  CloseHandle(*(HANDLE *)(a1 + 216));
  v3 = *(void **)(a1 + 256);
  if ( v3 )
    CoTaskMemFree(v3);
  v4 = *(void **)(a1 + 248);
  if ( v4 )
    CoTaskMemFree(v4);
  v5 = *(void **)(a1 + 240);
  if ( v5 )
    CoTaskMemFree(v5);
  if ( *(_QWORD *)(a1 + 232) )
  {
    *(_QWORD *)(a1 + 232) = 0LL;
    sub_1800B23A0();
  }
  v6 = *(_QWORD *)(a1 + 224);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
}
