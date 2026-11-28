/*
 * XREFs of ??0?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x69A96BA8
 * Callers:
 *     ??R_lambda_0e108f052cfe00d216fd868940a37aab_@@QBEJXZ @ 0x69992544 (--R_lambda_0e108f052cfe00d216fd868940a37aab_@@QBEJXZ.c)
 *     ?Invoke@COpenOnlineExplorerCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A99E40 (-Invoke@COpenOnlineExplorerCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ??0StoredFailureInfo@wil@@QAE@XZ @ 0x6991057E (--0StoredFailureInfo@wil@@QAE@XZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x699252C8 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 */

struct wil::details::IFailureCallback *__thiscall wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
        struct wil::details::IFailureCallback *this,
        int a2,
        int a3)
{
  struct wil::details::IFailureCallback *result; // eax

  *(_DWORD *)this = &wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (struct wil::details::IFailureCallback *)((char *)this + 4),
    this,
    (struct wil::details::IFailureCallback *)((char *)this + 68),
    0);
  *((_DWORD *)this + 6) = (char *)this + 28;
  *((_DWORD *)this + 7) = 0;
  *((_BYTE *)this + 32) = 0;
  *((_BYTE *)this + 80) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = a2;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 21) = 1;
  *((_DWORD *)this + 22) = 0;
  wil::StoredFailureInfo::StoredFailureInfo((struct wil::details::IFailureCallback *)((char *)this + 92));
  *((_DWORD *)this + 45) = 0;
  result = this;
  *((_DWORD *)this + 46) = 0;
  return result;
}
