/*
 * XREFs of ?GetVisual@CDCompAbstractThumbnail@@MEAAJPEAPEAUIDCompositionVisual2@@@Z @ 0x1801EC6F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::GetVisual(CDCompAbstractThumbnail *this, IDCompositionVisual2 **ppVisual)
{
  IDCompositionVisual2 **p_opacity; // rbx

  p_opacity = (IDCompositionVisual2 **)&this[-1]._opacity;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&this[-1]._opacity);
  *ppVisual = *p_opacity;
  return 0LL;
}
