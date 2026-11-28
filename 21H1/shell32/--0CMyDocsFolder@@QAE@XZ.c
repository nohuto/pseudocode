/*
 * XREFs of ??0CMyDocsFolder@@QAE@XZ @ 0x6995D4E1
 * Callers:
 *     _CMyDocsFolder_CreateInstance@12 @ 0x6995D3A0 (_CMyDocsFolder_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

CMyDocsFolder *__thiscall CMyDocsFolder::CMyDocsFolder(CMyDocsFolder *this)
{
  CMyDocsFolder *result; // eax

  *(_DWORD *)this = &CMyDocsFolder::`vftable'{for `IPersistFolder'};
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  result = this;
  *((_DWORD *)this + 1) = &CMyDocsFolder::`vftable'{for `IShellFolder2'};
  *((_DWORD *)this + 2) = &CMyDocsFolder::`vftable'{for `IShellIconOverlay'};
  *((_DWORD *)this + 3) = 1;
  return result;
}
