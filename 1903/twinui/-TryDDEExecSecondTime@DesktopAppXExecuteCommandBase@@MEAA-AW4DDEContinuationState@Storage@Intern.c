/*
 * XREFs of ?TryDDEExecSecondTime@DesktopAppXExecuteCommandBase@@MEAA?AW4DDEContinuationState@Storage@Internal@Windows@@W42345@PEAUIDDEExecHelper@345@@Z @ 0x18014ECE0
 * Callers:
 *     ?ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x18014B8B0 (-ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall DesktopAppXExecuteCommandBase::TryDDEExecSecondTime(
        DesktopAppXExecuteCommandBase *this,
        Windows::Internal::Storage::DDEContinuationState tryResult,
        Windows::Internal::Storage::IDDEExecHelper *ddeExecHelper,
        const char *a4)
{
  int v6; // ebx
  int v7; // eax
  HRESULT v8; // eax
  HRESULT v9; // eax
  __int64 v10; // rdx
  HRESULT v11; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]
  Windows::Internal::Storage::DDEContinuationState v14; // [rsp+58h] [rbp+10h] BYREF
  unsigned __int8 isSet; // [rsp+68h] [rbp+20h] BYREF

  v14 = tryResult;
  v6 = 120;
  try
  {
    while ( 1 )
    {
      v7 = v6;
      if ( v14 < DDEContinuationState_Continue )
        break;
      --v6;
      if ( v7 <= 0 )
        break;
      isSet = 0;
      v8 = ddeExecHelper->IsDDEInfoSet(ddeExecHelper, &isSet);
      if ( v8 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          0xC3u,
          "shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
          v8);
      if ( !isSet )
        break;
      v9 = ddeExecHelper->UpdateDDECommandAfterExec(ddeExecHelper, &v14);
      if ( v9 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          0xC6u,
          "shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
          v9);
      if ( v14 >= DDEContinuationState_Continue )
      {
        LOBYTE(v10) = 1;
        v11 = ddeExecHelper->DDEExecute(ddeExecHelper, v10, this->m_showCommand, &v14);
        if ( v11 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            0xCAu,
            "shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
            v11);
      }
      Sleep(0x1F4u);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      0xD4u,
      "shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
      a4);
  }
  return (unsigned int)v14;
}
