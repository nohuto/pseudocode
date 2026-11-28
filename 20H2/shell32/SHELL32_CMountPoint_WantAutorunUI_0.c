/*
 * XREFs of SHELL32_CMountPoint_WantAutorunUI_0 @ 0x18043E548
 * Callers:
 *     SHELL32_160 @ 0x180275B00 (SHELL32_160.c)
 *     SHELL32_CMountPoint_WantAutorunUI @ 0x1802A9C70 (SHELL32_CMountPoint_WantAutorunUI.c)
 * Callees:
 *     sub_1800631F4 @ 0x1800631F4 (sub_1800631F4.c)
 *     ??0__crt_deferred_errno_cache@@QEAA@XZ @ 0x180063370 (--0__crt_deferred_errno_cache@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     unknown_libname_654 @ 0x1801B989C (unknown_libname_654.c)
 *     sub_1801F0480 @ 0x1801F0480 (sub_1801F0480.c)
 */

// Hidden C++ exception states: #wind=1
LSTATUS __fastcall SHELL32_CMountPoint_WantAutorunUI_0(const WCHAR *a1)
{
  unsigned int DriveNumberW; // eax
  HKEY *phkResult; // rax
  HKEY v4; // [rsp+50h] [rbp-18h] BYREF

  DriveNumberW = PathGetDriveNumberW(a1);
  *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(DriveNumberW) + 1320) = 1 << DriveNumberW;
  __crt_deferred_errno_cache::__crt_deferred_errno_cache((__crt_deferred_errno_cache *)&v4);
  phkResult = unknown_libname_654(&v4);
  if ( !RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MapNetworkDrive",
          0,
          0LL,
          1u,
          0x2001Fu,
          0LL,
          phkResult,
          0LL) )
    sub_1801F0480(v4, 0LL, L"AutoRun", 1);
  return sub_1800631F4(&v4);
}
