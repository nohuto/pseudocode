/*
 * XREFs of ??0CFolderInfoTip@@QAE@XZ @ 0x69BA85CC
 * Callers:
 *     _CFolderInfoTip_CreateInstance@12 @ 0x69BA9380 (_CFolderInfoTip_CreateInstance@12.c)
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

CFolderInfoTip *__thiscall CFolderInfoTip::CFolderInfoTip(CFolderInfoTip *this)
{
  size_t v3; // [esp-10h] [ebp-18h]
  size_t v4; // [esp-4h] [ebp-Ch]

  LODWORD(v4) = 120;
  *(_DWORD *)this = &CFolderInfoTip::`vftable'{for `IQueryInfo'};
  *((_DWORD *)this + 1) = &CFolderInfoTip::`vftable'{for `ICustomizeInfoTip'};
  *((_DWORD *)this + 2) = &CFolderInfoTip::`vftable'{for `IParentAndItem'};
  *((_DWORD *)this + 3) = &CFolderInfoTip::`vftable'{for `INamespaceWalkCB'};
  *((_DWORD *)this + 4) = &CFolderInfoTip::`vftable'{for `IInitializeFolderInfoTip'};
  *((_DWORD *)this + 5) = 1;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_BYTE *)this + 56) = 0;
  memset((char *)this + 58, 0, v4);
  LODWORD(v3) = 120;
  *((_DWORD *)this + 45) = 0;
  memset((char *)this + 184, 0, v3);
  *((_DWORD *)this + 76) = 0;
  *((_DWORD *)this + 77) = 0;
  return this;
}
