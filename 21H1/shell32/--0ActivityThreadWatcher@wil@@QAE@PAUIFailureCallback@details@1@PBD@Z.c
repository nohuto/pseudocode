/*
 * XREFs of ??0ActivityThreadWatcher@wil@@QAE@PAUIFailureCallback@details@1@PBD@Z @ 0x69B10892
 * Callers:
 *     ?GetState@CCommonPlaceFolder@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69B11440 (-GetState@CCommonPlaceFolder@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?_DeleteQueryResults@CCommonPlaceFolder@@CGJPAUIItemCollection@@II@Z @ 0x69B1240E (-_DeleteQueryResults@CCommonPlaceFolder@@CGJPAUIItemCollection@@II@Z.c)
 *     ?CreateInstance@CreateObjectTaskServer@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69BE2E10 (-CreateInstance@CreateObjectTaskServer@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?CreateObject@CreateObjectHandler@@UAGJABU_GUID@@PAUIUnknown@@0PAPAX@Z @ 0x69BE2F10 (-CreateObject@CreateObjectHandler@@UAGJABU_GUID@@PAUIUnknown@@0PAPAX@Z.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x699252C8 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 */

wil::ActivityThreadWatcher *__thiscall wil::ActivityThreadWatcher::ActivityThreadWatcher(
        wil::ActivityThreadWatcher *this,
        struct wil::details::IFailureCallback *a2,
        const char *a3)
{
  *((_BYTE *)this + 12) = 0;
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 1) = a3;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::ActivityThreadWatcher *)((char *)this + 16),
    a2,
    this,
    1);
  return this;
}
