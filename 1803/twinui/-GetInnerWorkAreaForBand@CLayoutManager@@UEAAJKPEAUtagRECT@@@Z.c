/*
 * XREFs of ?GetInnerWorkAreaForBand@CLayoutManager@@UEAAJKPEAUtagRECT@@@Z @ 0x180231900
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z @ 0x180093F20 (-_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z.c)
 */

__int64 __fastcall CLayoutManager::GetInnerWorkAreaForBand(RTL_SRWLOCK *this, int a2, struct tagRECT *a3)
{
  int BandWorkArea; // ebx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  SetRectEmpty(a3);
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  BandWorkArea = CLayoutManager::_GetBandWorkArea(this - 10, a2, &v8);
  if ( BandWorkArea >= 0 )
    (*(void (__fastcall **)(__int64, struct tagRECT *))(*(_QWORD *)v8 + 56LL))(v8, a3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return (unsigned int)BandWorkArea;
}
