/*
 * XREFs of ?LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z @ 0x1800446EC
 * Callers:
 *     ?GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAUIInspectable@@PEAPEAUNewMenuEntry@@@Z @ 0x180044378 (-GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepositor.c)
 *     ??R_lambda_5ff7ce9cfbf72f3087a351d7a3a08d85_@@QEBAJPEAUIInspectable@@@Z @ 0x18004483C (--R_lambda_5ff7ce9cfbf72f3087a351d7a3a08d85_@@QEBAJPEAUIInspectable@@@Z.c)
 *     ?LookupShellNewExtensions@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@PEAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z @ 0x180044E30 (-LookupShellNewExtensions@StateRepoNewMenuCache@@AEAAJAEAV-$CCaseInsensitiveStringHashTable@PEAU.c)
 *     ?QueryStateRepositoryForLaunch@StateRepositoryFileTypeAssocReader@@AEAAJPEAPEAG@Z @ 0x180229660 (-QueryStateRepositoryForLaunch@StateRepositoryFileTypeAssocReader@@AEAAJPEAPEAG@Z.c)
 *     ?QueryStateRepositoryForUseURLWorker@StateRepositoryFileTypeAssocReader@@AEAAJPEA_N@Z @ 0x180229854 (-QueryStateRepositoryForUseURLWorker@StateRepositoryFileTypeAssocReader@@AEAAJPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetStringFromPropValue@StateRepoHelpers@@YAJPEAUIInspectable@@PEAPEAUHSTRING__@@@Z @ 0x18004478C (-GetStringFromPropValue@StateRepoHelpers@@YAJPEAUIInspectable@@PEAPEAUHSTRING__@@@Z.c)
 *     ?LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180044A14 (-LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall StateRepoHelpers::LookupStringInPropertySet(
        StateRepoHelpers *this,
        struct IInspectable *a2,
        struct IInspectable *a3,
        HSTRING *a4)
{
  int StringFromPropValue; // eax
  HSTRING *v8; // r8
  unsigned int v9; // ebx
  __int64 v11; // rdx
  __int64 v12; // r9
  struct _GUID v13; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  a3->lpVtbl = 0LL;
  *(_QWORD *)&v13.Data1 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
  StringFromPropValue = StateRepoHelpers::LookupInPropertySet(
                          this,
                          a2,
                          (const unsigned __int16 *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                          &v13,
                          *(void ***)&v13.Data1);
  v9 = StringFromPropValue;
  if ( StringFromPropValue < 0 )
  {
    v11 = 60LL;
LABEL_9:
    v12 = (unsigned int)StringFromPropValue;
    goto LABEL_10;
  }
  if ( !*(_QWORD *)&v13.Data1 )
  {
    v9 = -2147023728;
    v12 = 2147943568LL;
    v11 = 61LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
      (const char *)v12,
      v13.Data1);
    goto LABEL_5;
  }
  StringFromPropValue = StateRepoHelpers::GetStringFromPropValue(*(StateRepoHelpers **)&v13.Data1, a3, v8);
  v9 = StringFromPropValue;
  if ( StringFromPropValue < 0 )
  {
    v11 = 62LL;
    goto LABEL_9;
  }
  v9 = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
  return v9;
}
