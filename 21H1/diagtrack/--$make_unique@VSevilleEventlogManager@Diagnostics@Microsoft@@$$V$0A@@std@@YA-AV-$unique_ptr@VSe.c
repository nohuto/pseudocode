/*
 * XREFs of ??$make_unique@VSevilleEventlogManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VSevilleEventlogManager@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventlogManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180187210
 * Callers:
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018CED0 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018D894 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x18019034C (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ?InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x180190C40 (-InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180163924 (--2@YAPEAX_K@Z.c)
 *     ?LoadStateFromRegistry@SevilleEventlogManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180263A40 (-LoadStateFromRegistry@SevilleEventlogManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::SevilleEventlogManager,,0>(_QWORD *a1)
{
  _QWORD *v3; // [rsp+30h] [rbp+8h]

  v3 = operator new(0x28uLL);
  *v3 = 0LL;
  v3[2] = 0LL;
  *((_DWORD *)v3 + 6) = 0;
  *((_BYTE *)v3 + 28) = 0;
  v3[4] = 0LL;
  Microsoft::Diagnostics::SevilleEventlogManager::LoadStateFromRegistry((Microsoft::Diagnostics::SevilleEventlogManager *)v3);
  *a1 = v3;
  return a1;
}
