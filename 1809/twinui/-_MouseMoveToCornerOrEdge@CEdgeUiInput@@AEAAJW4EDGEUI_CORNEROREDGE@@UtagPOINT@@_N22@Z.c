/*
 * XREFs of ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x18001BDDC
 * Callers:
 *     ?SimulateEdgeInput@CEdgeUiInput@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x18001BD40 (-SimulateEdgeInput@CEdgeUiInput@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x1801DFC28 (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 *     ?_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z @ 0x1801DFE2C (-_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z @ 0x18001C080 (-_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x1801E06B8 (-_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z.c)
 */

__int64 __fastcall CEdgeUiInput::_MouseMoveToCornerOrEdge(
        __int64 a1,
        unsigned int a2,
        tagPOINT a3,
        char a4,
        unsigned __int8 a5,
        char a6)
{
  int v6; // r14d
  bool v7; // si
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  HWND v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rbx
  HWND v18; // rax
  int v20; // [rsp+40h] [rbp-40h] BYREF
  __int64 v21; // [rsp+48h] [rbp-38h] BYREF
  __int64 v22; // [rsp+50h] [rbp-30h] BYREF
  tagPOINT Point; // [rsp+58h] [rbp-28h] BYREF
  __int64 v24; // [rsp+60h] [rbp-20h] BYREF
  tagTRACKMOUSEEVENT EventTrack; // [rsp+68h] [rbp-18h] BYREF
  char v26; // [rsp+B0h] [rbp+30h] BYREF

  v6 = 0;
  v7 = 0;
  if ( !*(_BYTE *)(a1 + 147) )
  {
    v12 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 16);
    v21 = 0LL;
    v6 = (**v12)(v12, &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb, &v21);
    if ( v6 < 0 )
      goto LABEL_18;
    v22 = 0LL;
    LOBYTE(v14) = a5;
    LOBYTE(v13) = a6;
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, tagPOINT, char *, __int64 *))(*(_QWORD *)v21 + 56LL))(
           v21,
           a1 + 24,
           v13,
           v14,
           a3,
           &v26,
           &v22);
    if ( v6 >= 0 )
    {
      if ( v26 )
      {
        *(_BYTE *)(a1 + 152) = 1;
      }
      else
      {
        v15 = *(HWND *)(a1 + 136);
        Point = a3;
        ClientToScreen(v15, &Point);
        v20 = 0;
        if ( a4 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, tagPOINT, int *, _DWORD))(*(_QWORD *)v22 + 24LL))(
                 v22,
                 a2,
                 Point,
                 &v20,
                 a5);
          if ( v6 >= 0 )
          {
            v16 = *(_QWORD *)(a1 + 104);
            v17 = v22;
            if ( v16 != v22 )
            {
              if ( v22 )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 8LL))(v22);
                v16 = *(_QWORD *)(a1 + 104);
              }
              v24 = v16;
              *(_QWORD *)(a1 + 104) = v17;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
            }
            if ( (v20 & 1) != 0 && (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v21 + 72LL))(v21, a1 + 24) >= 0 )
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
            v7 = (v20 & 2) != 0;
            *(_BYTE *)(a1 + 147) = 1;
LABEL_17:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
LABEL_18:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
            if ( !*(_BYTE *)(a1 + 147) )
              return (unsigned int)v6;
            goto LABEL_19;
          }
        }
      }
    }
    if ( *(_BYTE *)(a1 + 152) || (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v21 + 72LL))(v21, a1 + 24) >= 0 )
    {
      v6 = 0;
      CEdgeUiInput::_SetInputObservation((CEdgeUiInput *)a1, 1);
      *(_BYTE *)(a1 + 150) = 1;
    }
    goto LABEL_17;
  }
LABEL_19:
  if ( !*(_BYTE *)(a1 + 148) )
  {
    EventTrack.dwHoverTime = 0;
    v18 = *(HWND *)(a1 + 136);
    EventTrack.cbSize = 24;
    EventTrack.dwFlags = 2;
    EventTrack.hwndTrack = v18;
    if ( v7 )
    {
      EventTrack.dwFlags = 3;
      EventTrack.dwHoverTime = 150;
    }
    *(_BYTE *)(a1 + 148) = TrackMouseEvent(&EventTrack);
  }
  return (unsigned int)v6;
}
