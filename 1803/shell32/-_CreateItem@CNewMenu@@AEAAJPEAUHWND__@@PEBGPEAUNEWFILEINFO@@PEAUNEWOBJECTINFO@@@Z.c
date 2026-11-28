/*
 * XREFs of ?_CreateItem@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x18042DC40
 * Callers:
 *     ?InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18042AA80 (-InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x18018DEEC (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     ?_CreateFileOrFolder@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x18042D7A0 (-_CreateFileOrFolder@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x18042D99C (-_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 */

__int64 __fastcall CNewMenu::_CreateItem(
        IUnknown **this,
        struct _GUID *a2,
        PCWSTR pszFileSpec,
        struct NEWFILEINFO *a4,
        LPCWCH *a5)
{
  unsigned int *v5; // r14
  char v6; // bp
  unsigned int v8; // r15d
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v15; // [rsp+30h] [rbp-38h]

  v5 = (unsigned int *)&unk_180535288;
  v6 = 0;
  v8 = 0;
  while ( !v6 )
  {
    if ( CompareStringOrdinal(a5[3], -1, *((LPCWCH *)v5 - 1), -1, 1) == 2 )
    {
      LODWORD(v15) = 0;
      _Fire_CommandHandlerInvokeTelemetry(*v5, 0, v12, 2, 0LL, this[1], v15);
      v6 = 1;
    }
    ++v8;
    v5 += 8;
    if ( v8 >= 3 )
    {
      if ( !v6 )
      {
        LODWORD(v15) = 0;
        _Fire_CommandHandlerInvokeTelemetry(0x4030u, 0, v12, 2, 0LL, this[1], v15);
      }
      break;
    }
  }
  if ( *(int *)a4 < 2 || *(int *)a4 > 3 && *(_DWORD *)a4 != 5 )
    return CNewMenu::_CreateFromStorage((LPCITEMIDLIST *)this, (HWND)a2, pszFileSpec, a4, (struct NEWOBJECTINFO *)a5);
  if ( ((_DWORD)a5[2] & 0x100) == 0 )
    return CNewMenu::_CreateFileOrFolder((CNewMenu *)this, a2, pszFileSpec, a4, (struct NEWOBJECTINFO *)a5);
  v13 = *((_QWORD *)a4 + 4);
  if ( v13 )
    return (*(__int64 (__fastcall **)(__int64, struct _GUID *, _QWORD, _QWORD))(*(_QWORD *)v13 + 24LL))(
             v13,
             a2,
             *((unsigned int *)this + 28),
             0LL);
  else
    return 2147942487LL;
}
