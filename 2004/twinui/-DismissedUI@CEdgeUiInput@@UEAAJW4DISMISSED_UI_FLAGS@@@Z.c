/*
 * XREFs of ?DismissedUI@CEdgeUiInput@@UEAAJW4DISMISSED_UI_FLAGS@@@Z @ 0x18001C8E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z @ 0x18001CE08 (-_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiInput::DismissedUI(__int64 a1, char a2)
{
  bool IsPointInWindow; // al
  bool v5; // si
  int v6; // edi
  bool v7; // cl
  IUnknown *v8; // rcx
  __int64 v10; // [rsp+50h] [rbp+30h] BYREF
  void *ppvOut; // [rsp+60h] [rbp+40h] BYREF
  tagPOINT Point; // [rsp+68h] [rbp+48h] BYREF

  GetPhysicalCursorPos(&Point);
  if ( *(_QWORD *)(a1 + 144) )
  {
    IsPointInWindow = CEdgeUiInput::_IsPointInWindow((CEdgeUiInput *)(a1 - 24), Point);
    v5 = IsPointInWindow;
    v6 = a2 & 1;
    v7 = !v6 && IsPointInWindow;
    *(_BYTE *)(a1 + 126) = v7;
    if ( !v7 )
    {
      v10 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      if ( (***(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 - 8))(
             *(_QWORD *)(a1 - 8),
             &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb,
             &v10) >= 0 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 80LL))(v10, a1 & -(__int64)(a1 != 24));
        if ( *(_BYTE *)(a1 + 125) )
        {
          v8 = *(IUnknown **)(a1 - 8);
          ppvOut = 0LL;
          if ( IUnknown_QueryService(
                 v8,
                 (const GUID *const)&SID_ImmersiveRawInputProvider,
                 &GUID_c1235996_b084_4af2_8663_28f19352097e,
                 &ppvOut) >= 0
            && (*(int (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 32LL))(ppvOut, *(unsigned int *)(a1 + 132)) >= 0 )
          {
            *(_DWORD *)(a1 + 132) = 0;
            *(_BYTE *)(a1 + 125) = 0;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
        }
        if ( *(_QWORD *)(a1 + 144) )
        {
          KillTimer(*(HWND *)(a1 + 112), 1uLL);
          *(_QWORD *)(a1 + 144) = 0LL;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    }
    if ( !v6 || !v5 )
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 80));
  }
  else if ( !*(_BYTE *)(a1 + 123) && WindowFromPhysicalPoint(Point) == *(HWND *)(a1 + 112) )
  {
    *(_BYTE *)(a1 + 123) = 1;
  }
  return 0LL;
}
