/*
 * XREFs of ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x180011F10
 * Callers:
 *     ?SimulateEdgeInput@CEdgeUiInput@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x180011E70 (-SimulateEdgeInput@CEdgeUiInput@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x1801F6E38 (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 *     ?_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z @ 0x1801F703C (-_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z @ 0x1800121B8 (-_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x1801F78C8 (-_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z.c)
 */

__int64 __fastcall CEdgeUiInput::_MouseMoveToCornerOrEdge(
        __int64 a1,
        unsigned int a2,
        tagPOINT a3,
        char a4,
        unsigned __int8 a5,
        char a6)
{
  int v6; // edi
  bool v7; // r14
  __int64 v12; // rdi
  __int64 v13; // r9
  __int64 v14; // r8
  HWND v15; // rcx
  __int64 v16; // rbx
  HWND v17; // rax
  int v19; // [rsp+40h] [rbp-40h] BYREF
  __int64 v20; // [rsp+48h] [rbp-38h] BYREF
  __int64 v21; // [rsp+50h] [rbp-30h] BYREF
  __int64 v22; // [rsp+58h] [rbp-28h] BYREF
  tagPOINT Point; // [rsp+60h] [rbp-20h] BYREF
  tagTRACKMOUSEEVENT EventTrack; // [rsp+68h] [rbp-18h] BYREF
  char v25; // [rsp+B0h] [rbp+30h] BYREF

  v6 = 0;
  v7 = 0;
  if ( !*(_BYTE *)(a1 + 147) )
  {
    v20 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    v6 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 16))(
           *(_QWORD *)(a1 + 16),
           &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb,
           &v20);
    if ( v6 < 0 )
      goto LABEL_16;
    v21 = 0LL;
    v12 = v20;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    LOBYTE(v13) = a5;
    LOBYTE(v14) = a6;
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, tagPOINT, char *, __int64 *))(*(_QWORD *)v12 + 56LL))(
           v12,
           a1 + 24,
           v14,
           v13,
           a3,
           &v25,
           &v21);
    if ( v6 >= 0 )
    {
      if ( v25 )
      {
        *(_BYTE *)(a1 + 152) = 1;
      }
      else
      {
        v15 = *(HWND *)(a1 + 136);
        Point = a3;
        ClientToScreen(v15, &Point);
        v19 = 0;
        if ( a4 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, tagPOINT, int *, _DWORD))(*(_QWORD *)v21 + 24LL))(
                 v21,
                 a2,
                 Point,
                 &v19,
                 a5);
          if ( v6 >= 0 )
          {
            v16 = v21;
            if ( *(_QWORD *)(a1 + 104) != v21 )
            {
              v22 = v21;
              Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v22);
              v22 = *(_QWORD *)(a1 + 104);
              *(_QWORD *)(a1 + 104) = v16;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
            }
            if ( (v19 & 1) != 0 && (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 72LL))(v20, a1 + 24) >= 0 )
            {
              CEdgeUiInput::_RegisterRawInput((CEdgeUiInput *)a1, 1);
              if ( !*(_QWORD *)(a1 + 168) )
                *(_QWORD *)(a1 + 168) = SetTimer(*(HWND *)(a1 + 136), 1uLL, 0xC8u, 0LL);
              *(_BYTE *)(a1 + 150) = 0;
              *(_DWORD *)(a1 + 196) = 0x80000000;
              *(_DWORD *)(a1 + 192) = 0x80000000;
              GetAsyncKeyState(1);
              GetAsyncKeyState(2);
              GetAsyncKeyState(4);
            }
            v7 = (v19 & 2) != 0;
            *(_BYTE *)(a1 + 147) = 1;
LABEL_15:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
LABEL_16:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
            if ( !*(_BYTE *)(a1 + 147) )
              return (unsigned int)v6;
            goto LABEL_17;
          }
        }
      }
    }
    if ( *(_BYTE *)(a1 + 152) || (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 72LL))(v20, a1 + 24) >= 0 )
    {
      v6 = 0;
      CEdgeUiInput::_SetInputObservation((CEdgeUiInput *)a1, 1);
      *(_BYTE *)(a1 + 150) = 1;
    }
    goto LABEL_15;
  }
LABEL_17:
  if ( !*(_BYTE *)(a1 + 148) )
  {
    EventTrack.dwHoverTime = 0;
    v17 = *(HWND *)(a1 + 136);
    EventTrack.cbSize = 24;
    EventTrack.dwFlags = 2;
    EventTrack.hwndTrack = v17;
    if ( v7 )
    {
      EventTrack.dwFlags = 3;
      EventTrack.dwHoverTime = 150;
    }
    *(_BYTE *)(a1 + 148) = TrackMouseEvent(&EventTrack);
  }
  return (unsigned int)v6;
}
