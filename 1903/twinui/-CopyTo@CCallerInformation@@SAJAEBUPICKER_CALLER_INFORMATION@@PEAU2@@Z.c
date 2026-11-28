/*
 * XREFs of ?CopyTo@CCallerInformation@@SAJAEBUPICKER_CALLER_INFORMATION@@PEAU2@@Z @ 0x18033EE1C
 * Callers:
 *     ?GetCallerInformation@CFilePicker@@UEAAJPEAUPICKER_CALLER_INFORMATION@@@Z @ 0x18033F790 (-GetCallerInformation@CFilePicker@@UEAAJPEAUPICKER_CALLER_INFORMATION@@@Z.c)
 *     ?PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z @ 0x1803EF390 (-PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_CopyCoTaskMemString@CCallerInformation@@CAJPEBGPEAPEAG@Z @ 0x180341D60 (-s_CopyCoTaskMemString@CCallerInformation@@CAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CCallerInformation::CopyTo(const PICKER_CALLER_INFORMATION *from, PICKER_CALLER_INFORMATION *pTo)
{
  HRESULT v4; // esi
  unsigned int v5; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = CCallerInformation::s_CopyCoTaskMemString(from->pszPackageFullName, &pTo->pszPackageFullName);
  if ( v4 < 0 )
  {
    v5 = 254;
LABEL_3:
    wil::details::in1diag3::Return_Hr(retaddr, v5, "internal\\onecoreuapshell\\inc\\Picker.h", v4);
    return (unsigned int)v4;
  }
  v4 = CCallerInformation::s_CopyCoTaskMemString(from->pszPackageFamilyName, &pTo->pszPackageFamilyName);
  if ( v4 < 0 )
  {
    v5 = 255;
    goto LABEL_3;
  }
  v4 = CCallerInformation::s_CopyCoTaskMemString(from->pszSQMPackageName, &pTo->pszSQMPackageName);
  if ( v4 < 0 )
  {
    v5 = 256;
    goto LABEL_3;
  }
  v4 = CCallerInformation::s_CopyCoTaskMemString(from->pszAppId, &pTo->pszAppId);
  if ( v4 < 0 )
  {
    v5 = 257;
    goto LABEL_3;
  }
  v4 = CCallerInformation::s_CopyCoTaskMemString(from->pszAppUserModelId, &pTo->pszAppUserModelId);
  if ( v4 < 0 )
  {
    v5 = 258;
    goto LABEL_3;
  }
  v4 = CCallerInformation::s_CopyCoTaskMemString(from->pszProcessImageName, &pTo->pszProcessImageName);
  if ( v4 < 0 )
  {
    v5 = 259;
    goto LABEL_3;
  }
  pTo->userContextToken = from->userContextToken;
  return 0LL;
}
