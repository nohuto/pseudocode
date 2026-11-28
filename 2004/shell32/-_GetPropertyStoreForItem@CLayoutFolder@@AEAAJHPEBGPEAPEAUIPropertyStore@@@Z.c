/*
 * XREFs of ?_GetPropertyStoreForItem@CLayoutFolder@@AEAAJHPEBGPEAPEAUIPropertyStore@@@Z @ 0x1802FA528
 * Callers:
 *     ?_CreateItem@CLayoutFolder@@AEAAJHPEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x1802F96C4 (-_CreateItem@CLayoutFolder@@AEAAJHPEBGPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     DPA_GetPtr @ 0x18009B3E0 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??0CLayoutFolder@@QEAA@XZ @ 0x1802F6B74 (--0CLayoutFolder@@QEAA@XZ.c)
 *     ?Release@CLayoutFolder@@UEAAKXZ @ 0x1802F8BE0 (-Release@CLayoutFolder@@UEAAKXZ.c)
 *     ?SHGetPropertyStoreFromPropertyParsingName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802F8C58 (-SHGetPropertyStoreFromPropertyParsingName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ @ 0x1802F9B34 (-_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ.c)
 *     ?_InitializeFromFolderAndDOM@CLayoutFolder@@AEAAJPEAV1@PEAUIXMLDOMElement@@@Z @ 0x1802FA858 (-_InitializeFromFolderAndDOM@CLayoutFolder@@AEAAJPEAV1@PEAUIXMLDOMElement@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLayoutFolder::_GetPropertyStoreForItem(
        HDPA *this,
        const struct _GUID *a2,
        unsigned __int16 *a3,
        struct IPropertyStore **a4)
{
  INT_PTR v5; // r14
  int v7; // eax
  int v8; // ebx
  CLayoutFolder *v9; // rax
  CLayoutFolder *v10; // rdi
  struct IXMLDOMElement **Ptr; // rax
  __int16 v13; // [rsp+20h] [rbp-38h] BYREF
  char *v14; // [rsp+28h] [rbp-30h]
  CLayoutFolder *v15; // [rsp+38h] [rbp-20h]
  void *ppv; // [rsp+40h] [rbp-18h] BYREF

  v5 = (int)a2;
  if ( a3 )
    v7 = SHGetPropertyStoreFromPropertyParsingName(a3, a2, &ppv);
  else
    v7 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
  v8 = v7;
  if ( v7 >= 0 )
  {
    if ( (int)v5 < 0 )
    {
      v13 = 31;
      v14 = (char *)this + 1250;
      (*(void (__fastcall **)(void *, const PROPERTYKEY *, __int16 *))(*(_QWORD *)ppv + 48LL))(
        ppv,
        &PKEY_ItemNameDisplay,
        &v13);
      v13 = 31;
      v14 = (char *)this + 1770;
      (*(void (__fastcall **)(void *, const PROPERTYKEY *, __int16 *))(*(_QWORD *)ppv + 48LL))(
        ppv,
        &PKEY_InternalName,
        &v13);
      v13 = 31;
      v14 = (char *)this + 2290;
      (*(void (__fastcall **)(void *, const struct _tagpropertykey *, __int16 *))(*(_QWORD *)ppv + 48LL))(
        ppv,
        &PKEY_IconPath,
        &v13);
    }
    else
    {
      v9 = (CLayoutFolder *)operator new(0xB38uLL);
      v15 = v9;
      if ( v9 )
        v10 = CLayoutFolder::CLayoutFolder(v9);
      else
        v10 = 0LL;
      if ( !v10 )
      {
        v8 = -2147024882;
LABEL_18:
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        return (unsigned int)v8;
      }
      Ptr = (struct IXMLDOMElement **)g_pfn_DPA_GetPtr(this[12], v5);
      v8 = CLayoutFolder::_InitializeFromFolderAndDOM(v10, (struct CLayoutFolder *)this, *Ptr);
      if ( v8 >= 0 )
      {
        v8 = CLayoutFolder::_EnsureOwnProperties(v10);
        if ( v8 >= 0 )
        {
          v13 = 31;
          v14 = (char *)v10 + 1250;
          (*(void (__fastcall **)(void *, const PROPERTYKEY *, __int16 *))(*(_QWORD *)ppv + 48LL))(
            ppv,
            &PKEY_ItemNameDisplay,
            &v13);
          v13 = 31;
          v14 = (char *)v10 + 1770;
          (*(void (__fastcall **)(void *, const PROPERTYKEY *, __int16 *))(*(_QWORD *)ppv + 48LL))(
            ppv,
            &PKEY_InternalName,
            &v13);
          v13 = 31;
          v14 = (char *)v10 + 2290;
          (*(void (__fastcall **)(void *, const struct _tagpropertykey *, __int16 *))(*(_QWORD *)ppv + 48LL))(
            ppv,
            &PKEY_IconPath,
            &v13);
        }
      }
      CLayoutFolder::Release(v10);
    }
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IPropertyStore **))ppv)(
             ppv,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             a4);
    goto LABEL_18;
  }
  return (unsigned int)v8;
}
