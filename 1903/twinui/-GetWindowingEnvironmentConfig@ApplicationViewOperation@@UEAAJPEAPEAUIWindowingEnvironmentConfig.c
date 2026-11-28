/*
 * XREFs of ?GetWindowingEnvironmentConfig@ApplicationViewOperation@@UEAAJPEAPEAUIWindowingEnvironmentConfig@@@Z @ 0x18012B4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall ApplicationViewOperation::GetWindowingEnvironmentConfig(
        ApplicationViewOperation *this,
        IWindowingEnvironmentConfig **windowingEnvironmentConfig)
{
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig> *p_m_windowingEnvironmentConfig; // rbx

  *windowingEnvironmentConfig = 0LL;
  p_m_windowingEnvironmentConfig = &this->m_windowingEnvironmentConfig;
  if ( !this->m_windowingEnvironmentConfig.ptr_ )
    return 2147943568LL;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&this->m_windowingEnvironmentConfig);
  *windowingEnvironmentConfig = p_m_windowingEnvironmentConfig->ptr_;
  return 0LL;
}
