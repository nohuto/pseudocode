/*
 * XREFs of ?LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z @ 0x180202A6C
 * Callers:
 *     ?QueryStateRepositoryForUseURLWorker@StateRepositoryUseURLReader@@AEAAJPEA_N@Z @ 0x180202C58 (-QueryStateRepositoryForUseURLWorker@StateRepositoryUseURLReader@@AEAAJPEA_N@Z.c)
 *     _lambda_8e37e967da59292792ef95f66664ddd3_::operator() @ 0x1803D7358 (_lambda_8e37e967da59292792ef95f66664ddd3_--operator().c)
 *     ?AddContextMenuVerb@CStorageProviderRootsCache@@AEAAJPEAUIInspectable@@@Z @ 0x1803D7930 (-AddContextMenuVerb@CStorageProviderRootsCache@@AEAAJPEAUIInspectable@@@Z.c)
 *     ?GetHandlersFromStateRepoHelperAsync@CStorageProviderRootsCache@@AEAAJXZ @ 0x1803D9278 (-GetHandlersFromStateRepoHelperAsync@CStorageProviderRootsCache@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?GetStringFromPropValue@StateRepoHelpers@@YAJPEAUIInspectable@@PEAPEAUHSTRING__@@@Z @ 0x180202600 (-GetStringFromPropValue@StateRepoHelpers@@YAJPEAUIInspectable@@PEAPEAUHSTRING__@@@Z.c)
 *     ?LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18020293C (-LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall StateRepoHelpers::LookupStringInPropertySet(
        StateRepoHelpers *this,
        const WCHAR *a2,
        struct IInspectable *a3,
        HSTRING *a4)
{
  int StringFromPropValue; // eax
  HSTRING *v8; // r8
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // r9
  struct _GUID v13; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  a3->lpVtbl = 0LL;
  *(_QWORD *)&v13.Data1 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
  StringFromPropValue = StateRepoHelpers::LookupInPropertySet(
                          this,
                          a2,
                          (const unsigned __int16 *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                          &v13);
  v9 = StringFromPropValue;
  if ( StringFromPropValue < 0 )
  {
    v10 = 395LL;
LABEL_7:
    v11 = (unsigned int)StringFromPropValue;
    goto LABEL_8;
  }
  if ( *(_QWORD *)&v13.Data1 )
  {
    StringFromPropValue = StateRepoHelpers::GetStringFromPropValue(*(StateRepoHelpers **)&v13.Data1, a3, v8);
    v9 = StringFromPropValue;
    if ( StringFromPropValue >= 0 )
    {
      v9 = 0;
      goto LABEL_10;
    }
    v10 = 397LL;
    goto LABEL_7;
  }
  v9 = -2147023728;
  v10 = 396LL;
  v11 = 2147943568LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
    (const char *)v11);
LABEL_10:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
  return v9;
}
