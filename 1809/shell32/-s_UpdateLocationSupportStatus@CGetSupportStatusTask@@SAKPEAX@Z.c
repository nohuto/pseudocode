/*
 * XREFs of ?s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z @ 0x180401570
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromIDList @ 0x18003F9D0 (SHCreateItemFromIDList.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1800437B0 (-SHCoInitialize@@YAJXZ.c)
 *     GetParentAndChildIDListFromItem @ 0x180067A70 (GetParentAndChildIDListFromItem.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800B5DFC (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z @ 0x1801C5214 (-IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z.c)
 *     ?Release@CGetSupportStatusTask@@QEAAKXZ @ 0x180400E40 (-Release@CGetSupportStatusTask@@QEAAKXZ.c)
 *     ?s_InitSupportStatusProperty@CGetSupportStatusTask@@CAJPEAUILocationDescription@@PEAUIShellItem@@HPEAUtagPROPVARIANT@@@Z @ 0x18040120C (-s_InitSupportStatusProperty@CGetSupportStatusTask@@CAJPEAUILocationDescription@@PEAUIShellItem@.c)
 *     ?FindItemInView@@YAJPEAUIResultsFolderEx@@PEAUIFolderView2@@PEAVCSaveLocationPropertyBag@@PEAUIShellItem@@PEAPEAU4@PEAHPEAK@Z @ 0x1804CE1A4 (-FindItemInView@@YAJPEAUIResultsFolderEx@@PEAUIFolderView2@@PEAVCSaveLocationPropertyBag@@PEAUIS.c)
 */

__int64 __fastcall CGetSupportStatusTask::s_UpdateLocationSupportStatus(
        CGetSupportStatusTask *this,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rcx
  HRESULT v5; // esi
  __int64 v6; // r8
  unsigned int i; // edi
  struct IFolderView2 *v9; // [rsp+48h] [rbp-19h] BYREF
  struct ILocationDescription *v10; // [rsp+50h] [rbp-11h] BYREF
  struct IShellItem *v11; // [rsp+58h] [rbp-9h] BYREF
  __int64 v12; // [rsp+60h] [rbp-1h] BYREF
  LPVOID pv; // [rsp+68h] [rbp+7h] BYREF
  struct IShellItem *v14; // [rsp+70h] [rbp+Fh] BYREF
  void *ppv; // [rsp+78h] [rbp+17h] BYREF
  struct IResultsFolderEx *v16; // [rsp+80h] [rbp+1Fh] BYREF
  __int64 v17; // [rsp+88h] [rbp+27h] BYREF
  unsigned int v18; // [rsp+90h] [rbp+2Fh] BYREF
  PROPVARIANT pvar; // [rsp+98h] [rbp+37h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, (__int64)&ShellTask_Library_UpdateLocationSupportStatusThread_Start, a3);
  v5 = SHCoInitialize();
  if ( v5 >= 0 )
  {
    v9 = 0LL;
    if ( *((_QWORD *)this + 2) )
    {
      CMarshaledInterface::_Unmarshal(
        (CGetSupportStatusTask *)((char *)this + 16),
        &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
        (void **)&v9,
        1);
      if ( v9 )
      {
        if ( ((int (__fastcall *)(struct IFolderView2 *, GUID *, struct IResultsFolderEx **))v9->lpVtbl->GetFolder)(
               v9,
               &GUID_5597a5cf_8f40_4609_9027_8923aad78bee,
               &v16) >= 0 )
        {
          if ( SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 3), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
          {
            if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                   ppv,
                   0LL,
                   &BHID_SFObject,
                   &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
                   &v12) >= 0 )
            {
              if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v12 + 104LL))(v12, &v18) >= 0 )
              {
                for ( i = 0; !*((_DWORD *)this + 1); ++i )
                {
                  if ( i >= v18 )
                    break;
                  if ( (*(int (__fastcall **)(__int64, _QWORD, struct ILocationDescription **))(*(_QWORD *)v12 + 112LL))(
                         v12,
                         i,
                         &v10) >= 0 )
                  {
                    if ( IsAccessibleLibraryLocation(v10)
                      && (*(int (__fastcall **)(struct ILocationDescription *, GUID *, struct IShellItem **))(*(_QWORD *)v10 + 112LL))(
                           v10,
                           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                           &v11) >= 0 )
                    {
                      if ( (int)CGetSupportStatusTask::s_InitSupportStatusProperty(
                                  v10,
                                  v11,
                                  *((_DWORD *)this + 2),
                                  &pvar) >= 0 )
                      {
                        if ( !(unsigned int)FindItemInView(v16, v9, 0LL, v11, &v14, 0LL, 0LL) )
                        {
                          if ( (int)GetParentAndChildIDListFromItem(
                                      v14,
                                      (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                                      &v17,
                                      &pv) >= 0 )
                          {
                            ((void (__fastcall *)(struct IFolderView2 *, LPVOID, void *, PROPVARIANT *))v9->lpVtbl->SetViewProperty)(
                              v9,
                              pv,
                              &PKEY_LibraryLocationSupportStatus,
                              &pvar);
                            CoTaskMemFree(pv);
                            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
                          }
                          ((void (__fastcall *)(struct IShellItem *))v14->lpVtbl->Release)(v14);
                        }
                        PropVariantClear(&pvar);
                      }
                      ((void (__fastcall *)(struct IShellItem *))v11->lpVtbl->Release)(v11);
                    }
                    (*(void (__fastcall **)(struct ILocationDescription *))(*(_QWORD *)v10 + 16LL))(v10);
                  }
                }
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          (*(void (__fastcall **)(struct IResultsFolderEx *))(*(_QWORD *)v16 + 16LL))(v16);
        }
        ((void (__fastcall *)(struct IFolderView2 *))v9->lpVtbl->Release)(v9);
      }
    }
    CGetSupportStatusTask::Release(this);
  }
  if ( !v5 )
    CoUninitialize();
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v4, (__int64)&ShellTask_Library_UpdateLocationSupportStatusThread_Stop, v6);
  return 0LL;
}
