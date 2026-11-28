/*
 * XREFs of ?GetCachedUserAssist@UserAssistImpl@@YAJPEAPEAUIShellUserAssist@@@Z @ 0x1801CC5AC
 * Callers:
 *     ?UADeleteEntry@@YAJPEBU_GUID@@PEBG@Z @ 0x1801CD590 (-UADeleteEntry@@YAJPEBU_GUID@@PEBG@Z.c)
 *     ?UAQueryEntry@@YAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x180427CF8 (-UAQueryEntry@@YAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 *     ?UAFireEvent@@YAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18042CF7C (-UAFireEvent@@YAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUserAssistWorker@UserAssistImpl@@YAPEAUIShellUserAssist@@AEBU_GUID@@@Z @ 0x1801CCA3C (-GetUserAssistWorker@UserAssistImpl@@YAPEAUIShellUserAssist@@AEBU_GUID@@@Z.c)
 */

__int64 __fastcall UserAssistImpl::GetCachedUserAssist(IShellUserAssist **userAssist)
{
  IShellUserAssist *ptr; // rbx
  unsigned int v3; // edi
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IShellUserAssist> cached; // [rsp+38h] [rbp+10h] BYREF

  cached.ptr_ = UserAssistImpl::GetUserAssistWorker((const _GUID *)userAssist);
  ptr = cached.ptr_;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&cached);
  v3 = 0;
  if ( ptr )
  {
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&cached);
    *userAssist = ptr;
  }
  else
  {
    v3 = -2147467259;
    wil::details::in1diag3::Return_Hr(retaddr, 0x7Au, "internal\\onecoreuapshell\\private\\inc\\uem.h", -2147467259);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&cached);
  return v3;
}
