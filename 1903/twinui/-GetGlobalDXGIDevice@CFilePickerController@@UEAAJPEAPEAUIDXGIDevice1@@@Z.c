/*
 * XREFs of ?GetGlobalDXGIDevice@CFilePickerController@@UEAAJPEAPEAUIDXGIDevice1@@@Z @ 0x1803467F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CFilePickerController::GetGlobalDXGIDevice(
        CFilePickerController *this,
        IAgileReference **dXGIDevice)
{
  Windows::Internal::GitPtrSupportsAgile<IBindCtx> *p_gitMarshalBindCtx; // rbx

  p_gitMarshalBindCtx = &this->_gitMarshalBindCtx;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&this->_gitMarshalBindCtx);
  *dXGIDevice = p_gitMarshalBindCtx->m_agileRef.ptr_;
  return 0LL;
}
