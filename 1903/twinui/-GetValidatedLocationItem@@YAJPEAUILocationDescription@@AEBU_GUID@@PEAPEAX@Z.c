/*
 * XREFs of ?GetValidatedLocationItem@@YAJPEAUILocationDescription@@AEBU_GUID@@PEAPEAX@Z @ 0x18033717C
 * Callers:
 *     ?GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z @ 0x180336390 (-GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=1
__int64 __fastcall GetValidatedLocationItem(ILocationDescription *location, const _GUID *ppItem, void **a3)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IShellItem> item; // [rsp+40h] [rbp+8h] BYREF
  const _GUID *flags; // [rsp+48h] [rbp+10h] OVERLAPPED BYREF

  flags = ppItem;
  *a3 = 0LL;
  item.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&item);
  v5 = location->GetItem(location, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&item);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( item.ptr_->GetAttributes(item.ptr_, 0x1000000u, (unsigned int *)&flags) < 0
      || (v5 = item.ptr_->QueryInterface(item.ptr_, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a3), v6 = v5, v5 >= 0) )
    {
      v6 = 0;
      goto LABEL_8;
    }
    v7 = 694;
  }
  else
  {
    v7 = 689;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v7, "internal\\onecoreuapshell\\private\\inc\\libraryutil.h", v5);
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&item);
  return v6;
}
