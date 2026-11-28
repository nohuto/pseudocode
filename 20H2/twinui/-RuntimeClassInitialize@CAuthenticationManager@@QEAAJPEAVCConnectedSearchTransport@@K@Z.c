/*
 * XREFs of ?RuntimeClassInitialize@CAuthenticationManager@@QEAAJPEAVCConnectedSearchTransport@@K@Z @ 0x1801990DC
 * Callers:
 *     ??$MakeAndInitialize@VCAuthenticationManager@@V1@PEAVCConnectedSearchTransport@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCAuthenticationManager@@$$QEAPEAVCConnectedSearchTransport@@AEAK@Z @ 0x180185120 (--$MakeAndInitialize@VCAuthenticationManager@@V1@PEAVCConnectedSearchTransport@@AEAK@Details@WRL.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180040D68 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18012C678 (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ?GetUserConnectType@CAuthenticationManager@@QEAAJXZ @ 0x1801981D8 (-GetUserConnectType@CAuthenticationManager@@QEAAJXZ.c)
 */

signed int __fastcall CAuthenticationManager::RuntimeClassInitialize(
        CAuthenticationManager *this,
        struct CConnectedSearchTransport *a2,
        int a3)
{
  HANDLE Event; // rax
  signed int result; // eax

  Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((__int64 *)this + 2, (__int64)a2);
  Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  *((_QWORD *)this + 11) = Event;
  if ( Event )
    result = 0;
  else
    result = ResultFromKnownLastError();
  if ( result >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
    result = CoCreateInstance(
               &CLSID_CoClassIdentityStore,
               0LL,
               1u,
               &GUID_7c0c01e3_b1d3_4823_8441_c39e08bf02fa,
               (LPVOID *)this + 4);
    if ( result < 0 )
    {
      if ( result == -2147221164 )
      {
        *((_DWORD *)this + 15) = 0;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
        return 0;
      }
    }
    else
    {
      result = CAuthenticationManager::GetUserConnectType(this);
      if ( result >= 0 )
        *((_DWORD *)this + 14) = a3;
    }
  }
  return result;
}
