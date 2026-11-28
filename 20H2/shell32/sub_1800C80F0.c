/*
 * XREFs of sub_1800C80F0 @ 0x1800C80F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18034F634 @ 0x18034F634 (sub_18034F634.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800C80F0(__int64 a1, _WORD *a2, unsigned int a3, __int64 a4)
{
  HRESULT v8; // ebx
  const WCHAR *FileNameW; // rax
  PWSTR ppszPath; // [rsp+30h] [rbp-48h] BYREF

  if ( a2 && *a2 )
  {
    v8 = sub_18034F634(a1 - 8);
    if ( v8 >= 0 )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _WORD *, _QWORD, __int64))(**(_QWORD **)(a1 + 32) + 88LL))(
                             *(_QWORD *)(a1 + 32),
                             a2,
                             a3,
                             a4);
  }
  else
  {
    ppszPath = 0LL;
    sub_180058D2C((void **)&ppszPath, 0LL);
    v8 = SHGetKnownFolderPath_0(&stru_1805FCBE8, 0x4000u, 0LL, &ppszPath);
    if ( v8 >= 0 )
    {
      if ( (a3 & 1) != 0 )
        FileNameW = PathFindFileNameW(ppszPath);
      else
        FileNameW = ppszPath;
      *(_DWORD *)a4 = 0;
      v8 = SHStrDupW(FileNameW, (LPWSTR *)(a4 + 8));
    }
    if ( ppszPath )
      CoTaskMemFree(ppszPath);
  }
  return (unsigned int)v8;
}
