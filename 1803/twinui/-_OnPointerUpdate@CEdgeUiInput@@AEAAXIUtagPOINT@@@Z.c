/*
 * XREFs of ?_OnPointerUpdate@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z @ 0x180185744
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x180027FF0 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x180095948 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800BBB88 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x1801240EC (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ @ 0x180184A00 (-_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ.c)
 *     ?_IsTopEdge@CEdgeUiInput@@AEAA_NXZ @ 0x180184F4C (-_IsTopEdge@CEdgeUiInput@@AEAA_NXZ.c)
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
  __int64 v12; // rbx
  HWND v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  tagPOINT Point; // [rsp+38h] [rbp-18h] BYREF
  tagPOINT v17; // [rsp+40h] [rbp-10h] BYREF
  __int64 v18; // [rsp+80h] [rbp+30h] BYREF
  struct tagPOINT v19; // [rsp+90h] [rbp+40h]
  __int64 v20; // [rsp+98h] [rbp+48h] BYREF

  v19 = a3;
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
        v10 = v19.y - *((_DWORD *)this + 47);
        if ( (IsTabletMode || !*((_BYTE *)this + 151)) && v10 > 0 && v10 > *((_DWORD *)this + 40) )
        {
          v11 = *v5;
          *((_BYTE *)this + 146) = 1;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 56LL))(v11);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&EdgeUi_Invoke_Continuous_Cancel);
          if ( *((_QWORD *)this + 12) )
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 12);
          v15 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>((_QWORD *)this + 2, &v15) >= 0 )
          {
            v20 = 0LL;
            LODWORD(v18) = 0;
            v12 = v15;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
            if ( (*(int (__fastcall **)(__int64, char *, __int64 *, __int64 *))(*(_QWORD *)v12 + 40LL))(
                   v12,
                   (char *)this + 24,
                   &v20,
                   &v18) >= 0 )
            {
              Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(v5, &v20);
              v13 = (HWND)*((_QWORD *)this + 17);
              v17 = (tagPOINT)*((_QWORD *)this + 23);
              ClientToScreen(v13, &v17);
              if ( (*(unsigned int (__fastcall **)(__int64, tagPOINT, _QWORD, tagPOINT))(*(_QWORD *)*v5 + 32LL))(
                     *v5,
                     v17,
                     a2,
                     Point)
                || (_DWORD)v18 )
              {
                CEdgeUiInput::_CancelTouchDrag(this);
                (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v15 + 48LL))(v15, (char *)this + 24);
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        }
      }
      if ( *v5 )
      {
        if ( (*(unsigned int (__fastcall **)(__int64, _QWORD, tagPOINT))(*(_QWORD *)*v5 + 40LL))(*v5, a2, Point)
          || (v14 = *((_QWORD *)this + 12)) != 0
          && (*(unsigned int (__fastcall **)(__int64, _QWORD, tagPOINT))(*(_QWORD *)v14 + 40LL))(v14, a2, Point) )
        {
          CEdgeUiInput::_CancelTouchDrag(this);
          v18 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>((_QWORD *)this + 2, &v18) >= 0 )
            (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v18 + 48LL))(v18, (char *)this + 24);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        }
      }
    }
  }
}
