/*
 * XREFs of ??1CShellFolderViewOC@@IAE@XZ @ 0x69C7D75A
 * Callers:
 *     ??1?$CComObject@VCShellFolderViewOC@@@ATL@@QAE@XZ @ 0x69C7D54E (--1-$CComObject@VCShellFolderViewOC@@@ATL@@QAE@XZ.c)
 *     ??_G?$CComAggObject@VCShellFolderViewOC@@@ATL@@QAEPAXI@Z @ 0x69C7D7C8 (--_G-$CComAggObject@VCShellFolderViewOC@@@ATL@@QAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIDispatch@@@@YGXPAPAUIDispatch@@@Z @ 0x698FF198 (--$SafeRelease@UIDispatch@@@@YGXPAPAUIDispatch@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??1?$IConnectionPointImpl@VCShellFolderViewOC@@$1?DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDynamicUnkArray@ATL@@@ATL@@QAE@XZ @ 0x69C7D5DA (--1-$IConnectionPointImpl@VCShellFolderViewOC@@$1-DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDy.c)
 *     ??1CComControlBase@ATL@@QAE@XZ @ 0x69C7D662 (--1CComControlBase@ATL@@QAE@XZ.c)
 *     _AtlThunk_FreeData@4 @ 0x69CC5FFF (_AtlThunk_FreeData@4.c)
 */

void __thiscall CShellFolderViewOC::~CShellFolderViewOC(CShellFolderView **this)
{
  SafeRelease<IDispatch>(this + 42);
  this[44] = (CShellFolderView *)&CDViewEvents::`vftable';
  if ( this[31] )
    AtlThunk_FreeData(this[31]);
  ATL::CComControlBase::~CComControlBase((ATL::CComControlBase *)(this + 8));
  ATL::IConnectionPointImpl<CShellFolderViewOC,&_GUID const DIID_DShellFolderViewEvents,ATL::CComDynamicUnkArray>::~IConnectionPointImpl<CShellFolderViewOC,&_GUID const DIID_DShellFolderViewEvents,ATL::CComDynamicUnkArray>(this + 5);
}
