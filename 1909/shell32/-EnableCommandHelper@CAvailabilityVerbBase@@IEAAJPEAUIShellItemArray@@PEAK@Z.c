/*
 * XREFs of ?EnableCommandHelper@CAvailabilityVerbBase@@IEAAJPEAUIShellItemArray@@PEAK@Z @ 0x1803BEFE8
 * Callers:
 *     ?v_EnableCommand@CAvailabilityVerbBase@@MEAAXPEAUIShellItemArray@@_NPEAK@Z @ 0x1803C15B0 (-v_EnableCommand@CAvailabilityVerbBase@@MEAAXPEAUIShellItemArray@@_NPEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?EvaluateVerbStateForSelection@CAvailabilityVerbBase@@AEAAJPEAUIShellItemArray@@AEAUCloudFileSelectionCharacteristics@@@Z @ 0x1803BF100 (-EvaluateVerbStateForSelection@CAvailabilityVerbBase@@AEAAJPEAUIShellItemArray@@AEAUCloudFileSel.c)
 *     ?FillStorageProviderInfoForSelection@CAvailabilityVerbBase@@AEAAJPEAUIShellItemArray@@AEAW4STORAGE_PROVIDER_INFO_FLAGS@@@Z @ 0x1803BFAE4 (-FillStorageProviderInfoForSelection@CAvailabilityVerbBase@@AEAAJPEAUIShellItemArray@@AEAW4STORA.c)
 *     ?GetIdentityItemForRootDesktop@SyncRootHelpers@Internal@Windows@@YAXPEAUIShellItemArray@@PEAPEAU4@@Z @ 0x1803BFC98 (-GetIdentityItemForRootDesktop@SyncRootHelpers@Internal@Windows@@YAXPEAUIShellItemArray@@PEAPEAU.c)
 */

__int64 __fastcall CAvailabilityVerbBase::EnableCommandHelper(
        CAvailabilityVerbBase *this,
        struct IShellItemArray *a2,
        unsigned int *a3)
{
  int v6; // eax
  unsigned int v7; // edi
  struct IShellItemArray **v9; // r8
  int v10; // eax
  bool v11; // zf
  __int16 v12; // [rsp+20h] [rbp-20h] BYREF
  char v13; // [rsp+22h] [rbp-1Eh]
  int v14; // [rsp+24h] [rbp-1Ch] BYREF
  IShellItemArray v15; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  v14 = 0;
  v6 = CAvailabilityVerbBase::FillStorageProviderInfoForSelection(this, a2, (enum STORAGE_PROVIDER_INFO_FLAGS *)&v14);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( (v14 & 0x20) == 0 )
      return 0LL;
    v15.lpVtbl = 0LL;
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v15);
    Windows::Internal::SyncRootHelpers::GetIdentityItemForRootDesktop(
      (Windows::Internal::SyncRootHelpers *)a2,
      &v15,
      v9);
    v12 = 0;
    v13 = 1;
    v10 = CAvailabilityVerbBase::EvaluateVerbStateForSelection(
            this,
            (struct IShellItemArray *)v15.lpVtbl,
            (struct CloudFileSelectionCharacteristics *)&v12);
    v7 = v10;
    if ( v10 >= 0 )
    {
      if ( (_BYTE)v12 )
      {
        if ( *((_BYTE *)this + 152) )
        {
          v11 = v13 == 0;
          *a3 = 4;
          if ( !v11 )
            *a3 = 12;
        }
        else
        {
          *a3 = HIBYTE(v12) == 0;
        }
      }
      if ( (v14 & 0x40) != 0 )
        *a3 |= 2u;
      v7 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1A1,
        (__int64)"shell\\shell32\\syncrootverbs.cpp",
        (const char *)(unsigned int)v10);
    }
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v15);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x195,
      (__int64)"shell\\shell32\\syncrootverbs.cpp",
      (const char *)(unsigned int)v6);
  }
  return v7;
}
