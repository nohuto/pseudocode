/*
 * XREFs of ?OnSingletonDeinit@CMbnEventListener@DataModel@SystemSettings@@MEAAXXZ @ 0x180110F50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CMbnEventListener::OnSingletonDeinit(
        SystemSettings::DataModel::CMbnEventListener *this)
{
  __int64 *v2; // rdi

  if ( *((_DWORD *)this + 50) )
  {
    v2 = (__int64 *)((char *)this + 184);
    if ( (*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 23) + 48LL))(*((_QWORD *)this + 23)) >= 0 )
    {
      *((_DWORD *)this + 50) = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
    }
  }
  if ( *((_DWORD *)this + 51) )
  {
    if ( (*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 24) + 48LL))(*((_QWORD *)this + 24)) >= 0 )
    {
      *((_DWORD *)this + 51) = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 24);
    }
  }
}
