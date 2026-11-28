/*
 * XREFs of IppProcessSessionState @ 0x1C001CEA0
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C001D470 (IppSendDatagramsCommon.c)
 *     IppInspectBuildHeaders @ 0x1C01812E0 (IppInspectBuildHeaders.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006DCA0 (RtlAcquireReadLockAtDpcLevel.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 */

__int64 __fastcall IppProcessSessionState(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // esi
  int v6; // eax
  int v8; // eax
  KIRQL v9; // r14
  unsigned __int16 v10; // cx
  char *PoolWithTagPriority; // rax
  char *v12; // rbp
  unsigned __int16 v13; // ax
  unsigned __int16 v14; // ax
  char *v15; // rax
  char *v16; // rbp
  int v17; // [rsp+48h] [rbp+10h]

  v3 = 0;
  if ( (*(_BYTE *)(a3 + 176) & 2) != 0 )
    return 0LL;
  if ( *(_DWORD *)(a3 + 36) == -1 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64))(a1 + 160))(a3 + 224) == 3 )
    {
      v8 = *(__int16 *)(a2 + 40);
      *(_DWORD *)(a3 + 36) = v8;
      if ( !v8 )
        *(_BYTE *)(a3 + 178) |= 0x10u;
    }
    else
    {
      *(_DWORD *)(a3 + 36) = *(__int16 *)(a2 + 42);
    }
  }
  v6 = *(_DWORD *)(a2 + 44);
  HIWORD(v17) = HIWORD(v6);
  if ( (*(_BYTE *)(a3 + 89) & 8) != 0 )
  {
    BYTE1(v17) = BYTE1(v6) | 8;
    LOBYTE(v17) = (v6 ^ *(_BYTE *)(a3 + 88)) & 4 ^ v6;
    v6 = v17;
  }
  *(_DWORD *)(a3 + 88) = v6;
  if ( !*(_WORD *)(a2 + 52) && !*(_WORD *)(a2 + 66) )
    return 0LL;
  v9 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(a2 + 112));
  if ( !*(_QWORD *)(a3 + 72) )
  {
    v10 = *(_WORD *)(a2 + 52);
    if ( v10 )
    {
      PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v10, 0x676E7049u, LowPoolPriority);
      v12 = PoolWithTagPriority;
      if ( !PoolWithTagPriority )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020AC93 & 8) == 0 )
          goto LABEL_23;
        goto LABEL_22;
      }
      memmove(PoolWithTagPriority, *(const void **)(a2 + 56), *(unsigned __int16 *)(a2 + 52));
      *(_QWORD *)(a3 + 72) = v12;
      *(_WORD *)(a3 + 48) = *(_WORD *)(a2 + 52);
      v13 = *(_WORD *)(a2 + 64);
      if ( v13 )
        *(_QWORD *)(a3 + 240) = &v12[v13];
    }
  }
  *(_BYTE *)(a3 + 177) ^= (*(_BYTE *)(a3 + 177) ^ (16 * *(_BYTE *)(a2 + 80))) & 0x10;
  if ( *(_QWORD *)(a3 + 80) )
    goto LABEL_19;
  v14 = *(_WORD *)(a2 + 66);
  if ( !v14 )
    goto LABEL_19;
  v15 = (char *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v14, 0x676E7049u, LowPoolPriority);
  v16 = v15;
  if ( v15 )
  {
    memmove(v15, *(const void **)(a2 + 72), *(unsigned __int16 *)(a2 + 66));
    *(_QWORD *)(a3 + 80) = v16;
    *(_WORD *)(a3 + 50) = *(_WORD *)(a2 + 66);
    *(_QWORD *)(a3 + 240) = v16 + 8;
    goto LABEL_19;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
LABEL_22:
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
LABEL_23:
  v3 = -1073741670;
LABEL_19:
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 120));
  KeLowerIrql(v9);
  return v3;
}
