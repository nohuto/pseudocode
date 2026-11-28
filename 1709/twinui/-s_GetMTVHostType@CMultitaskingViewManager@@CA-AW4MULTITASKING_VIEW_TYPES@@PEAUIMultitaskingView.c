/*
 * XREFs of ?s_GetMTVHostType@CMultitaskingViewManager@@CA?AW4MULTITASKING_VIEW_TYPES@@PEAUIMultitaskingViewHost@@@Z @ 0x1800DCDA0
 * Callers:
 *     ?ViewDismissed@CMultitaskingViewManager@@UEAAJPEAUIMultitaskingViewHost@@@Z @ 0x1800DC5D0 (-ViewDismissed@CMultitaskingViewManager@@UEAAJPEAUIMultitaskingViewHost@@@Z.c)
 *     ?_FindMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@W4FindMTVHostOptions@1@PEAPEAUIMultitaskingViewHost@@PEA_K@Z @ 0x1800DC754 (-_FindMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@W4FindMTVHostOptions@1@P.c)
 * Callees:
 *     ?GetViewType@?$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJPEAW4MULTITASKING_VIEW_TYPES@@@Z @ 0x1800DCFE0 (-GetViewType@-$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJPEAW4MULTITASKING_VIEW_TYPES@@.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewManager::s_GetMTVHostType(CMultitaskingViewHostBase<IAltTabViewHost> *pMTVHost)
{
  HRESULT (__fastcall *GetViewType)(IMultitaskingViewHost *, MULTITASKING_VIEW_TYPES *); // rax
  MULTITASKING_VIEW_TYPES type; // [rsp+30h] [rbp+8h] BYREF

  GetViewType = pMTVHost->GetViewType;
  if ( (char *)GetViewType == (char *)CMultitaskingViewHostBase<IAltTabViewHost>::GetViewType )
    CMultitaskingViewHostBase<IAltTabViewHost>::GetViewType(pMTVHost, &type);
  else
    GetViewType(pMTVHost, &type);
  return (unsigned int)type;
}
