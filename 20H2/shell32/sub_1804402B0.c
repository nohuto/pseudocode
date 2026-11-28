/*
 * XREFs of sub_1804402B0 @ 0x1804402B0
 * Callers:
 *     sub_180440790 @ 0x180440790 (sub_180440790.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180446A20 @ 0x180446A20 (sub_180446A20.c)
 *     sub_18044B6A4 @ 0x18044B6A4 (sub_18044B6A4.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1804402B0(__int64 a1)
{
  const WCHAR *v2; // rcx
  DWORD FileAttributesW; // eax
  __int64 v4; // rcx
  void *v5; // rcx
  char *v6; // rcx
  char *v7; // rcx
  __int64 v8; // rcx

  *(_QWORD *)a1 = off_1805C7AA8;
  *(_QWORD *)(a1 + 8) = off_1805C7A10;
  *(_QWORD *)(a1 + 16) = off_1805C7B58;
  *(_QWORD *)(a1 + 24) = off_1805C7B20;
  *(_QWORD *)(a1 + 32) = off_1805C7B00;
  *(_QWORD *)(a1 + 40) = off_1805C7AE0;
  *(_QWORD *)(a1 + 48) = off_1805C7BD0;
  *(_QWORD *)(a1 + 56) = off_1805C7BA8;
  v2 = *(const WCHAR **)(a1 + 248);
  if ( v2 )
  {
    FileAttributesW = GetFileAttributesW(v2);
    if ( FileAttributesW != -1 )
      SetFileAttributesW(*(LPCWSTR *)(a1 + 248), FileAttributesW | 1);
    CoTaskMemFree(*(LPVOID *)(a1 + 248));
  }
  if ( *(_QWORD *)(a1 + 256) )
  {
    sub_18044B6A4();
    CoTaskMemFree(*(LPVOID *)(a1 + 256));
  }
  sub_180446A20(a1);
  sub_1800DE7B0((__int64 *)(a1 + 800));
  sub_1800444F8((__int64 *)(a1 + 808));
  v4 = *(_QWORD *)(a1 + 816);
  *(_QWORD *)(a1 + 816) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  CoTaskMemFree(*(LPVOID *)(a1 + 168));
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 160) + 16LL))(*(_QWORD *)(a1 + 160));
  v5 = *(void **)(a1 + 216);
  if ( v5 )
    CoTaskMemFree(v5);
  v6 = *(char **)(a1 + 112);
  *(_QWORD *)(a1 + 112) = 0LL;
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v6);
  v7 = *(char **)(a1 + 104);
  *(_QWORD *)(a1 + 104) = 0LL;
  if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v7);
  v8 = *(_QWORD *)(a1 + 80);
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  sub_1800E2310((__int64 *)(a1 + 72));
}
