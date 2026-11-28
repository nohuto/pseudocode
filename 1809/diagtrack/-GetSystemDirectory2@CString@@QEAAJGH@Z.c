/*
 * XREFs of ?GetSystemDirectory2@CString@@QEAAJGH@Z @ 0x1801DC4FC
 * Callers:
 *     ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x1801DA9FC (-UtilGetMarkerFileData@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x1801DB2C4 (-UtilGetDeviceClass@@YAJPEAVCString@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x1801D83C4 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     ?Append@CString@@QEAAJPEB_W@Z @ 0x1801DBF74 (-Append@CString@@QEAAJPEB_W@Z.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x1801DC338 (-Copy@CString@@QEAAJPEB_W@Z.c)
 */

__int64 __fastcall CString::GetSystemDirectory2(CString *this)
{
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 result; // rax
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
      return CString::Append(this, (wchar_t *)L"\\");
  }
  return result;
}
