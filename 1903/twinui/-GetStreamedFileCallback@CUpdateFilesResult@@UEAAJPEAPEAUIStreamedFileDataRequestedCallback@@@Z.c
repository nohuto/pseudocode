/*
 * XREFs of ?GetStreamedFileCallback@CUpdateFilesResult@@UEAAJPEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x18033FE70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CUpdateFilesResult::GetStreamedFileCallback(
        CUpdateFilesResult *this,
        CRefCountedObject<CAutoHandle<HBITMAP__ *> > **ppCallback)
{
  unsigned int v2; // ebx
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *v3; // rdi

  v2 = 0;
  v3 = (Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&this->gap18;
  *ppCallback = 0LL;
  if ( *(_QWORD *)&this->gap18 )
  {
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v3);
    *ppCallback = v3->ptr_;
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v2;
}
