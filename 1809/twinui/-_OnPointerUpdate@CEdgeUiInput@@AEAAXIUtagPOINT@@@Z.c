/*
 * XREFs of ?_OnPointerUpdate@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z @ 0x1801E0468
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x18005A050 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_IsTopEdge@CEdgeUiInput@@AEAA_NXZ @ 0x18002D5EC (-_IsTopEdge@CEdgeUiInput@@AEAA_NXZ.c)
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800620BC (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x180083DF4 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x180177A60 (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ @ 0x1801DFAA4 (-_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ.c)
 */

void __fastcall CEdgeUiInput::_OnPointerUpdate(CEdgeUiInput *this, unsigned int a2, struct tagPOINT a3)
{
  __int64 *v5; // rsi
  HWND v6; // rcx
  enum _TABLETMODESTATE *v7; // rdx
  TabletModeHelpers *v8; // rcx
  char IsTabletMode; // al
  int v10; // ecx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rbx
  HWND v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // [rsp+30h] [rbp-20h] BYREF
  tagPOINT Point; // [rsp+38h] [rbp-18h] BYREF
  tagPOINT v18; // [rsp+40h] [rbp-10h] BYREF
  __int64 v19; // [rsp+80h] [rbp+30h] BYREF
  struct tagPOINT v20; // [rsp+90h] [rbp+40h]
  __int64 v21; // [rsp+98h] [rbp+48h] BYREF

  v20 = a3;
  if ( *((_BYTE *)this + 145) )
  {
    v5 = (__int64 *)((char *)this + 88);
    if ( *((_QWORD *)this + 11) )
    {
      v6 = (HWND)*((_QWORD *)this + 17);
      Point = a3;
      ClientToScreen(v6, &Point);
      if ( !*((_BYTE *)this + 146) && CEdgeUiInput::_IsTopEdge(this) )
      {
        IsTabletMode = TabletModeHelpers::IsTabletMode(v8, v7);
        v10 = v20.y - *((_DWORD *)this + 47);
        if ( (IsTabletMode || !*((_BYTE *)this + 151)) && v10 > 0 && v10 > *((_DWORD *)this + 40) )
        {
          v11 = *v5;
          *((_BYTE *)this + 146) = 1;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 56LL))(v11);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&EdgeUi_Invoke_Continuous_Cancel, v12);
          if ( *((_QWORD *)this + 12) )
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 12);
          v16 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>((_QWORD *)this + 2, &v16) >= 0 )
          {
            v21 = 0LL;
            LODWORD(v19) = 0;
            v13 = v16;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
            if ( (*(int (__fastcall **)(__int64, char *, __int64 *, __int64 *))(*(_QWORD *)v13 + 40LL))(
                   v13,
                   (char *)this + 24,
                   &v21,
                   &v19) >= 0 )
            {
              Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(v5, &v21);
              v14 = (HWND)*((_QWORD *)this + 17);
              v18 = (tagPOINT)*((_QWORD *)this + 23);
              ClientToScreen(v14, &v18);
              if ( (*(unsigned int (__fastcall **)(__int64, tagPOINT, _QWORD, tagPOINT))(*(_QWORD *)*v5 + 32LL))(
                     *v5,
                     v18,
                     a2,
                     Point)
                || (_DWORD)v19 )
              {
                CEdgeUiInput::_CancelTouchDrag(this);
                (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v16 + 48LL))(v16, (char *)this + 24);
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        }
      }
      if ( *v5 )
      {
        if ( (*(unsigned int (__fastcall **)(__int64, _QWORD, tagPOINT))(*(_QWORD *)*v5 + 40LL))(*v5, a2, Point)
          || (v15 = *((_QWORD *)this + 12)) != 0
          && (*(unsigned int (__fastcall **)(__int64, _QWORD, tagPOINT))(*(_QWORD *)v15 + 40LL))(v15, a2, Point) )
        {
          CEdgeUiInput::_CancelTouchDrag(this);
          v19 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>((_QWORD *)this + 2, &v19) >= 0 )
            (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v19 + 48LL))(v19, (char *)this + 24);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
        }
      }
    }
  }
}
