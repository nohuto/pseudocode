/*
 * XREFs of EQoSpReportUrlApplicationCollision @ 0x1C013CD60
 * Callers:
 *     EQoSCleanupPolicyTablesOnModuleStop @ 0x1C0139C3C (EQoSCleanupPolicyTablesOnModuleStop.c)
 *     EQoSProcessPolicyChangeNotification @ 0x1C0209A64 (EQoSProcessPolicyChangeNotification.c)
 * Callees:
 *     McTemplateK0qqq @ 0x1C013DAB4 (McTemplateK0qqq.c)
 */

void EQoSpReportUrlApplicationCollision()
{
  unsigned int v0; // ebx
  __int64 v1; // rbp
  unsigned int Arg2; // edi
  __int64 v3; // rsi
  ULONG TimeIncrement; // eax
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rbp
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // kr00_8
  unsigned __int64 v9; // rcx
  unsigned int Arg1; // ecx
  unsigned __int64 v11; // rdx

  v0 = 0;
  v1 = MEMORY[0xFFFFF78000000320];
  Arg2 = _InterlockedExchange(&EQoSPolicyUrlApplicationCollisions, 0);
  v3 = _InterlockedExchange64(&EQoSpPolicyUrlApplicationCollisionsLastCheckpoint, MEMORY[0xFFFFF78000000320]);
  if ( Arg2 )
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
      v11 = v9 / 0x3C;
      if ( v9 / 0x3C > 0xFFFFFFFF )
        LODWORD(v11) = -1;
      v0 = v11;
      Arg1 = (unsigned int)v9 % 0x3C;
    }
    else
    {
      Arg1 = 1;
    }
    if ( (Microsoft_Windows_EQoSEnableBits & 2) != 0 )
      McTemplateK0qqq(
        (PMCGEN_TRACE_CONTEXT)&EQOS_EVENT_PROVIDER_Context,
        &UrlQosApplicationConflictInfo,
        0LL,
        v0,
        Arg1,
        Arg2);
  }
}
