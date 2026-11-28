/*
 * XREFs of ?GetSystemDirectory2@CString@@QEAAJGH@Z @ 0x1801E6754
 * Callers:
 *     ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x1801E4C7C (-UtilGetMarkerFileData@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x1801E5544 (-UtilGetDeviceClass@@YAJPEAVCString@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x1801E2584 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     ?Append@CString@@QEAAJPEB_W@Z @ 0x1801E61F4 (-Append@CString@@QEAAJPEB_W@Z.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x1801E6598 (-Copy@CString@@QEAAJPEB_W@Z.c)
 */

__int64 __fastcall CString::GetSystemDirectory2(CString *this)
{
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 result; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  DWORD LastError; // eax
  WCHAR Buffer[64]; // [rsp+20h] [rbp-98h] BYREF

  if ( GetSystemDirectoryW(Buffer, 0x40u) - 1 > 0x3F )
  {
    LastError = GetLastError();
    return ERROR_HR_FROM_WIN32(LastError);
  }
  else
  {
    result = CString::Copy(this, (wchar_t *)Buffer, v2, v3);
    if ( (int)result >= 0 )
      return CString::Append(this, (wchar_t *)L"\\", v5, v6);
  }
  return result;
}
