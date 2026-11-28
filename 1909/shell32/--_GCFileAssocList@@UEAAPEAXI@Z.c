/*
 * XREFs of ??_GCFileAssocList@@UEAAPEAXI@Z @ 0x1801A1C60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CAssocListBase@@MEAA@XZ @ 0x1801A1A80 (--1CAssocListBase@@MEAA@XZ.c)
 */

CFileAssocList *__fastcall CFileAssocList::`scalar deleting destructor'(CFileAssocList *this, char a2)
{
  *(_QWORD *)this = &CFileAssocList::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CFileAssocList::`vftable'{for `IAssociationList'};
  *((_QWORD *)this + 9) = &CFileAssocList::`vftable';
  CoTaskMemFree(*((LPVOID *)this + 10));
  CoTaskMemFree(*((LPVOID *)this + 11));
  CAssocListBase::~CAssocListBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
