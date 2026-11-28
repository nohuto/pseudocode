/*
 * XREFs of ?AdjustAppletPidlForCategoryView@CControlPanelLink@@QEAAJXZ @ 0x1803EF774
 * Callers:
 *     ?_BeginDrag@CControlPanelLink@@AEAAJXZ @ 0x1803EFA00 (-_BeginDrag@CControlPanelLink@@AEAAJXZ.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803F03A0 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?CPL_AdjustPidlForCategoryView@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@_NW4tagCPCAT@@PEAPEAU1@@Z @ 0x18029C5F4 (-CPL_AdjustPidlForCategoryView@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@_NW4tagCPCAT@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall CControlPanelLink::AdjustAppletPidlForCategoryView(CControlPanelLink *this)
{
  int v1; // edi
  struct _ITEMIDLIST_RELATIVE *v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( *((_DWORD *)this + 54) == 2 && !*((_BYTE *)this + 344) )
  {
    if ( !*((_QWORD *)this + 29) )
      CPL_AdjustPidlForCategoryView(
        *((const ITEMIDLIST **)this + 28),
        1,
        0xFFFFFFFF,
        (struct _ITEMIDLIST_RELATIVE **)this + 29);
    v1 = CPL_AdjustPidlForCategoryView(
           *((const ITEMIDLIST **)this + 28),
           *((_BYTE *)this + 345),
           *((_DWORD *)this + 87),
           &v4);
    if ( v1 >= 0 )
    {
      CoTaskMemFree(*((LPVOID *)this + 28));
      *((_QWORD *)this + 28) = v4;
      *((_BYTE *)this + 344) = 1;
    }
  }
  return (unsigned int)v1;
}
