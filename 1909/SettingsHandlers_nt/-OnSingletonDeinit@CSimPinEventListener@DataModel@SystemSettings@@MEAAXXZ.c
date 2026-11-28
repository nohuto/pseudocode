/*
 * XREFs of ?OnSingletonDeinit@CSimPinEventListener@DataModel@SystemSettings@@MEAAXXZ @ 0x1801119B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CSimPinEventListener::OnSingletonDeinit(
        SystemSettings::DataModel::CSimPinEventListener *this)
{
  __int64 *v2; // rdi
  __int64 v3; // rcx
  __int64 v4; // rcx

  if ( *((_DWORD *)this + 52) )
  {
    v2 = (__int64 *)((char *)this + 184);
    v3 = *((_QWORD *)this + 23);
    if ( v3 )
    {
      if ( (*(int (__fastcall **)(__int64))(*(_QWORD *)v3 + 48LL))(v3) >= 0 )
      {
        *((_DWORD *)this + 52) = 0;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
      }
    }
  }
  if ( *((_DWORD *)this + 53) )
  {
    v4 = *((_QWORD *)this + 24);
    if ( v4 )
    {
      if ( (*(int (__fastcall **)(__int64))(*(_QWORD *)v4 + 48LL))(v4) >= 0 )
      {
        *((_DWORD *)this + 53) = 0;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 24);
      }
    }
  }
}
