/*
 * XREFs of ??0CACLIShellFolder@@QAE@XZ @ 0x698EFE95
 * Callers:
 *     _CACLIShellFolder_CreateInstance@12 @ 0x698EFE10 (_CACLIShellFolder_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

CACLIShellFolder *__thiscall CACLIShellFolder::CACLIShellFolder(CACLIShellFolder *this)
{
  CACLIShellFolder *result; // eax

  *(_DWORD *)this = &CACLIShellFolder::`vftable'{for `IEnumString'};
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 143) = 0;
  *((_DWORD *)this + 148) = 0;
  result = this;
  *((_DWORD *)this + 1) = &CACLIShellFolder::`vftable'{for `IACList2'};
  *((_DWORD *)this + 2) = &CACLIShellFolder::`vftable'{for `ICurrentWorkingDirectory'};
  *((_DWORD *)this + 3) = &CACLIShellFolder::`vftable'{for `ICurrentWorkingDirectoryEx'};
  *((_DWORD *)this + 4) = &CACLIShellFolder::`vftable'{for `IPersistFolder'};
  *((_DWORD *)this + 5) = &CACLIShellFolder::`vftable'{for `IPersistIDList'};
  *((_DWORD *)this + 6) = &CACLIShellFolder::`vftable'{for `ISetCancelObject'};
  *((_DWORD *)this + 7) = 1;
  *((_DWORD *)this + 145) = 3;
  return result;
}
