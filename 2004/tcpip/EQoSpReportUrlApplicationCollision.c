/*
 * XREFs of EQoSpReportUrlApplicationCollision @ 0x1C01454DC
 * Callers:
 *     EQoSCleanupPolicyTablesOnModuleStop @ 0x1C01421D8 (EQoSCleanupPolicyTablesOnModuleStop.c)
 *     EQoSProcessPolicyChangeNotification @ 0x1C022B1DC (EQoSProcessPolicyChangeNotification.c)
 * Callees:
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C0146220 (McTemplateK0qqq_EtwWriteTransfer.c)
 */

void EQoSpReportUrlApplicationCollision()
{
  int v0; // ebx
  __int64 v1; // rbp
  __int32 v2; // edi
  __int64 v3; // rsi
  ULONG TimeIncrement; // eax
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rbp
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // kr00_8
  unsigned __int64 v9; // rcx
  unsigned int v10; // ecx

  v0 = 0;
  v1 = MEMORY[0xFFFFF78000000320];
  v2 = _InterlockedExchange(&EQoSPolicyUrlApplicationCollisions, 0);
  v3 = _InterlockedExchange64(&EQoSpPolicyUrlApplicationCollisionsLastCheckpoint, MEMORY[0xFFFFF78000000320]);
  if ( v2 )
  {
    TimeIncrement = KeQueryTimeIncrement();
    v5 = -1LL;
    v6 = v1 - v3;
    v8 = TimeIncrement;
    v7 = v6 * TimeIncrement;
    if ( is_mul_ok(v6, v8) )
      v5 = v7;
    v9 = v5 / 0x23C34600;
    if ( v9 )
    {
      if ( v9 < 0x3C00000000LL )
        v0 = v9 / 0x3C;
      else
        v0 = -1;
      v10 = (unsigned int)v9 % 0x3C;
    }
    else
    {
      LOBYTE(v10) = 1;
    }
    if ( (Microsoft_Windows_EQoSEnableBits & 2) != 0 )
      McTemplateK0qqq_EtwWriteTransfer((unsigned int)EQOS_EVENT_PROVIDER_Context, (unsigned int)"\r", 0, v0, v10, v2);
  }
}
