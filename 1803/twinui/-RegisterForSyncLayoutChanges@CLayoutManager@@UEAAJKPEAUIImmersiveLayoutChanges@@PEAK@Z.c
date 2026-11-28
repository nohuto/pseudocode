/*
 * XREFs of ?RegisterForSyncLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z @ 0x180231B30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z @ 0x180093F20 (-_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z.c)
 */

__int64 __fastcall CLayoutManager::RegisterForSyncLayoutChanges(
        RTL_SRWLOCK *this,
        int a2,
        struct IImmersiveLayoutChanges *a3,
        unsigned int *a4)
{
  int BandWorkArea; // ebx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  BandWorkArea = CLayoutManager::_GetBandWorkArea(this - 11, a2, &v10);
  if ( BandWorkArea >= 0 )
    BandWorkArea = (*(__int64 (__fastcall **)(__int64, struct IImmersiveLayoutChanges *, unsigned int *))(*(_QWORD *)v10 + 136LL))(
                     v10,
                     a3,
                     a4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return (unsigned int)BandWorkArea;
}
