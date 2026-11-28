/*
 * XREFs of ?TryDDEExecSecondTime@DesktopAppXExecuteCommandBase@@MEAA?AW4DDEContinuationState@Storage@Internal@Windows@@W42345@PEAUIDDEExecHelper@345@@Z @ 0x18014FAD0
 * Callers:
 *     ?ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x18014C650 (-ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall DesktopAppXExecuteCommandBase::TryDDEExecSecondTime(__int64 a1, int a2, __int64 a3, const char *a4)
{
  int v6; // ebx
  int v7; // eax
  int v8; // eax
  int v9; // eax
  __int64 v10; // rdx
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v14; // [rsp+58h] [rbp+10h] BYREF
  char v15; // [rsp+68h] [rbp+20h] BYREF

  v14 = a2;
  v6 = 120;
  try
  {
    while ( 1 )
    {
      v7 = v6;
      if ( v14 < 1 )
        break;
      --v6;
      if ( v7 <= 0 )
        break;
      v15 = 0;
      v8 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a3 + 64LL))(a3, &v15);
      if ( v8 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xC3,
          (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
          (const char *)(unsigned int)v8);
      if ( !v15 )
        break;
      v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a3 + 72LL))(a3, &v14);
      if ( v9 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xC6,
          (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
          (const char *)(unsigned int)v9);
      if ( v14 >= 1 )
      {
        LOBYTE(v10) = 1;
        v11 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, int *))(*(_QWORD *)a3 + 48LL))(
                a3,
                v10,
                *(unsigned int *)(a1 + 116),
                &v14);
        if ( v11 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xCA,
            (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
            (const char *)(unsigned int)v11);
      }
      Sleep(0x1F4u);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xD4,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
      a4);
  }
  return (unsigned int)v14;
}
