/*
 * XREFs of sub_180440158 @ 0x180440158
 * Callers:
 *     sub_180444B20 @ 0x180444B20 (sub_180444B20.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180441E44 @ 0x180441E44 (sub_180441E44.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall sub_180440158(__int64 a1)
{
  const FILETIME *v2; // rdx
  const FILETIME *v3; // r9
  const FILETIME *v4; // r8
  HANDLE *v5; // rdi
  const WCHAR *v6; // rdx
  void *v7; // rcx
  char *v8; // rcx
  int result; // eax
  __int64 FileInformation; // [rsp+30h] [rbp-28h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+38h] [rbp-20h] BYREF

  *(_QWORD *)a1 = off_1805C7D40;
  *(_QWORD *)(a1 + 8) = off_1805C7D00;
  *(_QWORD *)(a1 + 16) = off_1805C7CD8;
  if ( !*(_DWORD *)(a1 + 108) )
  {
    v2 = (const FILETIME *)((a1 + 72) & -(__int64)(*(_DWORD *)(a1 + 96) != 0));
    v3 = (const FILETIME *)((a1 + 80) & -(__int64)(*(_DWORD *)(a1 + 100) != 0));
    v4 = (const FILETIME *)((a1 + 88) & -(__int64)(*(_DWORD *)(a1 + 104) != 0));
    if ( v2 || v3 || v4 )
      SetFileTime(*(HANDLE *)(a1 + 32), v2, v4, v3);
  }
  v5 = (HANDLE *)(a1 + 32);
  CancelIoEx(*(HANDLE *)(a1 + 32), 0LL);
  if ( *(_DWORD *)(a1 + 108) )
  {
    FileInformation = 0LL;
    NtSetInformationFile(*v5, &IoStatusBlock, &FileInformation, 8u, FileEndOfFileInformation);
    v6 = &pszStart;
    if ( *(_QWORD *)(a1 + 112) )
      v6 = *(const WCHAR **)(a1 + 112);
    sub_180441E44(a1 + 32, v6, *(unsigned int *)(a1 + 48));
  }
  sub_18001DEC0((__int64 *)(a1 + 120));
  v7 = *(void **)(a1 + 112);
  if ( v7 )
    LocalFree(v7);
  v8 = (char *)*v5;
  *v5 = 0LL;
  result = (_DWORD)v8 - 1;
  if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v8);
  return result;
}
