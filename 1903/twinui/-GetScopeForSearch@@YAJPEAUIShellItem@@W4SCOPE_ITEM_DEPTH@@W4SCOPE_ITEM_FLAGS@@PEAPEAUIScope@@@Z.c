/*
 * XREFs of ?GetScopeForSearch@@YAJPEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@@Z @ 0x180168010
 * Callers:
 *     ?GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIFolderView2@@PEAUAUTOLISTINIT@@@Z @ 0x180167B48 (-GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetScopeForSearch(
        IShellItem *psiFolder,
        SCOPE_ITEM_DEPTH sifFlags,
        SCOPE_ITEM_FLAGS ppscope,
        IScope **a4)
{
  HRESULT Instance; // ebx
  IScope *v7; // rcx
  IScopeFactory *pscf; // [rsp+40h] [rbp-18h] BYREF
  IScopeItem *psci; // [rsp+48h] [rbp-10h]
  IScope *pscope; // [rsp+78h] [rbp+20h] BYREF

  *a4 = 0LL;
  Instance = CoCreateInstance(
               &GUID_6746c347_576b_4f73_9012_cdfeea251bc4,
               0LL,
               1u,
               &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
               (LPVOID *)&pscf);
  if ( Instance >= 0 )
  {
    Instance = ((__int64 (__fastcall *)(IScopeFactory *, IShellItem *, __int64))pscf->CreateScopeItemFromShellItem)(
                 pscf,
                 psiFolder,
                 1LL);
    if ( Instance >= 0 )
    {
      Instance = pscf->CreateScope(pscf, &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798, (void **)&pscope);
      if ( Instance >= 0 )
      {
        Instance = pscope->AddScopeItem(pscope, psci);
        if ( Instance >= 0 )
        {
          v7 = pscope;
          *a4 = pscope;
          v7->AddRef(v7);
        }
        pscope->Release(pscope);
      }
      psci->Release(psci);
    }
    pscf->Release(pscf);
  }
  return (unsigned int)Instance;
}
