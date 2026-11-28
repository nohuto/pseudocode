/*
 * XREFs of ?_AssocCreate@CNetFolderUI@@AEAAJPEBUIDNETRESOURCE@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18043554C
 * Callers:
 *     ?GetUIObjectOf@CNetFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180434DA0 (-GetUIObjectOf@CNetFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??0CNetAssocList@@QEAA@PEAVCNetFolderUI@@PEBUIDNETRESOURCE@@PEBG@Z @ 0x180433EA0 (--0CNetAssocList@@QEAA@PEAVCNetFolderUI@@PEBUIDNETRESOURCE@@PEBG@Z.c)
 */

__int64 __fastcall CNetFolderUI::_AssocCreate(
        CNetFolderUI *this,
        const struct IDNETRESOURCE *a2,
        char *a3,
        const struct _GUID *a4,
        void **a5)
{
  CNetAssocList *v9; // rax
  CNetAssocList *v10; // rdi
  HRESULT v11; // ebx
  CLSID clsid; // [rsp+20h] [rbp-58h] BYREF
  void *ppv; // [rsp+30h] [rbp-48h] BYREF
  __int64 v15; // [rsp+38h] [rbp-40h] BYREF

  *a5 = 0LL;
  v9 = (CNetAssocList *)DirectUI::HAllocAndZero((DirectUI *)0x360);
  if ( v9 )
    v10 = CNetAssocList::CNetAssocList(v9, this, a2, a3);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v11 = (**(__int64 (__fastcall ***)(CNetAssocList *, GUID *, __int64 *))v10)(
            v10,
            &GUID_6f2fcee2_9d7c_4080_bec2_a37162b69599,
            &v15);
    (*(void (__fastcall **)(CNetAssocList *))(*(_QWORD *)v10 + 16LL))(v10);
    if ( v11 >= 0 )
    {
      clsid = CLSID_QueryAssociations;
      v11 = AssocCreate(&clsid, &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf, &ppv);
      if ( v11 >= 0 )
      {
        v11 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 24LL))(ppv, v15);
        if ( v11 >= 0 )
          v11 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))ppv)(ppv, a4, a5);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
