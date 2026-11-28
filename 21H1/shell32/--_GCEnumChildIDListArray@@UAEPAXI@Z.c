/*
 * XREFs of ??_GCEnumChildIDListArray@@UAEPAXI@Z @ 0x69A3B430
 * Callers:
 *     ??_ECEnumChildIDListArray@@WBA@AEPAXI@Z @ 0x699A8FF0 (--_ECEnumChildIDListArray@@WBA@AEPAXI@Z.c)
 * Callees:
 *     _FreeIDListArrayChild@8 @ 0x698FF9C8 (_FreeIDListArrayChild@8.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CEnumChildIDListArray *__thiscall CEnumChildIDListArray::`scalar deleting destructor'(
        CEnumChildIDListArray *this,
        char a2)
{
  LPVOID *v3; // ecx

  v3 = (LPVOID *)*((_DWORD *)this + 5);
  *((_DWORD *)this + 4) = &CEnumIDListArrayBase::`vftable';
  if ( v3 )
    FreeIDListArrayChild(v3, *((_DWORD *)this + 6));
  *((_DWORD *)this + 2) = &CEnumIDListBase::`vftable'{for `IEnumIDList'};
  *(_DWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 1);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
