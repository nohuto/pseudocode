/*
 * XREFs of ?UtilLoadModFromSystem@@YAPEAUHINSTANCE__@@PEB_W@Z @ 0x180138E9C
 * Callers:
 *     ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x180138B80 (-UtilGetDeviceClass@@YAJPEAVCString@@@Z.c)
 * Callees:
 *     ?Append@CString@@QEAAJPEB_W@Z @ 0x180067F8C (-Append@CString@@QEAAJPEB_W@Z.c)
 *     ?GetSystemDirectory2@CString@@QEAAJGH@Z @ 0x180068274 (-GetSystemDirectory2@CString@@QEAAJGH@Z.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18012A790 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
HINSTANCE __fastcall UtilLoadModFromSystem(const wchar_t *a1)
{
  const struct std::nothrow_t *v1; // rdx
  HMODULE Library; // rdi
  LPCWSTR lpLibFileName; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  int v6; // [rsp+2Ch] [rbp-Ch]

  lpLibFileName = 0LL;
  v6 = 0;
  v5 = 0;
  if ( (int)CString::GetSystemDirectory2((CString *)&lpLibFileName) < 0
    || (int)CString::Append((CString *)&lpLibFileName, (const wchar_t *)L"ntdll.dll") < 0 )
  {
    CString::UnInitialize((void **)&lpLibFileName, (const struct std::nothrow_t *)1);
    return 0LL;
  }
  else
  {
    Library = LoadLibraryExW(lpLibFileName, 0LL, 0);
    if ( lpLibFileName )
      operator delete((void *)lpLibFileName, v1);
    return Library;
  }
}
