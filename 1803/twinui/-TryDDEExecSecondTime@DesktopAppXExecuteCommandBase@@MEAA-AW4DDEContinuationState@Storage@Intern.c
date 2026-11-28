/*
 * XREFs of ?TryDDEExecSecondTime@DesktopAppXExecuteCommandBase@@MEAA?AW4DDEContinuationState@Storage@Internal@Windows@@W42345@PEAUIDDEExecHelper@345@@Z @ 0x1800D6C00
 * Callers:
 *     ?ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x1800D44E0 (-ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D3A00 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall DesktopAppXExecuteCommandBase::TryDDEExecSecondTime(__int64 a1, int a2, __int64 a3, const char *a4)
{
  int v6; // edi
  int v7; // eax
  int v8; // eax
  __int64 v9; // rdx
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v13; // [rsp+58h] [rbp+10h] BYREF
  char v14; // [rsp+68h] [rbp+20h] BYREF

  v13 = a2;
  try
  {
    v6 = 120;
    while ( v13 >= 1 )
    {
      if ( --v6 < 0 )
        break;
      v14 = 0;
      v7 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a3 + 64LL))(a3, &v14);
      if ( v7 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          191LL,
          (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
          (const char *)(unsigned int)v7);
      if ( !v14 )
        break;
      v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a3 + 72LL))(a3, &v13);
      if ( v8 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          194LL,
          (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
          (const char *)(unsigned int)v8);
      if ( v13 >= 1 )
      {
        LOBYTE(v9) = 1;
        v10 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, int *))(*(_QWORD *)a3 + 48LL))(
                a3,
                v9,
                *(unsigned int *)(a1 + 116),
                &v13);
        if ( v10 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            198LL,
            (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
            (const char *)(unsigned int)v10);
      }
      Sleep(0x1F4u);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xD0,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
      a4);
  }
  return (unsigned int)v13;
}
