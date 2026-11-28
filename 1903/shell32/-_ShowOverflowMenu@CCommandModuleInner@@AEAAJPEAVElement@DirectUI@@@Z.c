/*
 * XREFs of ?_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18032B7FC
 * Callers:
 *     ?OnEvent@CCommandModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18032AA50 (-OnEvent@CCommandModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHBindToObject @ 0x18005A1C0 (SHBindToObject.c)
 *     SHParseDisplayName @ 0x18005B7B0 (SHParseDisplayName.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18009D900 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800C378C (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?_GetDisplayedAndTotalCommands@CCommandModuleInner@@AEAAXPEAH00@Z @ 0x1800FB7D4 (-_GetDisplayedAndTotalCommands@CCommandModuleInner@@AEAAXPEAH00@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??_GDelayedInvokeMenu@@QEAAPEAXI@Z @ 0x18032A534 (--_GDelayedInvokeMenu@@QEAAPEAXI@Z.c)
 *     ?s_CreateInstance@CCommandButtonSite@@SAJPEAUIUnknown@@PEAUHWND__@@UtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x18032BA90 (-s_CreateInstance@CCommandButtonSite@@SAJPEAUIUnknown@@PEAUHWND__@@UtagRECT@@AEBU_GUID@@PEAPEAX@.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x1804E5E34 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CCommandModuleInner::_ShowOverflowMenu(CCommandModuleInner *this, struct DirectUI::Element *a2)
{
  HRESULT ElementScreenBounds; // ebx
  const ITEMIDLIST *v5; // rdx
  _QWORD *v6; // rax
  WPARAM v7; // rdi
  __int64 v8; // rcx
  const struct _GUID *v9; // r9
  HWND v11; // [rsp+30h] [rbp-40h] BYREF
  struct tagRECT v12; // [rsp+40h] [rbp-30h] BYREF
  struct IUnknown *v13; // [rsp+50h] [rbp-20h] BYREF
  struct IUnknown *ppv; // [rsp+58h] [rbp-18h] BYREF
  LPITEMIDLIST ppidl; // [rsp+60h] [rbp-10h] BYREF

  ElementScreenBounds = SHParseDisplayName(L"shell:::{437ff9c0-a07f-4fa0-af80-84b6c6440a16}", 0LL, &ppidl, 0, 0LL);
  if ( ElementScreenBounds >= 0 && !*((_DWORD *)this + 76) )
  {
    v5 = ppidl;
    *((_DWORD *)this + 76) = 1;
    ElementScreenBounds = SHBindToObject(0LL, v5, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&ppv);
    if ( ElementScreenBounds >= 0 )
    {
      v6 = DirectUI::HAllocAndZero((DirectUI *)0x30);
      v7 = (WPARAM)v6;
      if ( v6 )
      {
        *v6 = 0LL;
        v6[1] = 0LL;
      }
      else
      {
        v7 = 0LL;
      }
      if ( v7 )
      {
        ElementScreenBounds = DUI_GetElementScreenBounds(a2, (LPPOINT)(v7 + 16));
        if ( ElementScreenBounds < 0 )
          goto LABEL_13;
        DUI_GetElementRootHWND(this, &v11);
        v8 = *((_QWORD *)this + 36);
        v12 = *(struct tagRECT *)(v7 + 16);
        ElementScreenBounds = CCommandButtonSite::s_CreateInstance(
                                (struct IUnknown *)((v8 + 16) & -(__int64)(v8 != 0)),
                                v11,
                                &v12,
                                v9,
                                (void **)&v13);
        if ( ElementScreenBounds < 0 )
          goto LABEL_13;
        ATL::AtlComPtrAssign((struct IUnknown **)v7, ppv);
        ATL::AtlComPtrAssign((struct IUnknown **)(v7 + 8), v13);
        *(_DWORD *)(v7 + 36) = 1;
        CCommandModuleInner::_GetDisplayedAndTotalCommands(this, (int *)(v7 + 32), 0LL, 0LL);
        if ( !PostMessageW(*((HWND *)this + 33), 0x401u, v7, 0LL) )
          ElementScreenBounds = -2147467259;
        ((void (__fastcall *)(struct IUnknown *))v13->lpVtbl->Release)(v13);
        if ( ElementScreenBounds < 0 )
LABEL_13:
          DelayedInvokeMenu::`scalar deleting destructor'((DelayedInvokeMenu *)v7);
      }
      else
      {
        ElementScreenBounds = -2147024882;
      }
      ((void (__fastcall *)(struct IUnknown *))ppv->lpVtbl->Release)(ppv);
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)ElementScreenBounds;
}
