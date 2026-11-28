/*
 * XREFs of ?_OnMouseLeave@CEdgeUiInput@@AEAAXXZ @ 0x180008B14
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x18005A050 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x1801DFC28 (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CEdgeUiInput::_OnMouseLeave(CEdgeUiInput *this)
{
  HWND v2; // rax
  int (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v4; // rcx
  int v5; // [rsp+20h] [rbp-30h] BYREF
  int *v6; // [rsp+28h] [rbp-28h]
  int v7; // [rsp+30h] [rbp-20h]
  tagTRACKMOUSEEVENT EventTrack; // [rsp+38h] [rbp-18h] BYREF
  int v9; // [rsp+60h] [rbp+10h] BYREF
  __int64 v10; // [rsp+68h] [rbp+18h] BYREF

  if ( *((_DWORD *)this + 32) == 8 )
  {
    v4 = *((_QWORD *)this + 17);
    v6 = &v9;
    v9 = 1;
    v5 = 17;
    v7 = 4;
    SetWindowCompositionAttribute(v4, &v5);
  }
  if ( *((_QWORD *)this + 13) && !*((_QWORD *)this + 21) )
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 13);
  v2 = (HWND)*((_QWORD *)this + 17);
  *(_WORD *)((char *)this + 147) = 0;
  EventTrack.hwndTrack = v2;
  EventTrack.cbSize = 24;
  EventTrack.dwFlags = -2147483645;
  TrackMouseEvent(&EventTrack);
  v3 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 2);
  v10 = 0LL;
  if ( (**v3)(v3, &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb, &v10) >= 0 )
    (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v10 + 112LL))(v10, (char *)this + 24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
}
