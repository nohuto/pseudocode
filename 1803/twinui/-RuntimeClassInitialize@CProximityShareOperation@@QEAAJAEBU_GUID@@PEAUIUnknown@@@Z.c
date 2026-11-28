/*
 * XREFs of ?RuntimeClassInitialize@CProximityShareOperation@@QEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x1803F8D90
 * Callers:
 *     ??$MakeAndInitialize@VCProximityShareOperation@@V1@AEAU_GUID@@PEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCProximityShareOperation@@AEAU_GUID@@$$QEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1803F58F4 (--$MakeAndInitialize@VCProximityShareOperation@@V1@AEAU_GUID@@PEAUIDataPackage@DataTransfer@Appl.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ @ 0x1802F8DB8 (-InternalRelease@-$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$CreateInstance@UIUnknown@@@CAgileObjectContainer@@SAJPEAUIUnknown@@PEAPEAV0@@Z @ 0x1803F870C (--$CreateInstance@UIUnknown@@@CAgileObjectContainer@@SAJPEAUIUnknown@@PEAPEAV0@@Z.c)
 */

__int64 __fastcall CProximityShareOperation::RuntimeClassInitialize(
        CProximityShareOperation *this,
        const struct _GUID *a2,
        struct IUnknown *a3)
{
  __int128 v3; // xmm0
  int v6; // ebx
  __int64 v7; // rbx
  LPVOID v8; // rdi
  LPVOID ppv; // [rsp+50h] [rbp+20h] BYREF
  __int64 v11; // [rsp+58h] [rbp+28h] BYREF

  v3 = (__int128)*a2;
  v11 = 0LL;
  *((_OWORD *)this + 4) = v3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  v6 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a3->QueryInterface)(
         a3,
         &GUID_61ebf5c7_efea_4346_9554_981d7e198ffe,
         &v11);
  if ( v6 >= 0 )
  {
    ppv = 0LL;
    v7 = v11;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v6 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v7 + 48LL))(v7, &ppv);
    if ( v6 >= 0 )
    {
      Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease((CAgileObjectContainer **)this + 6);
      v6 = CAgileObjectContainer::CreateInstance<IUnknown>(a3, (CAgileObjectContainer **)this + 6);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( v6 >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      v6 = CoCreateInstance(&CLSID_ImmersiveShell, 0LL, 0x404u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv);
      if ( v6 >= 0 )
      {
        v8 = ppv;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 7);
        v6 = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, char *))(*(_QWORD *)v8 + 24LL))(
               v8,
               &SID_RunningShareManager,
               &GUID_9c3b7f41_b036_42d5_8634_e7da8b1bc329,
               (char *)this + 56);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return (unsigned int)v6;
}
