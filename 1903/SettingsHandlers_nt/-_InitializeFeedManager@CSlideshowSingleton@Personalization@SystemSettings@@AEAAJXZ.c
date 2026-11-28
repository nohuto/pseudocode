/*
 * XREFs of ?_InitializeFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x180178784
 * Callers:
 *     ?OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x1801781C0 (-OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowSingleton::_InitializeFeedManager(
        SystemSettings::Personalization::CSlideshowSingleton *this)
{
  HRESULT Instance; // esi
  LPVOID *ppv; // rdi
  LPVOID v4; // rcx
  char v5; // al
  LPVOID v6; // rcx
  int v8; // [rsp+40h] [rbp+8h] BYREF
  int v9; // [rsp+48h] [rbp+10h] BYREF

  Instance = 0;
  ppv = (LPVOID *)((char *)this + 968);
  if ( !*((_QWORD *)this + 121) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 121);
    Instance = CoCreateInstance(&CLSID_SlideshowFeedManager, 0LL, 1u, &GUID_cc74a6af_371a_4fef_ba16_ee26f317db03, ppv);
    if ( Instance >= 0 )
    {
      v4 = *ppv;
      v8 = 0;
      if ( (*(int (__fastcall **)(LPVOID, int *))(*(_QWORD *)v4 + 88LL))(v4, &v8) < 0 )
      {
        v5 = *((_BYTE *)this + 948);
      }
      else
      {
        v5 = v8 != 0;
        *((_BYTE *)this + 948) = v8 != 0;
      }
      if ( v5 )
      {
        v6 = *ppv;
        v9 = 0;
        if ( (*(int (__fastcall **)(LPVOID, int *))(*(_QWORD *)v6 + 48LL))(v6, &v9) >= 0 )
          *((_BYTE *)this + 947) = v9 != 0;
      }
    }
  }
  return (unsigned int)Instance;
}
