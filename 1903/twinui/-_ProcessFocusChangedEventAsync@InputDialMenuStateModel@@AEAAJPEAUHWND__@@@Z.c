/*
 * XREFs of ?_ProcessFocusChangedEventAsync@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x180284C74
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x180068480 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_199f5e5fc20539f129a011019d69f8e1___ @ 0x18027F244 (Windows--Internal--ComTaskPool--QueueTask__lambda_199f5e5fc20539f129a011019d69f8e1___.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x1802842DC (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
 */

__int64 __fastcall InputDialMenuStateModel::_ProcessFocusChangedEventAsync(
        InputDialMenuStateModel *this,
        HWND__ *focusedWindow)
{
  unsigned int callbackCallingContext; // r8d
  HRESULT v4; // eax
  unsigned int v5; // edi
  HRESULT v7; // eax
  unsigned int v8; // ebx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> v9; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  callbackCallingContext = this->_callbackCallingContext;
  *(_QWORD *)&v9.gap8 = focusedWindow;
  v9.__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)this;
  v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_199f5e5fc20539f129a011019d69f8e1___(
         (Windows::Internal::TaskApartment)this,
         0x102u,
         callbackCallingContext,
         &v9);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( this->_hasInputDialBeenUsed && (v7 = InputDialMenuStateModel::_DismissMenu(this), v8 = v7, v7 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x440u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        v7);
      return v8;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x43Bu,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v4);
    return v5;
  }
}
