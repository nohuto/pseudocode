/*
 * XREFs of ?_ResetViewToDestroyedState@InputDialMenuStateModel@@AEAAXXZ @ 0x180268D64
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x18005BFC0 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 *     ?_CheckAndFixUIStateTimeout@InputDialMenuStateModel@@AEAAXPEA_N@Z @ 0x180266E64 (-_CheckAndFixUIStateTimeout@InputDialMenuStateModel@@AEAAXPEA_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall InputDialMenuStateModel::_ResetViewToDestroyedState(LARGE_INTEGER *this)
{
  LARGE_INTEGER v2; // rcx
  LARGE_INTEGER v3; // rax
  LARGE_INTEGER SystemTime; // [rsp+30h] [rbp+8h] BYREF

  this->LowPart = 0;
  NtQuerySystemTime(&SystemTime);
  v2 = this[42];
  v3 = SystemTime;
  this[43].LowPart = 0;
  this[44] = v3;
  LOBYTE(this[45].LowPart) = 0;
  (*(void (__fastcall **)(LARGE_INTEGER))(*(_QWORD *)v2.QuadPart + 80LL))(v2);
}
