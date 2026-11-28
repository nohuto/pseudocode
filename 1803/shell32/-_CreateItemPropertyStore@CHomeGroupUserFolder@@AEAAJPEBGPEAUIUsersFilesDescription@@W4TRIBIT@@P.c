/*
 * XREFs of ?_CreateItemPropertyStore@CHomeGroupUserFolder@@AEAAJPEBGPEAUIUsersFilesDescription@@W4TRIBIT@@PEAPEAUIPropertyStore@@@Z @ 0x180411B98
 * Callers:
 *     ?CreateItemFromData@CHomeGroupUserFolder@@QEAAJPEBGPEAUIUsersFilesDescription@@W4TRIBIT@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180410670 (-CreateItemFromData@CHomeGroupUserFolder@@QEAAJPEBGPEAUIUsersFilesDescription@@W4TRIBIT@@PEAPEAU.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?SetKnownObjectAsStream@CPropVariant@@QEAAJPEBQEBU_GUID@@IPEAUIUnknown@@@Z @ 0x1802D0C3C (-SetKnownObjectAsStream@CPropVariant@@QEAAJPEBQEBU_GUID@@IPEAUIUnknown@@@Z.c)
 *     ?_EnsureCapabilities@CFolderWithCapabilitiesBase@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802D128C (-_EnsureCapabilities@CFolderWithCapabilitiesBase@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAP.c)
 *     ?GetHomeGroupComputerStatus@CHomeGroupComputerStatusHelper@@QEAAJPEBGPEAW4HOMEGROUP_COMPUTER_STATE@@@Z @ 0x1802F6238 (-GetHomeGroupComputerStatus@CHomeGroupComputerStatusHelper@@QEAAJPEBGPEAW4HOMEGROUP_COMPUTER_STA.c)
 */

__int64 __fastcall CHomeGroupUserFolder::_CreateItemPropertyStore(
        __int64 a1,
        LARGE_INTEGER a2,
        __int64 a3,
        int a4,
        _QWORD *a5)
{
  int HomeGroupComputerStatus; // ebx
  CHomeGroupComputerStatusHelper *v10; // rcx
  unsigned __int8 v11; // al
  const struct _GUID *v12; // r8
  __int64 v13; // r8
  _BYTE v15[8]; // [rsp+40h] [rbp-41h] BYREF
  __int16 v16; // [rsp+48h] [rbp-39h] BYREF
  int v17; // [rsp+50h] [rbp-31h]
  void *ppv; // [rsp+60h] [rbp-21h] BYREF
  wchar_t *String; // [rsp+68h] [rbp-19h] BYREF
  PROPVARIANT pvar; // [rsp+70h] [rbp-11h] BYREF
  LPVOID pv; // [rsp+88h] [rbp+7h] BYREF

  HomeGroupComputerStatus = -2147024809;
  *a5 = 0LL;
  if ( a2.QuadPart || a3 )
  {
    HomeGroupComputerStatus = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
    if ( HomeGroupComputerStatus >= 0 )
    {
      if ( a3 )
      {
        HomeGroupComputerStatus = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, LPVOID *, _QWORD, wchar_t **))(*(_QWORD *)a3 + 24LL))(
                                    a3,
                                    0LL,
                                    0LL,
                                    &pv,
                                    0LL,
                                    &String);
        if ( HomeGroupComputerStatus >= 0 )
        {
          _wcsupr(String);
          pvar.hVal.QuadPart = (LONGLONG)String;
          pvar.vt = 31;
          HomeGroupComputerStatus = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                                      ppv,
                                      &PKEY_ItemNameDisplay,
                                      &pvar);
          if ( HomeGroupComputerStatus < 0 )
            goto LABEL_14;
          pvar.hVal.QuadPart = (LONGLONG)String;
          pvar.vt = 31;
          HomeGroupComputerStatus = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                                      ppv,
                                      &PKEY_ItemNameDisplayWithoutExtension,
                                      &pvar);
          if ( HomeGroupComputerStatus < 0 )
            goto LABEL_14;
          pvar.hVal.QuadPart = (LONGLONG)String;
          pvar.vt = 31;
          HomeGroupComputerStatus = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                                      ppv,
                                      &PKEY_ParsingName,
                                      &pvar);
          if ( HomeGroupComputerStatus < 0 )
            goto LABEL_14;
          pvar.hVal.QuadPart = (LONGLONG)pv;
          pvar.vt = 31;
          HomeGroupComputerStatus = (*(__int64 (__fastcall **)(void *, void *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                                      ppv,
                                      &unk_18059DF50,
                                      &pvar);
          if ( HomeGroupComputerStatus < 0 )
            goto LABEL_14;
          v11 = a4 == 1;
          if ( !a4 )
          {
            HomeGroupComputerStatus = CHomeGroupComputerStatusHelper::GetHomeGroupComputerStatus(
                                        v10,
                                        String,
                                        (enum HOMEGROUP_COMPUTER_STATE *)v15);
            CoTaskMemFree(0LL);
            if ( HomeGroupComputerStatus < 0 )
            {
LABEL_14:
              CoTaskMemFree(pv);
              CoTaskMemFree(String);
              goto LABEL_17;
            }
            v11 = v15[0] & 1;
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
        pvar.hVal = a2;
        pvar.vt = 31;
        HomeGroupComputerStatus = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                                    ppv,
                                    &PKEY_ParsingName,
                                    &pvar);
        if ( HomeGroupComputerStatus >= 0 )
        {
          v17 = -1341915136;
          v16 = 19;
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
                        (void **)&String) >= 0 )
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
                                            (const struct _GUID *const *)&off_180534EF0,
                                            v13,
                                            (struct IUnknown *)String);
                if ( HomeGroupComputerStatus >= 0 )
                  HomeGroupComputerStatus = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, PROPVARIANT *))(*(_QWORD *)pv + 32LL))(
                                              pv,
                                              L"HomeGroupUserFolderCapabilities",
                                              &pvar);
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
                PropVariantClear(&pvar);
              }
              (*(void (__fastcall **)(wchar_t *))(*(_QWORD *)String + 16LL))(String);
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
