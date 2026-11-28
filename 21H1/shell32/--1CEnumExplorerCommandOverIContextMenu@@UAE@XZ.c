/*
 * XREFs of ??1CEnumExplorerCommandOverIContextMenu@@UAE@XZ @ 0x69B2FA1E
 * Callers:
 *     ??_GCEnumExplorerCommandOverIContextMenu@@UAEPAXI@Z @ 0x69B2FBB0 (--_GCEnumExplorerCommandOverIContextMenu@@UAEPAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CEnumExplorerCommandOverIContextMenu::~CEnumExplorerCommandOverIContextMenu(
        CEnumExplorerCommandOverIContextMenu *this)
{
  HMENU v2; // eax

  v2 = (HMENU)*((_DWORD *)this + 7);
  *((_DWORD *)this + 7) = 0;
  if ( v2 )
    DestroyMenu(v2);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 6);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 5);
  *(_DWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 1);
}
