/*
 * XREFs of IppPersistAndDeleteLocationTableForNetwork @ 0x1C009BF90
 * Callers:
 *     IppUpdateNetworkStateWorker @ 0x1C009C140 (IppUpdateNetworkStateWorker.c)
 *     IpSetAllLocalityPrivateParameters @ 0x1C0189E30 (IpSetAllLocalityPrivateParameters.c)
 *     IppCleanupLocalityModule @ 0x1C0189E9C (IppCleanupLocalityModule.c)
 * Callees:
 *     IppGetNetworkTableEntry @ 0x1C009C324 (IppGetNetworkTableEntry.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 *     IppDeleteNetworkTableEntry @ 0x1C0189FB8 (IppDeleteNetworkTableEntry.c)
 */

void __fastcall IppPersistAndDeleteLocationTableForNetwork(_QWORD *P, __int128 *a2, char a3)
{
  char v6; // si
  _QWORD *PoolWithTag; // rax
  _QWORD *v8; // rdi
  KIRQL v9; // bp
  __int64 v10; // rcx
  __int128 v11; // [rsp+40h] [rbp-58h] BYREF
  __int128 v12; // [rsp+50h] [rbp-48h]

  v12 = 0uLL;
  v6 = 0;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0xBBD0uLL, 0x636C5049u);
  v8 = PoolWithTag;
  if ( PoolWithTag )
  {
    v12 = *a2;
    memset(PoolWithTag, 0, 0xBBD0uLL);
    v9 = KeAcquireSpinLockRaiseToDpc(&qword_1C020ADB8);
    if ( P || (v11 = *a2, (P = (_QWORD *)IppGetNetworkTableEntry(&v11)) != 0LL) )
    {
      if ( *((_BYTE *)P + 44) )
      {
        v8[1] = P[6];
        *((_OWORD *)v8 + 3001) = *((_OWORD *)P + 4);
        v10 = P[10];
        if ( v10 )
        {
          *((_BYTE *)v8 + 48041) = *(_BYTE *)(v10 + 12);
          *((_BYTE *)v8 + 48040) ^= (*((_BYTE *)v8 + 48040) ^ (4 * *(_BYTE *)(v10 + 16))) & 4;
        }
        v6 = 1;
        *((_BYTE *)P + 44) = 0;
      }
      if ( a3 )
        IppDeleteNetworkTableEntry(P);
      else
        P[7] = MEMORY[0xFFFFF78000000014];
      KeReleaseSpinLock(&qword_1C020ADB8, v9);
      if ( v6 )
        NsiSetAllParameters(0LL, 2LL, off_1C01F8020);
    }
    else
    {
      KeReleaseSpinLock(&qword_1C020ADB8, v9);
    }
    ExFreePoolWithTag(v8, 0x636C5049u);
  }
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
  {
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  }
}
