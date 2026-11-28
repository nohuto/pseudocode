/*
 * XREFs of IpNlpFeatureFallbackCheck @ 0x1C0189B20
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C007E2B4 (RoReferenceEx.c)
 *     IppLocalityDereferenceGlobal @ 0x1C009C204 (IppLocalityDereferenceGlobal.c)
 *     IppGetNetworkTableEntry @ 0x1C009C324 (IppGetNetworkTableEntry.c)
 *     FallbackCreate @ 0x1C00CD520 (FallbackCreate.c)
 *     McTemplateK0q @ 0x1C014EB9C (McTemplateK0q.c)
 *     FallbackCheck @ 0x1C0197E48 (FallbackCheck.c)
 */

char __fastcall IpNlpFeatureFallbackCheck(_QWORD *a1, int a2, _DWORD *a3)
{
  char v3; // bl
  __int64 v4; // rdi
  _DWORD *v5; // rcx
  const EVENT_DESCRIPTOR *v6; // rdx
  KIRQL v7; // si
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NetworkTableEntry; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v9; // rdi
  char *Blink; // rax
  __int128 v12; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  v4 = *(_QWORD *)(*a1 + 8LL);
  if ( a2 )
    return 0;
  v5 = (_DWORD *)a1[21];
  if ( !v5 )
  {
    *a3 = 1;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020AC9B & 1) == 0 )
      return 0;
    v6 = (const EVENT_DESCRIPTOR *)&FEATURE_FALLBACK_NONEXTHOP;
    goto LABEL_17;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v4 + 40) + 20LL) == 24 || *v5 == 1634496585 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020AC9B & 1) == 0 )
      return 0;
    v6 = (const EVENT_DESCRIPTOR *)&FEATURE_FALLBACK_LOOPBACK;
LABEL_17:
    McTemplateK0q((struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context, v6, &MICROSOFT_TCPIP_PROVIDER, 0);
    return 0;
  }
  if ( !RoReferenceEx(&dword_1C020AD60) )
    return 0;
  v7 = KeAcquireSpinLockRaiseToDpc(&qword_1C020ADB8);
  v12 = *(_OWORD *)(v4 + 920);
  NetworkTableEntry = IppGetNetworkTableEntry(&v12);
  v9 = NetworkTableEntry;
  if ( NetworkTableEntry )
  {
    Blink = (char *)NetworkTableEntry[3].Linkage.Blink;
    if ( Blink || (Blink = FallbackCreate(0), (v9[3].Linkage.Blink = (_LIST_ENTRY *)Blink) != 0LL) )
      v3 = FallbackCheck(Blink, &v9[1]);
  }
  KeReleaseSpinLock(&qword_1C020ADB8, v7);
  IppLocalityDereferenceGlobal();
  return v3;
}
