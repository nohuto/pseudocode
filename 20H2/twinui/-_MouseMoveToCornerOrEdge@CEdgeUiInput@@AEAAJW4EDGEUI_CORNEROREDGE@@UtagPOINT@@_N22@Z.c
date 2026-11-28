/*
 * XREFs of ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x18001CCC4
 * Callers:
 *     ?SimulateEdgeInput@CEdgeUiInput@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x18001CAC0 (-SimulateEdgeInput@CEdgeUiInput@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x1801DB854 (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 *     ?_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z @ 0x1801DBA58 (-_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013060 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x1801DC39C (-_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z.c)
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
  void *v16; // rbx
  IUnknown *v17; // rcx
  HWND v18; // rax
  int v20; // [rsp+40h] [rbp-40h] BYREF
  __int64 v21; // [rsp+48h] [rbp-38h] BYREF
  void *v22; // [rsp+50h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-28h] BYREF
  tagPOINT Point; // [rsp+60h] [rbp-20h] BYREF
  tagTRACKMOUSEEVENT EventTrack; // [rsp+68h] [rbp-18h] BYREF
  char v26; // [rsp+B0h] [rbp+30h] BYREF

  v6 = 0;
  v7 = 0;
  if ( !*(_BYTE *)(a1 + 147) )
  {
    v21 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    v6 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 16))(
           *(_QWORD *)(a1 + 16),
           &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb,
           &v21);
    if ( v6 < 0 )
      goto LABEL_21;
    v22 = 0LL;
    v12 = v21;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    LOBYTE(v13) = a5;
    LOBYTE(v14) = a6;
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, tagPOINT, char *, void **))(*(_QWORD *)v12 + 56LL))(
           v12,
           a1 + 24,
           v14,
           v13,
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
          v6 = (*(__int64 (__fastcall **)(void *, _QWORD, tagPOINT, int *, _DWORD))(*(_QWORD *)v22 + 24LL))(
                 v22,
                 a2,
                 Point,
                 &v20,
                 a5);
          if ( v6 >= 0 )
          {
            v16 = v22;
            if ( *(void **)(a1 + 104) != v22 )
            {
              ppvOut = v22;
              Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&ppvOut);
              ppvOut = *(void **)(a1 + 104);
              *(_QWORD *)(a1 + 104) = v16;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
            }
            if ( (v20 & 1) != 0 && (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v21 + 72LL))(v21, a1 + 24) >= 0 )
            {
              if ( *(_BYTE *)(a1 + 149) != 1 )
              {
                v17 = *(IUnknown **)(a1 + 16);
                ppvOut = 0LL;
                if ( IUnknown_QueryService(
                       v17,
                       (const GUID *const)&SID_ImmersiveRawInputProvider,
                       &GUID_c1235996_b084_4af2_8663_28f19352097e,
                       &ppvOut) >= 0
                  && (*(int (__fastcall **)(void *, __int64, __int64, __int64))(*(_QWORD *)ppvOut + 24LL))(
                       ppvOut,
                       a1,
                       15LL,
                       a1 + 156) >= 0 )
                {
                  *(_BYTE *)(a1 + 149) = 1;
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
              }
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
LABEL_20:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
LABEL_21:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
            if ( !*(_BYTE *)(a1 + 147) )
              return (unsigned int)v6;
            goto LABEL_22;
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
    goto LABEL_20;
  }
LABEL_22:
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
