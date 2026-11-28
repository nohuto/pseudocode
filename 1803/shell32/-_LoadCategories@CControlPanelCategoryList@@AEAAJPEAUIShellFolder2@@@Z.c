/*
 * XREFs of ?_LoadCategories@CControlPanelCategoryList@@AEAAJPEAUIShellFolder2@@@Z @ 0x1800BE5C4
 * Callers:
 *     ?EnsureLoaded@CControlPanelCategoryList@@UEAAJXZ @ 0x1800BE4D0 (-EnsureLoaded@CControlPanelCategoryList@@UEAAJXZ.c)
 * Callees:
 *     ?AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z @ 0x1800BB1E8 (-AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z.c)
 *     ?Next@CControlPanelCategoryEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1800BE120 (-Next@CControlPanelCategoryEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelCategoryList::_LoadCategories(CControlPanelCategoryList *this, IUnknown *a2)
{
  unsigned int v4; // ebx
  __int64 (__fastcall *v5)(CControlPanelCategoryEnum *, __int64, struct _ITEMID_CHILD **, unsigned int *); // rax
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  CControlPanelCategoryEnum *v9; // [rsp+38h] [rbp-20h] BYREF
  unsigned int v10; // [rsp+40h] [rbp-18h] BYREF

  v4 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64, CControlPanelCategoryEnum **))a2->lpVtbl[1].AddRef)(
         a2,
         0LL,
         96LL,
         &v9);
  if ( !v4 )
  {
    while ( 1 )
    {
      v5 = *(__int64 (__fastcall **)(CControlPanelCategoryEnum *, __int64, struct _ITEMID_CHILD **, unsigned int *))(*(_QWORD *)v9 + 24LL);
      if ( v5 == CControlPanelCategoryEnum::Next
         ? CControlPanelCategoryEnum::Next(v9, 1LL, (struct _ITEMID_CHILD **)&pv, &v10)
         : (unsigned int)v5(v9, 1LL, (struct _ITEMID_CHILD **)&pv, &v10) )
      {
        break;
      }
      CControlPanelItemListBase::AppendItem(this, a2, (const ITEMIDLIST *)pv, 0LL);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(CControlPanelCategoryEnum *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v4;
}
