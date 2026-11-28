/*
 * XREFs of ??0CFileAssocList@@QAE@W4CFFFLAGS@@K@Z @ 0x69ABF9E0
 * Callers:
 *     _AssocCreateListForFile@20 @ 0x69AC2D34 (_AssocCreateListForFile@20.c)
 * Callees:
 *     ??0CAssocListBase@@QAE@XZ @ 0x69ABF97A (--0CAssocListBase@@QAE@XZ.c)
 */

int __thiscall CFileAssocList::CFileAssocList(CAssocListBase *this, int a2, int a3)
{
  int v3; // ecx
  int result; // eax

  CAssocListBase::CAssocListBase(this);
  *(_DWORD *)(v3 + 52) = a2;
  *(_DWORD *)(v3 + 64) = a3;
  result = v3;
  *(_DWORD *)v3 = &CFileAssocList::`vftable'{for `CObjectWithSite'};
  *(_DWORD *)(v3 + 8) = &CFileAssocList::`vftable'{for `IAssociationList'};
  *(_DWORD *)(v3 + 40) = &CFileAssocList::`vftable';
  *(_DWORD *)(v3 + 44) = 0;
  *(_DWORD *)(v3 + 48) = 0;
  *(_DWORD *)(v3 + 56) = 0;
  *(_BYTE *)(v3 + 60) = 0;
  *(_DWORD *)(v3 + 68) = 0;
  *(_DWORD *)(v3 + 72) = 0;
  return result;
}
