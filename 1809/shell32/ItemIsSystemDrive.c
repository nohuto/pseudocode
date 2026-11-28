/*
 * XREFs of ItemIsSystemDrive @ 0x1801F3D40
 * Callers:
 *     ?_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180234530 (-_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     CanIncludeInLibrary @ 0x1804D4888 (CanIncludeInLibrary.c)
 * Callees:
 *     PathIsSystemDrive @ 0x180011BAC (PathIsSystemDrive.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall ItemIsSystemDrive(__int64 a1)
{
  BOOL IsSystemDrive; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  IsSystemDrive = 0;
  if ( (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a1 + 40LL))(a1, 2147844096LL, &pv) >= 0 )
  {
    IsSystemDrive = PathIsSystemDrive((const WCHAR *)pv);
    CoTaskMemFree(pv);
  }
  return IsSystemDrive;
}
