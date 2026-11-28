/*
 * XREFs of ??0CLowDiskSpaceUI@@QAE@H@Z @ 0x6995A864
 * Callers:
 *     ?CheckDiskSpaceThreadProc@@YGKPAX@Z @ 0x6995A300 (-CheckDiskSpaceThreadProc@@YGKPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

CLowDiskSpaceUI *__thiscall CLowDiskSpaceUI::CLowDiskSpaceUI(CLowDiskSpaceUI *this, int iDrive)
{
  _WORD *v3; // edi
  WCHAR Buffer[260]; // [esp+Ch] [ebp-20Ch] BYREF

  v3 = (_WORD *)((char *)this + 8);
  *(_DWORD *)this = &CLowDiskSpaceUI::`vftable';
  *((_DWORD *)this + 1) = 1;
  *((_DWORD *)this + 6) = 11;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  PathBuildRootW((LPWSTR)this + 4, iDrive);
  if ( GetWindowsDirectoryW(Buffer, 0x104u) )
    *((_DWORD *)this + 8) = Buffer[0] == *v3;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  GetSystemTime((LPSYSTEMTIME)((char *)this + 52));
  return this;
}
