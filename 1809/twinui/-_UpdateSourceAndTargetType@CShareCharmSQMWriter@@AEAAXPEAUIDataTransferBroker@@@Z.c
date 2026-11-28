/*
 * XREFs of ?_UpdateSourceAndTargetType@CShareCharmSQMWriter@@AEAAXPEAUIDataTransferBroker@@@Z @ 0x18038A870
 * Callers:
 *     ?WritePrimaryStream@CShareCharmSQMWriter@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x18038A330 (-WritePrimaryStream@CShareCharmSQMWriter@@UEAAJPEAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?IsProcessWWAHost@@YA_NK@Z @ 0x18038A220 (-IsProcessWWAHost@@YA_NK@Z.c)
 */

void __fastcall CShareCharmSQMWriter::_UpdateSourceAndTargetType(
        CShareCharmSQMWriter *this,
        struct IDataTransferBroker *a2)
{
  __int64 v2; // rax
  DWORD dwProcessId; // [rsp+30h] [rbp+8h] BYREF
  DWORD v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_QWORD *)a2;
  dwProcessId = 0;
  v6 = 0;
  (*(void (__fastcall **)(struct IDataTransferBroker *, DWORD *))(v2 + 160))(a2, &dwProcessId);
  (*(void (__fastcall **)(struct IDataTransferBroker *, DWORD *))(*(_QWORD *)a2 + 168LL))(a2, &v6);
  *((_DWORD *)this + 29) = 0;
  if ( dwProcessId && IsProcessWWAHost(dwProcessId) )
    *((_DWORD *)this + 29) |= 1u;
  if ( v6 )
  {
    if ( IsProcessWWAHost(v6) )
      *((_DWORD *)this + 29) |= 2u;
  }
}
