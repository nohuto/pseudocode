/*
 * XREFs of ?GetCallingProcessHandle@AdvertisingIdHelpers@@YAJPEAPEAX@Z @ 0x180210BF0
 * Callers:
 *     ?CheckMsaChildAccount@AdvertisingIdHelpers@@YAJPEA_N@Z @ 0x180210570 (-CheckMsaChildAccount@AdvertisingIdHelpers@@YAJPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AdvertisingIdHelpers::GetCallingProcessHandle(AdvertisingIdHelpers *this, void **a2)
{
  HRESULT v3; // eax
  unsigned __int32 v4; // ebx
  void *ppInterface; // [rsp+38h] [rbp+10h] BYREF

  ppInterface = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppInterface);
  v3 = CoGetCallContext(&GUID_68c6a1b9_de39_42c3_8d28_bf40a5126541, &ppInterface);
  v4 = v3;
  if ( v3 < 0 )
  {
    if ( v3 == -2147417833 )
    {
      v4 = 0;
      *(_QWORD *)this = 0LL;
    }
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(void *, __int64, AdvertisingIdHelpers *))(*(_QWORD *)ppInterface + 24LL))(
           ppInterface,
           4096LL,
           this);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppInterface);
  return v4;
}
