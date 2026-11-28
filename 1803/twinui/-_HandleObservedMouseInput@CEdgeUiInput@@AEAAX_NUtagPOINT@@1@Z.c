/*
 * XREFs of ?_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z @ 0x180012404
 * Callers:
 *     ?ObservedMouseButtonDown@CEdgeUiInput@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z @ 0x1800124B0 (-ObservedMouseButtonDown@CEdgeUiInput@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z.c)
 *     ?ObservedMouseMove@CEdgeUiInput@@UEAAJUtagPOINT@@G0@Z @ 0x1800124D0 (-ObservedMouseMove@CEdgeUiInput@@UEAAJUtagPOINT@@G0@Z.c)
 *     ?ObservedPenInput@CEdgeUiInput@@UEAAJUtagPOINT@@HPEAX@Z @ 0x1801846F0 (-ObservedPenInput@CEdgeUiInput@@UEAAJUtagPOINT@@HPEAX@Z.c)
 * Callees:
 *     ?_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z @ 0x1800126D4 (-_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z.c)
 *     ?ObservedMouseButtonDown@CEdgeInvoker@@UEAAJUtagPOINT@@@Z @ 0x180013D20 (-ObservedMouseButtonDown@CEdgeInvoker@@UEAAJUtagPOINT@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x180094704 (-_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x180095948 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 */

void __fastcall CEdgeUiInput::_HandleObservedMouseInput(
        CEdgeUiInput *this,
        char a2,
        struct tagPOINT a3,
        struct tagPOINT a4)
{
  bool v5; // cl
  CEdgeInvoker *v6; // r10
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  struct tagPOINT v8; // [rsp+48h] [rbp+20h]

  v8 = a4;
  v5 = *((_QWORD *)this + 24) != a3;
  v6 = (CEdgeInvoker *)*((_QWORD *)this + 13);
  *((struct tagPOINT *)this + 24) = a3;
  if ( v6 )
  {
    if ( a2 )
    {
      if ( *(__int64 (__fastcall **)(CEdgeInvoker *__hidden, struct tagPOINT))(*(_QWORD *)v6 + 48LL) == CEdgeInvoker::ObservedMouseButtonDown )
        CEdgeInvoker::ObservedMouseButtonDown(v6, a3);
      else
        (*(void (__fastcall **)(CEdgeInvoker *, struct tagPOINT))(*(_QWORD *)v6 + 48LL))(v6, a3);
    }
    else if ( v5 || a4.x || v8.y )
    {
      if ( *(__int64 (__fastcall **)(CEdgeInvoker *__hidden, struct tagPOINT, struct tagPOINT))(*(_QWORD *)v6 + 40LL) == CEdgeInvoker::ObservedMouseMove )
        CEdgeInvoker::ObservedMouseMove(v6, a3, a4);
      else
        (*(void (__fastcall **)(CEdgeInvoker *, struct tagPOINT, struct tagPOINT))(*(_QWORD *)v6 + 40LL))(v6, a3, a4);
    }
  }
  else if ( *((_BYTE *)this + 150) && v5 && !*((_BYTE *)this + 152) && !CEdgeUiInput::_IsPointInWindow(this, a3) )
  {
    v7 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>((char *)this + 16, &v7) >= 0 )
    {
      (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v7 + 80LL))(v7, (char *)this + 24);
      CEdgeUiInput::_SetInputObservation(this, 0);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  }
}
