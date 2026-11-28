/*
 * XREFs of ?SetSelection@LaunchExecuteCommandBase@@UEAAJPEAUIShellItemArray@@@Z @ 0x180049DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall LaunchExecuteCommandBase::SetSelection(
        LaunchExecuteCommandBase *this,
        CRefCountedObject<CAutoHandle<HBITMAP__ *> > *shellItemArray)
{
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *(CRefCountedObject<CAutoHandle<HBITMAP__ *> > **)&this->m_isInvokePointSet != shellItemArray )
  {
    v5.ptr_ = shellItemArray;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v5);
    v5.ptr_ = *(CRefCountedObject<CAutoHandle<HBITMAP__ *> > **)&this->m_isInvokePointSet;
    *(_QWORD *)&this->m_isInvokePointSet = shellItemArray;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v5);
  }
  return 0LL;
}
