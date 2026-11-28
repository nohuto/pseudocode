/*
 * XREFs of ?GetActivatedEventArgs@ApplicationIdentityInfo@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18018FB70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall ApplicationIdentityInfo::GetActivatedEventArgs(
        ApplicationIdentityInfo *this,
        IMarshal **activatedEventArgs)
{
  Microsoft::WRL::ComPtr<IMarshal> *p_marshaller; // rbx

  p_marshaller = &this->marshaller_;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&this->marshaller_);
  *activatedEventArgs = p_marshaller->ptr_;
  return 0LL;
}
