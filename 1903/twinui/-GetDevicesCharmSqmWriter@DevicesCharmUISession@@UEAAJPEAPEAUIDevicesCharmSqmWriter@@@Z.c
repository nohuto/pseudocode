/*
 * XREFs of ?GetDevicesCharmSqmWriter@DevicesCharmUISession@@UEAAJPEAPEAUIDevicesCharmSqmWriter@@@Z @ 0x180391420
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall DevicesCharmUISession::GetDevicesCharmSqmWriter(
        DevicesCharmUISession *this,
        IDevicesCharmSqmWriter **ppDevicesCharmSqmWriter)
{
  Microsoft::WRL::ComPtr<IDevicesCharmSqmWriter> *p_spDevicesCharmSqmWriter; // rbx
  IDevicesCharmSqmWriter *ptr; // rax

  *ppDevicesCharmSqmWriter = 0LL;
  p_spDevicesCharmSqmWriter = &this->_spDevicesCharmSqmWriter;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&this->_spDevicesCharmSqmWriter);
  ptr = p_spDevicesCharmSqmWriter->ptr_;
  *ppDevicesCharmSqmWriter = p_spDevicesCharmSqmWriter->ptr_;
  return ptr == 0LL ? 0x8000FFFF : 0;
}
