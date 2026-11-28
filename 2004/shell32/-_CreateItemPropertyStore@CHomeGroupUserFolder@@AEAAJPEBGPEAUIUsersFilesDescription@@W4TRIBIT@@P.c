/*
 * XREFs of ?_CreateItemPropertyStore@CHomeGroupUserFolder@@AEAAJPEBGPEAUIUsersFilesDescription@@W4TRIBIT@@PEAPEAUIPropertyStore@@@Z @ 0x1804AAD80
 * Callers:
 *     ?CreateItemFromData@CHomeGroupUserFolder@@QEAAJPEBGPEAUIUsersFilesDescription@@W4TRIBIT@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1804A9784 (-CreateItemFromData@CHomeGroupUserFolder@@QEAAJPEBGPEAUIUsersFilesDescription@@W4TRIBIT@@PEAPEAU.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?SetKnownObjectAsStream@CPropVariant@@QEAAJPEBQEBU_GUID@@IPEAUIUnknown@@@Z @ 0x180368290 (-SetKnownObjectAsStream@CPropVariant@@QEAAJPEBQEBU_GUID@@IPEAUIUnknown@@@Z.c)
 *     ?_EnsureCapabilities@CFolderWithCapabilitiesBase@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803689B8 (-_EnsureCapabilities@CFolderWithCapabilitiesBase@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAP.c)
 *     ?GetHomeGroupComputerStatus@CHomeGroupComputerStatusHelper@@QEAAJPEBGPEAW4HOMEGROUP_COMPUTER_STATE@@@Z @ 0x180390654 (-GetHomeGroupComputerStatus@CHomeGroupComputerStatusHelper@@QEAAJPEBGPEAW4HOMEGROUP_COMPUTER_STA.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CHomeGroupUserFolder::_CreateItemPropertyStore(
        __int64 a1,
        LARGE_INTEGER a2,
        __int64 a3,
        int a4,
        _QWORD *a5)
{
  int HomeGroupComputerStatus; // ebx
  CHomeGroupComputerStatusHelper *v10; // rcx
  int v11; // eax
  const struct _GUID *v12; // r8
  __int64 v13; // r8
  int v15; // [rsp+40h] [rbp-41h] BYREF
  __int16 v16; // [rsp+48h] [rbp-39h] BYREF
  int v17; // [rsp+50h] [rbp-31h]
  void *ppv; // [rsp+60h] [rbp-21h] BYREF
  struct IUnknown *v19; // [rsp+68h] [rbp-19h] BYREF
  PROPVARIANT pvar; // [rsp+70h] [rbp-11h] BYREF
  LPVOID pv; // [rsp+88h] [rbp+7h] BYREF

  *a5 = 0LL;
  HomeGroupComputerStatus = -2147024809;
  if ( a2.QuadPart || a3 )
  {
    HomeGroupComputerStatus = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
    if ( HomeGroupComputerStatus >= 0 )
    {
      if ( a3 )
      {
        HomeGroupComputerStatus = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, LPVOID *, _QWORD, struct IUnknown **))(*(_QWORD *)a3 + 24LL))(
                                    a3,
                                    0LL,
                                    0LL,
                                    &pv,
                                    0LL,
                                    &v19);
        if ( HomeGroupComputerStatus >= 0 )
        {
          _o__wcsupr(v19);
          pvar.vt = 31;
          pvar.hVal.QuadPart = (LONGLONG)v19;
          HomeGroupComputerStatus = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                                      ppv,
                                      &PKEY_ItemNameDisplay,
                                      &pvar);
          if ( HomeGroupComputerStatus < 0 )
            goto LABEL_14;
          pvar.vt = 31;
          pvar.hVal.QuadPart = (LONGLONG)v19;
          HomeGroupComputerStatus = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                                      ppv,
                                      &PKEY_ItemNameDisplayWithoutExtension,
                                      &pvar);
          if ( HomeGroupComputerStatus < 0 )
            goto LABEL_14;
          pvar.vt = 31;
          pvar.hVal.QuadPart = (LONGLONG)v19;
          HomeGroupComputerStatus = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                                      ppv,
                                      &PKEY_ParsingName,
                                      &pvar);
          if ( HomeGroupComputerStatus < 0 )
            goto LABEL_14;
          pvar.vt = 31;
          pvar.hVal.QuadPart = (LONGLONG)pv;
          HomeGroupComputerStatus = (*(__int64 (__fastcall **)(void *, void *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                                      ppv,
                                      &unk_180647C88,
                                      &pvar);
          if ( HomeGroupComputerStatus < 0 )
            goto LABEL_14;
          v11 = a4 == 1;
          if ( !a4 )
          {
            *(_QWORD *)&pvar.vt = 0LL;
            pvar.hVal.QuadPart = 0x8000400500000000uLL;
            HomeGroupComputerStatus = CHomeGroupComputerStatusHelper::GetHomeGroupComputerStatus(
                                        v10,
                                        (const unsigned __int16 *)v19,
                                        (enum HOMEGROUP_COMPUTER_STATE *)&v15);
            CoTaskMemFree(0LL);
            if ( HomeGroupComputerStatus < 0 )
            {
LABEL_14:
              CoTaskMemFree(pv);
              CoTaskMemFree(v19);
              goto LABEL_17;
            }
            v11 = v15 & 1;
          }
          pvar.vt = 19;
          pvar.lVal = ((v11 ^ 1) << 15) | 0xB0040000;
          HomeGroupComputerStatus = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                                      ppv,
                                      &PKEY_SFGAOFlags,
                                      &pvar);
          goto LABEL_14;
        }
      }
      else
      {
        pvar.vt = 31;
        pvar.hVal = a2;
        HomeGroupComputerStatus = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                                    ppv,
                                    &PKEY_ParsingName,
                                    &pvar);
        if ( HomeGroupComputerStatus >= 0 )
        {
          v16 = 19;
          v17 = -1341915136;
          HomeGroupComputerStatus = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, __int16 *))(*(_QWORD *)ppv + 48LL))(
                                      ppv,
                                      &PKEY_SFGAOFlags,
                                      &v16);
LABEL_17:
          if ( HomeGroupComputerStatus >= 0 )
          {
            if ( (int)CFolderWithCapabilitiesBase::_EnsureCapabilities(
                        (CFolderWithCapabilitiesBase *)(a1 + 56),
                        *(const ITEMIDLIST **)(a1 + 96),
                        v12,
                        (void **)&v19) >= 0 )
            {
              HomeGroupComputerStatus = (**(__int64 (__fastcall ***)(void *, GUID *, LPVOID *))ppv)(
                                          ppv,
                                          &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                                          &pv);
              if ( HomeGroupComputerStatus >= 0 )
              {
                pvar.vt = 0;
                HomeGroupComputerStatus = CPropVariant::SetKnownObjectAsStream(
                                            (CPropVariant *)&pvar,
                                            (const struct _GUID *const *)&off_1805D9DE0,
                                            v13,
                                            v19);
                if ( HomeGroupComputerStatus >= 0 )
                  HomeGroupComputerStatus = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, PROPVARIANT *))(*(_QWORD *)pv + 32LL))(
                                              pv,
                                              L"HomeGroupUserFolderCapabilities",
                                              &pvar);
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
                PropVariantClear(&pvar);
              }
              ((void (__fastcall *)(struct IUnknown *))v19->lpVtbl->Release)(v19);
            }
            if ( HomeGroupComputerStatus >= 0 )
              HomeGroupComputerStatus = (**(__int64 (__fastcall ***)(void *, GUID *, _QWORD *))ppv)(
                                          ppv,
                                          &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                          a5);
          }
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)HomeGroupComputerStatus;
}
