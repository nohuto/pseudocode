/*
 * XREFs of ??1CAppletAndTaskEnum@@EAE@XZ @ 0x69B8286E
 * Callers:
 *     ??_ECAppletAndTaskEnum@@EAEPAXI@Z @ 0x69B829C0 (--_ECAppletAndTaskEnum@@EAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?Release@CControlPanelItemListBase@@QAGKXZ @ 0x698C25C9 (-Release@CControlPanelItemListBase@@QAGKXZ.c)
 *     ?Release@CControlPanelTasks@@QAGKXZ @ 0x698C31DE (-Release@CControlPanelTasks@@QAGKXZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CAppletAndTaskEnum::~CAppletAndTaskEnum(CAppletAndTaskEnum *this)
{
  volatile signed __int32 *v2; // ecx
  volatile signed __int32 *v3; // ecx

  *(_DWORD *)this = &CAppletAndTaskEnum::`vftable'{for `CObjectWithSite'};
  v2 = (volatile signed __int32 *)*((_DWORD *)this + 4);
  *((_DWORD *)this + 2) = &CAppletAndTaskEnum::`vftable'{for `IEnumIDList'};
  *((_DWORD *)this + 4) = 0;
  if ( v2 )
    CControlPanelItemListBase::Release(v2);
  v3 = (volatile signed __int32 *)*((_DWORD *)this + 5);
  *((_DWORD *)this + 5) = 0;
  if ( v3 )
    CControlPanelTasks::Release(v3);
  CoTaskMemFree(*((LPVOID *)this + 7));
  SafeRelease<IFolderFilter>((int *)this + 8);
  if ( *((_DWORD *)this + 10) )
  {
    DSA_Destroy(*((HDSA *)this + 10));
    *((_DWORD *)this + 10) = 0;
  }
  *((_DWORD *)this + 2) = &CEnumIDListBase::`vftable'{for `IEnumIDList'};
  *(_DWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 1);
}
