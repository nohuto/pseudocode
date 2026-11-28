/*
 * XREFs of ?GetBindCtxWithStorageFile@CFilePickerController@@UEAAJPEAPEAUIBindCtx@@@Z @ 0x180346210
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFilePickerController::GetBindCtxWithStorageFile(CFilePickerController *this, IBindCtx **ppbc)
{
  unsigned int v2; // r8d
  Windows::Internal::GitPtrSupportsAgile<IBindCtx> *p_gitMarshalBindCtx; // rcx

  *ppbc = 0LL;
  v2 = -2147023728;
  if ( this->_pParams->type == PICKER_TYPE_SAVE )
  {
    p_gitMarshalBindCtx = &this->_gitMarshalBindCtx;
    if ( p_gitMarshalBindCtx->m_agileRef.ptr_ )
      return (unsigned int)Microsoft::WRL::AgileRef::InternalResolve(
                             &p_gitMarshalBindCtx->m_agileRef,
                             &GUID_0000000e_0000_0000_c000_000000000046,
                             (void **)ppbc);
  }
  return v2;
}
