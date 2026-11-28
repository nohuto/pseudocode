/*
 * XREFs of ?_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z @ 0x180014154
 * Callers:
 *     ?ObservedMouseMove@CEdgeUiInput@@UEAAJUtagPOINT@@G0@Z @ 0x1800140F0 (-ObservedMouseMove@CEdgeUiInput@@UEAAJUtagPOINT@@G0@Z.c)
 *     ?ObservedMouseButtonDown@CEdgeUiInput@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z @ 0x180014130 (-ObservedMouseButtonDown@CEdgeUiInput@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z.c)
 *     ?ObservedPenInput@CEdgeUiInput@@UEAAJUtagPOINT@@HPEAX@Z @ 0x1801D8F60 (-ObservedPenInput@CEdgeUiInput@@UEAAJUtagPOINT@@HPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z @ 0x18001CE08 (-_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x18008AB40 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x1801D9DFC (-_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z.c)
 */

void __fastcall CEdgeUiInput::_HandleObservedMouseInput(
        CEdgeUiInput *this,
        char a2,
        struct tagPOINT a3,
        struct tagPOINT a4)
{
  bool v5; // cl
  __int64 v6; // r11
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  struct tagPOINT v8; // [rsp+48h] [rbp+20h]

  v8 = a4;
  v5 = *((_QWORD *)this + 24) != a3;
  v6 = *((_QWORD *)this + 13);
  *((struct tagPOINT *)this + 24) = a3;
  if ( v6 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(__int64, struct tagPOINT))(*(_QWORD *)v6 + 48LL))(v6, a3);
    }
    else if ( v5 || a4.x || v8.y )
    {
      (*(void (__fastcall **)(__int64, struct tagPOINT, struct tagPOINT))(*(_QWORD *)v6 + 40LL))(v6, a3, a4);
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
