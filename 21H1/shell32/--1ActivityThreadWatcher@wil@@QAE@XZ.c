/*
 * XREFs of ??1ActivityThreadWatcher@wil@@QAE@XZ @ 0x69A79E7F
 * Callers:
 *     ??R_lambda_65fbbeabb3ddcb49fcf2b980756100cb_@@QAEXXZ @ 0x6998B2C6 (--R_lambda_65fbbeabb3ddcb49fcf2b980756100cb_@@QAEXXZ.c)
 *     ?GetState@CCommonPlaceFolder@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69B11440 (-GetState@CCommonPlaceFolder@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?_DeleteQueryResults@CCommonPlaceFolder@@CGJPAUIItemCollection@@II@Z @ 0x69B1240E (-_DeleteQueryResults@CCommonPlaceFolder@@CGJPAUIItemCollection@@II@Z.c)
 *     ?CreateInstance@CreateObjectTaskServer@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69BE2E10 (-CreateInstance@CreateObjectTaskServer@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?CreateObject@CreateObjectHandler@@UAGJABU_GUID@@PAUIUnknown@@0PAPAX@Z @ 0x69BE2F10 (-CreateObject@CreateObjectHandler@@UAGJABU_GUID@@PAUIUnknown@@0PAPAX@Z.c)
 *     ?_LibraryAddLocation@CLibraryAddLocationTask@@QAEXXZ @ 0x69CA6A7F (-_LibraryAddLocation@CLibraryAddLocationTask@@QAEXXZ.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 */

void __thiscall wil::ActivityThreadWatcher::~ActivityThreadWatcher(wil::ActivityThreadWatcher *this)
{
  wil::details::ThreadFailureCallbackHolder *v2; // ecx

  v2 = (wil::ActivityThreadWatcher *)((char *)this + 16);
  if ( *((_DWORD *)v2 + 3) )
    wil::details::ThreadFailureCallbackHolder::StopWatching(v2);
  wil::details::StoredCallContextInfo::ClearMessage(this);
}
