/*
 * XREFs of ??_GCEnumNewItemSubCommands@@UAEPAXI@Z @ 0x69C760E0
 * Callers:
 *     ?Release@CEnumNewItemSubCommands@@UAGKXZ @ 0x69C782B0 (-Release@CEnumNewItemSubCommands@@UAGKXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     ??1?$CCoTaskMemPtr@U_ITEMIDLIST_RELATIVE@@@@QAE@XZ @ 0x6996F098 (--1-$CCoTaskMemPtr@U_ITEMIDLIST_RELATIVE@@@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CEnumNewItemSubCommands *__thiscall CEnumNewItemSubCommands::`scalar deleting destructor'(
        CEnumNewItemSubCommands *this,
        char a2)
{
  CCoTaskMemPtr<_ITEMIDLIST_RELATIVE>::~CCoTaskMemPtr<_ITEMIDLIST_RELATIVE>((void **)this + 5);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 4);
  *(_DWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 1);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
