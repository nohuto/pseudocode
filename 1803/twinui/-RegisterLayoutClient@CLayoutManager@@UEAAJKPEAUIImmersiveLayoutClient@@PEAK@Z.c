/*
 * XREFs of ?RegisterLayoutClient@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutClient@@PEAK@Z @ 0x180231BC0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q @ 0x180014264 (McTemplateU0q.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z @ 0x180093F20 (-_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z.c)
 *     ?_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z @ 0x18023248C (-_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z.c)
 */

__int64 __fastcall CLayoutManager::RegisterLayoutClient(
        RTL_SRWLOCK *this,
        unsigned int a2,
        struct IImmersiveLayoutClient *a3,
        unsigned int *a4)
{
  int BandWorkArea; // ebx
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  BandWorkArea = CLayoutManager::_GetBandWorkArea(this - 10, a2, &v10);
  if ( BandWorkArea >= 0 )
  {
    BandWorkArea = (*(__int64 (__fastcall **)(__int64, struct IImmersiveLayoutClient *, unsigned int *))(*(_QWORD *)v10 + 104LL))(
                     v10,
                     a3,
                     a4);
    if ( BandWorkArea >= 0 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0q((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ImmersiveShell_LayoutManager_Invalidate, 6);
      CLayoutManager::_UpdateWorkArea(&this[-10], a2);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return (unsigned int)BandWorkArea;
}
