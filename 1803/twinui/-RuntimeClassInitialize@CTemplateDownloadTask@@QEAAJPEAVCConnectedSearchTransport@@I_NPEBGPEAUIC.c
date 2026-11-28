/*
 * XREFs of ?RuntimeClassInitialize@CTemplateDownloadTask@@QEAAJPEAVCConnectedSearchTransport@@I_NPEBGPEAUIConnectedSearchLogger@@@Z @ 0x1801497CC
 * Callers:
 *     ??$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@I_NAEAPEBGPEAUIConnectedSearchLogger@@@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateDownloadTask@@$$QEAPEAVCConnectedSearchTransport@@$$QEAI$$QEA_NAEAPEBG$$QEAPEAUIConnectedSearchLogger@@@Z @ 0x180146604 (--$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@I_NAEAPEBGPEAUICo.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x180051228 (--4-$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDevi.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x180096148 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z @ 0x18014C6C4 (-GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CTemplateDownloadTask::RuntimeClassInitialize(
        CTemplateDownloadTask *this,
        struct CConnectedSearchTransport *a2,
        int a3,
        unsigned __int8 a4,
        const unsigned __int16 *a5,
        struct IConnectedSearchLogger *a6)
{
  int v7; // ebx
  CConnectedSearchTransport::CConnectedEndpoint *v9; // rcx
  signed int Url; // ebx
  HANDLE Event; // rax
  __int64 v12; // r9
  __int64 v13; // rax
  unsigned __int16 *v15; // [rsp+20h] [rbp-20h] BYREF
  __int64 v16; // [rsp+28h] [rbp-18h]
  __int64 v17; // [rsp+30h] [rbp-10h]

  v7 = a4;
  Microsoft::WRL::ComPtr<IStream>::operator=((__int64 *)this + 13, (__int64)a2);
  Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)this + 14, (__int64)a6);
  *((_BYTE *)this + 48) = v7;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  *((_DWORD *)this + 30) = (v7 ^ 1) + 4;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  v9 = (CConnectedSearchTransport::CConnectedEndpoint *)((char *)&unk_180551828 + 200 * *((unsigned int *)this + 30));
  v16 = -1LL;
  v17 = -1LL;
  Url = CConnectedSearchTransport::CConnectedEndpoint::GetUrl(v9, &v15);
  if ( Url >= 0 )
  {
    Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
    *((_QWORD *)this + 8) = Event;
    Url = Event ? 0 : ResultFromKnownLastError();
    if ( Url >= 0 )
    {
      v13 = v16;
      if ( v16 == -1 )
      {
        if ( v15 )
        {
          v13 = -1LL;
          do
            ++v13;
          while ( v15[v13] );
        }
        else
        {
          v13 = 0LL;
        }
        v16 = v13;
      }
      *((_QWORD *)this + 9) = v13;
      *((_DWORD *)this + 14) = a3;
      Url = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (_QWORD *)this + 10,
              (__int64)a5,
              0xFFFFFFFFFFFFFFFFuLL,
              v12);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  return (unsigned int)Url;
}
