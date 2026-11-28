/*
 * XREFs of ?GetTitlebarConfiguration@ApplicationViewOperation@@UEAAJPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x18012B330
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall ApplicationViewOperation::GetTitlebarConfiguration(
        ApplicationViewOperation *this,
        IApplicationViewTitlebarConfiguration **ppConfiguration)
{
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration> *p_m_titleBarConfiguration; // rbx

  *ppConfiguration = 0LL;
  p_m_titleBarConfiguration = &this->m_titleBarConfiguration;
  if ( !this->m_titleBarConfiguration.ptr_ )
    return 2147943568LL;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&this->m_titleBarConfiguration);
  *ppConfiguration = p_m_titleBarConfiguration->ptr_;
  return 0LL;
}
