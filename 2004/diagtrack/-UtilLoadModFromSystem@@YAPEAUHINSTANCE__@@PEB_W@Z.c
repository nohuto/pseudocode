/*
 * XREFs of ?UtilLoadModFromSystem@@YAPEAUHINSTANCE__@@PEB_W@Z @ 0x1800B626C
 * Callers:
 *     ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x1800B5F50 (-UtilGetDeviceClass@@YAJPEAVCString@@@Z.c)
 * Callees:
 *     ?Append@CString@@QEAAJPEB_W@Z @ 0x1800B8428 (-Append@CString@@QEAAJPEB_W@Z.c)
 *     ?GetSystemDirectory2@CString@@QEAAJGH@Z @ 0x1800B8710 (-GetSystemDirectory2@CString@@QEAAJGH@Z.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x180126FE0 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
HINSTANCE __fastcall UtilLoadModFromSystem(const wchar_t *a1, unsigned __int16 a2, int a3)
{
  const struct std::nothrow_t *v3; // rdx
  HMODULE Library; // rdi
  LPCWSTR lpLibFileName; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  int v8; // [rsp+2Ch] [rbp-Ch]

  lpLibFileName = 0LL;
  v8 = 0;
  v7 = 0;
  if ( (int)CString::GetSystemDirectory2((CString *)&lpLibFileName, a2, a3) < 0
    || CString::Append((CString *)&lpLibFileName, (const wchar_t *)L"ntdll.dll") < 0 )
  {
    CString::UnInitialize((CString *)&lpLibFileName, 1);
    return 0LL;
  }
  else
  {
    Library = LoadLibraryExW(lpLibFileName, 0LL, 0);
    if ( lpLibFileName )
      operator delete((void *)lpLibFileName, v3);
    return Library;
  }
}
