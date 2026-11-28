/*
 * XREFs of ?_RemoveDownloadTask@CTemplateDownloader@@AEAAXI@Z @ 0x1801BD47C
 * Callers:
 *     _lambda_15073ed37153bde6ae09d82b69e9caca_::operator() @ 0x1801B9864 (_lambda_15073ed37153bde6ae09d82b69e9caca_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 */

void __fastcall CTemplateDownloader::_RemoveDownloadTask(CTemplateDownloader *this, unsigned int nCookie)
{
  unsigned __int64 celem; // r8
  unsigned __int64 v3; // rbx
  Microsoft::WRL::ComPtr<CTemplateDownloadTask> *i; // rcx
  unsigned __int64 v6; // rdx

  celem = this->_sprgDownloadTasks._celem;
  v3 = 0LL;
  if ( celem )
  {
    for ( i = this->_sprgDownloadTasks._parray; nCookie != i->ptr_->_nCookie; ++i )
    {
      if ( ++v3 >= celem )
        return;
    }
    if ( v3 < celem )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)i);
      v6 = this->_sprgDownloadTasks._celem;
      if ( v3 != v6 - 1 )
      {
        memmove_0(&this->_sprgDownloadTasks._parray[v3], &this->_sprgDownloadTasks._parray[v3 + 1], 8 * (v6 - v3) - 8);
        v6 = this->_sprgDownloadTasks._celem;
      }
      this->_sprgDownloadTasks._celem = v6 - 1;
    }
  }
}
