/*
 * XREFs of ??0CAssocListBase@@QAE@XZ @ 0x69ABF97A
 * Callers:
 *     ??0CFileAssocList@@QAE@W4CFFFLAGS@@K@Z @ 0x69ABF9E0 (--0CFileAssocList@@QAE@W4CFFFLAGS@@K@Z.c)
 *     ??0CNetAssocList@@QAE@PAVCNetFolderUI@@PBUIDNETRESOURCE@@PBG@Z @ 0x69C23B15 (--0CNetAssocList@@QAE@PAVCNetFolderUI@@PBUIDNETRESOURCE@@PBG@Z.c)
 * Callees:
 *     <none>
 */

CAssocListBase *__thiscall CAssocListBase::CAssocListBase(CAssocListBase *this)
{
  *(_DWORD *)this = &CAssocListBase::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = &CAssocListBase::`vftable'{for `IAssociationList'};
  *((_DWORD *)this + 3) = 1;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_BYTE *)this + 32) = 0;
  *((_DWORD *)this + 9) = 0;
  return this;
}
