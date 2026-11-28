/*
 * XREFs of ?GetSystemDirectory2@CString@@QEAAJGH@Z @ 0x180068274
 * Callers:
 *     ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x180067D94 (-UtilGetMarkerFileData@@YAJPEAVCString@@@Z.c)
 *     ?UtilLoadModFromSystem@@YAPEAUHINSTANCE__@@PEB_W@Z @ 0x180138E9C (-UtilLoadModFromSystem@@YAPEAUHINSTANCE__@@PEB_W@Z.c)
 * Callees:
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x1800675A8 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     ?Append@CString@@QEAAJPEB_W@Z @ 0x180067F8C (-Append@CString@@QEAAJPEB_W@Z.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180069B3C (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

__int64 __fastcall CString::GetSystemDirectory2(CString *this)
{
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
    result = CString::Copy(this, (const wchar_t *)Buffer);
    if ( (int)result >= 0 )
      return CString::Append(this, L"\\");
  }
  return result;
}
