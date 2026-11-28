/*
 * XREFs of IppPersistAndDeleteLocationTableForNetwork @ 0x1C00A7DA4
 * Callers:
 *     IppUpdateNetworkStateWorker @ 0x1C00A7A80 (IppUpdateNetworkStateWorker.c)
 *     IpSetAllLocalityPrivateParameters @ 0x1C0188670 (IpSetAllLocalityPrivateParameters.c)
 *     IppCleanupLocalityModule @ 0x1C01886DC (IppCleanupLocalityModule.c)
 * Callees:
 *     IppGetNetworkTableEntry @ 0x1C00A7C64 (IppGetNetworkTableEntry.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 *     IppDeleteNetworkTableEntry @ 0x1C01887E8 (IppDeleteNetworkTableEntry.c)
 */

void __fastcall IppPersistAndDeleteLocationTableForNetwork(PRTL_DYNAMIC_HASH_TABLE_ENTRY P, __int128 *a2, char a3)
{
  char v6; // si
  _QWORD *PoolWithTag; // rax
  _QWORD *v8; // rdi
  KIRQL v9; // bp
  _LIST_ENTRY *Blink; // rcx
  __int128 v11[2]; // [rsp+40h] [rbp-58h] BYREF

  v6 = 0;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0xBBD0uLL, 0x636C5049u);
  v8 = PoolWithTag;
  if ( PoolWithTag )
  {
    v11[1] = *a2;
    memset(PoolWithTag, 0, 0xBBD0uLL);
    v9 = KeAcquireSpinLockRaiseToDpc(&qword_1C0207028);
    if ( P || (v11[0] = *a2, (P = IppGetNetworkTableEntry(v11)) != 0LL) )
    {
      if ( BYTE4(P[1].Signature) )
      {
        v8[1] = P[2].Linkage.Flink;
        *((_OWORD *)v8 + 3001) = *(_OWORD *)&P[2].Signature;
        Blink = P[3].Linkage.Blink;
        if ( Blink )
        {
          *((_BYTE *)v8 + 48041) = BYTE4(Blink->Blink);
          *((_BYTE *)v8 + 48040) ^= (*((_BYTE *)v8 + 48040) ^ (4 * LOBYTE(Blink[1].Flink))) & 4;
        }
        v6 = 1;
        BYTE4(P[1].Signature) = 0;
      }
      if ( a3 )
        IppDeleteNetworkTableEntry(P);
      else
        P[2].Linkage.Blink = (_LIST_ENTRY *)MEMORY[0xFFFFF78000000014];
      KeReleaseSpinLock(&qword_1C0207028, v9);
      if ( v6 )
        NsiSetAllParameters(0LL, 2LL, off_1C01F3020);
    }
    else
    {
      KeReleaseSpinLock(&qword_1C0207028, v9);
    }
    ExFreePoolWithTag(v8, 0x636C5049u);
  }
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
  {
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  }
}
