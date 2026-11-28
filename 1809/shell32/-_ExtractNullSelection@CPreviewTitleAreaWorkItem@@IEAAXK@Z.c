/*
 * XREFs of ?_ExtractNullSelection@CPreviewTitleAreaWorkItem@@IEAAXK@Z @ 0x1803ECEC0
 * Callers:
 *     ?DoWork@CPreviewTitleAreaWorkItem@@UEAAJXZ @ 0x1803EBFC0 (-DoWork@CPreviewTitleAreaWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800021DC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemFromIDList @ 0x18003F9D0 (SHCreateItemFromIDList.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800A5E30 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800B5DFC (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_AddFileCount@CPreviewTitleAreaWorkItem@@IEAAJK@Z @ 0x1803EC424 (-_AddFileCount@CPreviewTitleAreaWorkItem@@IEAAJK@Z.c)
 *     ?_AddListToPropArray@CPreviewTitleAreaWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@PEAUIPropertyStoreCache@@@Z @ 0x1803EC534 (-_AddListToPropArray@CPreviewTitleAreaWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptio.c)
 *     ?_AddToPropArray@CPreviewTitleAreaWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@PEAUIPropertyStoreCache@@@Z @ 0x1803ECBC8 (-_AddToPropArray@CPreviewTitleAreaWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@P.c)
 */

void __fastcall CPreviewTitleAreaWorkItem::_ExtractNullSelection(CPreviewTitleAreaWorkItem *this, unsigned int a2)
{
  unsigned int i; // edi
  int v5; // eax
  struct IPropertyDescriptionList *v6; // [rsp+30h] [rbp-50h] BYREF
  struct IPropertyStore *v7; // [rsp+38h] [rbp-48h] BYREF
  struct IPropertyDescription *v8; // [rsp+40h] [rbp-40h] BYREF
  void *ppv; // [rsp+48h] [rbp-38h] BYREF
  struct IPropertyStoreCache *v10; // [rsp+50h] [rbp-30h] BYREF
  struct IPropertyDescription *v11; // [rsp+58h] [rbp-28h] BYREF
  _BYTE v12[24]; // [rsp+60h] [rbp-20h] BYREF

  v7 = 0LL;
  if ( SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 18), &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv) >= 0 )
  {
    v10 = 0LL;
    if ( !*((_QWORD *)this + 8)
      || (v10 = 0LL,
          (int)CMarshaledInterface::_Unmarshal(
                 (CPreviewTitleAreaWorkItem *)((char *)this + 64),
                 &GUID_3017056d_9a91_4e90_937d_746c72abbf4f,
                 (void **)&v10,
                 1) >= 0) )
    {
      if ( (*(int (__fastcall **)(void *, __int64, GUID *, struct IPropertyStore **))(*(_QWORD *)ppv + 64LL))(
             ppv,
             96LL,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             &v7) >= 0 )
      {
        if ( PSGetPropertyDescriptionListFromString(
               *((LPCWSTR *)this + 16),
               &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
               (void **)&v6) >= 0 )
        {
          for ( i = 0; i < 2; ++i )
          {
            if ( ((int (__fastcall *)(struct IPropertyDescriptionList *, _QWORD, GUID *, struct IPropertyDescription **))v6->lpVtbl->GetAt)(
                   v6,
                   i,
                   &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                   &v8) >= 0 )
            {
              if ( ((int (__fastcall *)(struct IPropertyDescription *, _BYTE *))v8->lpVtbl->GetPropertyKey)(v8, v12) >= 0 )
              {
                v5 = (unsigned int)operator==((__int64)&PKEY_FileCount, (__int64)v12)
                   ? CPreviewTitleAreaWorkItem::_AddFileCount(this, a2)
                   : CPreviewTitleAreaWorkItem::_AddToPropArray(this, v7, v8, v10);
                if ( v5 >= 0 )
                  ++*((_DWORD *)this + 22);
              }
              ((void (__fastcall *)(struct IPropertyDescription *))v8->lpVtbl->Release)(v8);
            }
          }
          ((void (__fastcall *)(struct IPropertyDescriptionList *))v6->lpVtbl->Release)(v6);
        }
        v11 = 0LL;
        if ( PSGetPropertyDescription(&PKEY_StatusIcons, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, (void **)&v11) >= 0 )
          CPreviewTitleAreaWorkItem::_AddToPropArray(this, v7, v11, v10);
        if ( PSGetPropertyDescriptionListFromString(
               *((LPCWSTR *)this + 15),
               &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
               (void **)&v6) >= 0 )
        {
          CPreviewTitleAreaWorkItem::_AddListToPropArray(this, v7, v6, v10);
          ((void (__fastcall *)(struct IPropertyDescriptionList *))v6->lpVtbl->Release)(v6);
        }
        ((void (__fastcall *)(struct IPropertyStore *))v7->lpVtbl->Release)(v7);
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v11);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    if ( v10 )
      ((void (__fastcall *)(struct IPropertyStoreCache *))v10->lpVtbl->Release)(v10);
  }
}
