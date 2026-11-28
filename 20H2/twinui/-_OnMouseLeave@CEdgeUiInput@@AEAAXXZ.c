/*
 * XREFs of ?_OnMouseLeave@CEdgeUiInput@@AEAAXXZ @ 0x180012010
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x180069230 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x1801DB854 (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CEdgeUiInput::_OnMouseLeave(CEdgeUiInput *this)
{
  HWND v2; // rax
  __int64 v3; // rcx
  int v4; // [rsp+20h] [rbp-30h] BYREF
  int *v5; // [rsp+28h] [rbp-28h]
  int v6; // [rsp+30h] [rbp-20h]
  tagTRACKMOUSEEVENT EventTrack; // [rsp+38h] [rbp-18h] BYREF
  int v8; // [rsp+60h] [rbp+10h] BYREF
  __int64 v9; // [rsp+68h] [rbp+18h] BYREF

  if ( *((_DWORD *)this + 32) == 8 )
  {
    v3 = *((_QWORD *)this + 17);
    v5 = &v8;
    v8 = 1;
    v4 = 17;
    v6 = 4;
    SetWindowCompositionAttribute(v3, &v4);
  }
  if ( *((_QWORD *)this + 13) && !*((_QWORD *)this + 21) )
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 13);
  v2 = (HWND)*((_QWORD *)this + 17);
  *(_WORD *)((char *)this + 147) = 0;
  EventTrack.hwndTrack = v2;
  EventTrack.cbSize = 24;
  EventTrack.dwFlags = -2147483645;
  TrackMouseEvent(&EventTrack);
  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 2))(
         *((_QWORD *)this + 2),
         &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb,
         &v9) >= 0 )
    (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v9 + 112LL))(v9, (char *)this + 24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
}
