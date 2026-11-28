/*
 * XREFs of ?CapabilityCheck@CapabilityCheckHelpers@@YAJPEAXPEBGPEA_N@Z @ 0x180428170
 * Callers:
 *     ?get_NeighboringFilesQuery@CFileActivatedEventArgs@@UEAAJPEAPEAUIStorageFileQueryResult@Search@Storage@Windows@@@Z @ 0x1804286C0 (-get_NeighboringFilesQuery@CFileActivatedEventArgs@@UEAAJPEAPEAUIStorageFileQueryResult@Search@S.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

CapabilityCheck *__fastcall CapabilityCheckHelpers::CapabilityCheck(
        CapabilityCheck *this,
        void *a2,
        unsigned __int16 *a3,
        bool *a4)
{
  LPVOID v6; // rcx
  HRESULT v7; // ebx
  char v8; // di
  int v9; // eax
  void *v11; // [rsp+58h] [rbp+10h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp+18h] BYREF

  v11 = a2;
  ppv = 0LL;
  *(_BYTE *)a3 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v6 = 0LL;
  v7 = -2147467263;
  ppv = 0LL;
  v8 = 1;
  if ( `CapabilityCheckHelpers::GetCapabilityCheckHelper'::`2'::tbGetHelper != 2 )
  {
    v7 = CoCreateInstance(
           &CLSID_StoreApplicationCapabilityCheck,
           0LL,
           1u,
           &GUID_25cde345_19f3_4b67_849b_65b93f60bb4b,
           &ppv);
    v9 = `CapabilityCheckHelpers::GetCapabilityCheckHelper'::`2'::tbGetHelper;
    if ( !`CapabilityCheckHelpers::GetCapabilityCheckHelper'::`2'::tbGetHelper )
      v9 = (v7 < 0) + 1;
    v6 = ppv;
    `CapabilityCheckHelpers::GetCapabilityCheckHelper'::`2'::tbGetHelper = v9;
  }
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(LPVOID, CapabilityCheck *, const wchar_t *, void **))(*(_QWORD *)v6 + 24LL))(
           v6,
           this,
           L"ID_CAP_PUBLIC_FOLDER_FULL",
           &v11);
    if ( v7 < 0 || !(_DWORD)v11 )
      v8 = 0;
    *(_BYTE *)a3 = v8;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (CapabilityCheck *)(unsigned int)v7;
}
