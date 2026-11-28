/*
 * XREFs of ?_GetFolderViewOptions@CDefView@@AEAA?AW4FOLDERVIEWOPTIONS@@XZ @ 0x18007A284
 * Callers:
 *     ?_UseItemsView@CDefView@@AEAAHXZ @ 0x18007D954 (-_UseItemsView@CDefView@@AEAAHXZ.c)
 *     ?GetFolderViewOptions@CDefView@@UEAAJPEAW4FOLDERVIEWOPTIONS@@@Z @ 0x18007EDE0 (-GetFolderViewOptions@CDefView@@UEAAJPEAW4FOLDERVIEWOPTIONS@@@Z.c)
 * Callees:
 *     ?GetFolderViewOptions@CExplorerBrowser@@UEAAJPEAW4FOLDERVIEWOPTIONS@@@Z @ 0x1800A0740 (-GetFolderViewOptions@CExplorerBrowser@@UEAAJPEAW4FOLDERVIEWOPTIONS@@@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B59F0 (-QueryInterface@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_GetFolderViewOptions(CDefView *this)
{
  CExplorerBrowser *v1; // rcx
  __int64 (__fastcall *v2)(CExplorerBrowser *__hidden, const struct _GUID *, void **); // rax
  int v3; // eax
  CExplorerBrowser *v4; // rbx
  __int64 (__fastcall *v5)(CExplorerBrowser *__hidden, enum FOLDERVIEWOPTIONS *); // rax
  CExplorerBrowser *v7; // [rsp+20h] [rbp-28h] BYREF
  FOLDERVIEWOPTIONS v8; // [rsp+28h] [rbp-20h] BYREF

  v1 = (CExplorerBrowser *)*((_QWORD *)this + 69);
  v8 = FVO_VISTALAYOUT;
  if ( v1 )
  {
    v2 = **(__int64 (__fastcall ***)(CExplorerBrowser *__hidden, const struct _GUID *, void **))v1;
    v3 = v2 == CExplorerBrowser::QueryInterface
       ? CExplorerBrowser::QueryInterface(v1, &GUID_3cc974d2_b302_4d36_ad3e_06d93f695d3f, (void **)&v7)
       : v2(v1, &GUID_3cc974d2_b302_4d36_ad3e_06d93f695d3f, (void **)&v7);
    if ( v3 >= 0 )
    {
      v4 = v7;
      v5 = *(__int64 (__fastcall **)(CExplorerBrowser *__hidden, enum FOLDERVIEWOPTIONS *))(*(_QWORD *)v7 + 32LL);
      if ( v5 == CExplorerBrowser::GetFolderViewOptions )
      {
        CExplorerBrowser::GetFolderViewOptions(v7, &v8);
      }
      else
      {
        v5(v7, &v8);
        v4 = v7;
      }
      (*(void (__fastcall **)(CExplorerBrowser *))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  return (unsigned int)v8;
}
