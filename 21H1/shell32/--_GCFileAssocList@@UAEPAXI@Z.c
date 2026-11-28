/*
 * XREFs of ??_GCFileAssocList@@UAEPAXI@Z @ 0x69ABFCA0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CAssocListBase@@MAE@XZ @ 0x69ABFA66 (--1CAssocListBase@@MAE@XZ.c)
 */

CFileAssocList *__thiscall CFileAssocList::`scalar deleting destructor'(CFileAssocList *this, char a2)
{
  void *v4; // [esp-4h] [ebp-18h]

  v4 = (void *)*((_DWORD *)this + 11);
  *(_DWORD *)this = &CFileAssocList::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CFileAssocList::`vftable'{for `IAssociationList'};
  *((_DWORD *)this + 10) = &CFileAssocList::`vftable';
  CoTaskMemFree(v4);
  CoTaskMemFree(*((LPVOID *)this + 12));
  CAssocListBase::~CAssocListBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
