/*
 * XREFs of ?_OnMouseHover@CEdgeUiInput@@AEAAXUtagPOINT@@@Z @ 0x180185068
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x180027FF0 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x180094704 (-_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x180095948 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 */

void __fastcall CEdgeUiInput::_OnMouseHover(CEdgeUiInput *this, struct tagPOINT a2)
{
  __int64 v4; // rdi
  HWND v5; // rcx
  tagPOINT Point; // [rsp+20h] [rbp-10h] BYREF
  int v7; // [rsp+60h] [rbp+30h] BYREF
  __int64 v8; // [rsp+70h] [rbp+40h] BYREF
  __int64 v9; // [rsp+78h] [rbp+48h] BYREF

  v9 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>((_QWORD *)this + 2, &v9) >= 0 )
  {
    v8 = 0LL;
    v4 = v9;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    if ( (*(int (__fastcall **)(__int64, unsigned __int64, __int64 *))(*(_QWORD *)v4 + 64LL))(
           v4,
           ((unsigned __int64)this + 24) & -(__int64)(this != 0LL),
           &v8) >= 0 )
    {
      v5 = (HWND)*((_QWORD *)this + 17);
      Point = a2;
      ClientToScreen(v5, &Point);
      v7 = 0;
      if ( (*(int (__fastcall **)(__int64, tagPOINT, int *))(*(_QWORD *)v8 + 32LL))(v8, Point, &v7) >= 0
        && (v7 & 1) != 0
        && (*(int (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v9 + 72LL))(
             v9,
             ((unsigned __int64)this + 24) & -(__int64)(this != 0LL)) >= 0 )
      {
        CEdgeUiInput::_SetInputObservation((HWND *)this, 1);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
}
