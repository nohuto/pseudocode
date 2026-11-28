/*
 * XREFs of ?_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z @ 0x180233258
 * Callers:
 *     ?NotifyListeners@CBandWorkArea@@UEAAXXZ @ 0x180232DB0 (-NotifyListeners@CBandWorkArea@@UEAAXXZ.c)
 *     ?RefreshSyncListeners@CBandWorkArea@@UEAAXXZ @ 0x180232F20 (-RefreshSyncListeners@CBandWorkArea@@UEAAXXZ.c)
 *     ?ResetWorkArea@CBandWorkArea@@UEAAXPEBUtagRECT@@@Z @ 0x180233010 (-ResetWorkArea@CBandWorkArea@@UEAAXPEBUtagRECT@@@Z.c)
 *     ?SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z @ 0x180233190 (-SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z.c)
 * Callees:
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18001B2B0 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CBandWorkArea::_MakeCalloutsToListeners(CBandWorkArea *this, const struct tagRECT *a2, RTL_SRWLOCK *a3)
{
  unsigned int i; // edi
  struct IObjectArray *v7; // rbx
  struct IObjectArray *v8; // [rsp+30h] [rbp-10h] BYREF
  __int64 v9; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v10; // [rsp+78h] [rbp+38h] BYREF

  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  if ( (int)CGITRegistrationList::GetCallbackArray(a3, &v8) >= 0
    && ((int (__fastcall *)(struct IObjectArray *, unsigned int *))v8->lpVtbl->GetCount)(v8, &v10) >= 0 )
  {
    for ( i = 0; i < v10; ++i )
    {
      v9 = 0LL;
      v7 = v8;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
      if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v7->lpVtbl->GetAt)(
             v7,
             i,
             &GUID_6a5e657d_223a_4875_838b_c311ed73523b,
             &v9) >= 0 )
        (*(void (__fastcall **)(__int64, _QWORD, const struct tagRECT *))(*(_QWORD *)v9 + 24LL))(
          v9,
          *((unsigned int *)this + 12),
          a2);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
}
