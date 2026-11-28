/*
 * XREFs of ?_ProcessFocusChangedEventAsync@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x18029047C
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x18028CD08 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_86ad521b313df3a32b7d98b630d9c793___ @ 0x18028AB68 (Windows--Internal--ComTaskPool--QueueTask__lambda_86ad521b313df3a32b7d98b630d9c793___.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x18028FAB0 (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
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
  InputDialMenuStateModel::_ProcessFocusChangedEventAsync::__l4::<lambda_86ad521b313df3a32b7d98b630d9c793> v9; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  callbackCallingContext = this->_callbackCallingContext;
  v9.focusedWindow = focusedWindow;
  v9.__this = this;
  v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_86ad521b313df3a32b7d98b630d9c793___(
         (Windows::Internal::TaskApartment)this,
         (Windows::Internal::TaskOptions)258,
         callbackCallingContext,
         &v9);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( this->_hasInputDialBeenUsed && (v7 = InputDialMenuStateModel::_DismissMenu(this), v8 = v7, v7 < 0) )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x434u,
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
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x42Fu,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v4);
    return v5;
  }
}
