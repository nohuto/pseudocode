/*
 * XREFs of sub_1804F7318 @ 0x1804F7318
 * Callers:
 *     sub_1804F79F8 @ 0x1804F79F8 (sub_1804F79F8.c)
 *     sub_1804F92C4 @ 0x1804F92C4 (sub_1804F92C4.c)
 * Callees:
 *     sub_18002EC44 @ 0x18002EC44 (sub_18002EC44.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804F7318(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rax
  unsigned int DriveNumberW; // eax
  IID pszPath; // [rsp+20h] [rbp-28h] BYREF

  v4 = 1;
  sub_18002EC44(a1, &pszPath, a3);
  v5 = *(_QWORD *)&pszPath.Data1;
  if ( !*(_QWORD *)&pszPath.Data1 )
    v5 = *(_QWORD *)pszPath.Data4;
  if ( v5 )
  {
    return 0;
  }
  else if ( (*(int (__fastcall **)(__int64, __int64, IID *))(*(_QWORD *)a1 + 40LL))(a1, 2147647488LL, &pszPath) >= 0 )
  {
    if ( PathIsUNCW(*(LPCWSTR *)&pszPath.Data1) )
    {
      v4 = 3;
    }
    else
    {
      DriveNumberW = PathGetDriveNumberW(*(LPCWSTR *)&pszPath.Data1);
      if ( (unsigned int)SHCORE_174(DriveNumberW) == 2 )
        v4 = 2;
    }
    CoTaskMemFree(*(LPVOID *)&pszPath.Data1);
  }
  return v4;
}
