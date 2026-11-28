/*
 * XREFs of ?Release@ICommandInvoker@@QEAAKXZ @ 0x18034FDC8
 * Callers:
 *     ??4?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAAEAV012@PEAUICommandInvoker@@@Z @ 0x18034F870 (--4-$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAAEAV012@PEAUICommandInvoker@@@Z.c)
 *     ??_ESettingsButton@@UEAAPEAXI@Z @ 0x18034F8B0 (--_ESettingsButton@@UEAAPEAXI@Z.c)
 *     ??_GAccountsSettingsButton@@UEAAPEAXI@Z @ 0x1803532F0 (--_GAccountsSettingsButton@@UEAAPEAXI@Z.c)
 *     ??_EAccountsCommandsLink@@UEAAPEAXI@Z @ 0x1803540E0 (--_EAccountsCommandsLink@@UEAAPEAXI@Z.c)
 *     ??1CAccountWidget@@MEAA@XZ @ 0x180359898 (--1CAccountWidget@@MEAA@XZ.c)
 *     ?Attach@?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAXPEAUICommandInvoker@@@Z @ 0x18035AAB8 (-Attach@-$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAXPEAUICommandInvoker@@@Z.c)
 *     ??1CCommandWidget@@MEAA@XZ @ 0x18035B598 (--1CCommandWidget@@MEAA@XZ.c)
 *     ??1CActionWidget@@MEAA@XZ @ 0x180424454 (--1CActionWidget@@MEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ICommandInvoker::Release(ICommandInvoker *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    (*(void (__fastcall **)(ICommandInvoker *, __int64))(*(_QWORD *)this + 8LL))(this, 1LL);
  return v1;
}
