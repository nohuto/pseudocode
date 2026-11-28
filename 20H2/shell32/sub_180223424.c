/*
 * XREFs of sub_180223424 @ 0x180223424
 * Callers:
 *     sub_180223760 @ 0x180223760 (sub_180223760.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180221E60 @ 0x180221E60 (sub_180221E60.c)
 *     sub_180222B8C @ 0x180222B8C (sub_180222B8C.c)
 *     sub_180223118 @ 0x180223118 (sub_180223118.c)
 */

__int64 __fastcall sub_180223424(__int64 lpTlsValue)
{
  HMODULE LibraryW; // rax
  HMODULE v3; // rsi
  FARPROC ChkdskEx; // r14
  signed int v5; // ebx
  __int64 v6; // r8
  int v7; // ecx
  __int128 v9; // [rsp+40h] [rbp-C0h] BYREF
  const wchar_t *v10; // [rsp+50h] [rbp-B0h]
  WCHAR szVolumeName[56]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR FileSystemNameBuffer[264]; // [rsp+D0h] [rbp-30h] BYREF

  *(_DWORD *)(lpTlsValue + 60) = 1;
  if ( GetVolumeInformationW(*(LPCWSTR *)(lpTlsValue + 32), 0LL, 0, 0LL, 0LL, 0LL, FileSystemNameBuffer, 0x104u)
    && GetVolumeNameForVolumeMountPointW(*(LPCWSTR *)(lpTlsValue + 32), szVolumeName, 0x32u)
    && (LibraryW = LoadLibraryW(L"FMIFS.DLL"), (v3 = LibraryW) != 0LL) )
  {
    ChkdskEx = GetProcAddress(LibraryW, "ChkdskEx");
    if ( ChkdskEx )
    {
      v5 = sub_180223118((LPVOID)lpTlsValue);
      if ( v5 >= 0 )
      {
        v7 = *(_DWORD *)(lpTlsValue + 68);
        LOBYTE(v6) = *(_BYTE *)(lpTlsValue + 64);
        v10 = L"SHELL";
        v9 = 0LL;
        DWORD1(v9) = v7;
        BYTE10(v9) = *(_BYTE *)(lpTlsValue + 72);
        LOWORD(v9) = 513;
        ((void (__fastcall *)(WCHAR *, WCHAR *, __int64, __int128 *, __int64 (__fastcall *)()))ChkdskEx)(
          szVolumeName,
          FileSystemNameBuffer,
          v6,
          &v9,
          sub_180223640);
        sub_180221E60();
      }
    }
    else
    {
      v5 = sub_180036360();
    }
    FreeLibrary(v3);
  }
  else
  {
    v5 = sub_180036360();
  }
  *(_DWORD *)(lpTlsValue + 60) = 0;
  if ( !*(_DWORD *)(lpTlsValue + 56) )
    SendMessageW(*(HWND *)(lpTlsValue + 16), 0x10u, 0LL, 0LL);
  if ( v5 < 0 )
    sub_180222B8C(lpTlsValue, 0, 3u);
  else
    return *(unsigned int *)(lpTlsValue + 40);
  return (unsigned int)v5;
}
