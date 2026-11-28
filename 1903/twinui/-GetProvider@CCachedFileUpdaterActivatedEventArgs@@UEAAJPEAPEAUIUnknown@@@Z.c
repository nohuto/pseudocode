/*
 * XREFs of ?GetProvider@CCachedFileUpdaterActivatedEventArgs@@UEAAJPEAPEAUIUnknown@@@Z @ 0x1803171F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCachedFileUpdaterActivatedEventArgs::GetProvider(
        CCachedFileUpdaterActivatedEventArgs *this,
        IUnknown **provider)
{
  IUnknown **v2; // rbx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *provider = 0LL;
  v2 = (IUnknown **)&this->gap40;
  if ( *(_QWORD *)&this->gap40 )
  {
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&this->gap40);
    *provider = *v2;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xD7u,
      "shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.h",
      -2147023728);
    return 2147943568LL;
  }
}
