/*
 * XREFs of ExpressSwitchUpdateLinkLatency @ 0x1C00573C0
 * Callers:
 *     ExpressProcessNewUpstreamSwitchPortBridge @ 0x1C005A8B0 (ExpressProcessNewUpstreamSwitchPortBridge.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpressSwitchUpdateLinkLatency(_DWORD *a1)
{
  __int64 v2; // rbx
  struct _KEVENT *v3; // rdi
  __int64 v4; // rax
  __int64 v5; // rax
  unsigned int v6; // edx
  unsigned int v7; // eax
  struct _KEVENT *v8; // rcx
  _DWORD *v9; // rbp
  unsigned int v10; // ecx
  __int64 v11; // rax
  unsigned int v12; // ecx
  unsigned int v13; // eax
  __int64 v14; // rax
  unsigned int v15; // ecx
  unsigned int v16; // eax
  int v17; // edx
  unsigned int v18; // edx

  if ( (PciSystemWideHackFlags & 0x40) == 0 )
  {
    v2 = *(_QWORD *)(*(_QWORD *)a1 + 24LL);
    v3 = **(struct _KEVENT ***)(v2 + 8);
    if ( *(_DWORD *)v2 == 4 )
    {
      KeEnterCriticalRegion();
      KeWaitForSingleObject(&v3[7], Executive, 0, 0, 0LL);
      if ( *(_BYTE *)(v2 + 1354) )
        a1[4] = *(_DWORD *)(v2 + 1364);
      v4 = *(_QWORD *)(v2 + 1336);
      if ( *(_BYTE *)(v4 + 18) )
        a1[5] = *(_DWORD *)(v4 + 28);
      if ( *(_BYTE *)(v2 + 1355) )
      {
        v5 = *(_QWORD *)(v2 + 1336);
        if ( *(_BYTE *)(v5 + 19) )
        {
          v6 = *(_DWORD *)(v2 + 1372);
          v7 = *(_DWORD *)(v5 + 36);
          if ( v6 <= v7 )
            v6 = v7;
          a1[6] = v6;
        }
      }
      v8 = v3 + 7;
    }
    else
    {
      v9 = *(_DWORD **)(v2 + 1456);
      KeEnterCriticalRegion();
      KeWaitForSingleObject(&v3[7], Executive, 0, 0, 0LL);
      if ( *(_BYTE *)(v2 + 1354) )
      {
        v10 = v9[4];
        if ( v10 <= *(_DWORD *)(v2 + 1364) )
          v10 = *(_DWORD *)(v2 + 1364);
        a1[4] = v10;
      }
      v11 = *(_QWORD *)(v2 + 1336);
      if ( *(_BYTE *)(v11 + 18) )
      {
        v12 = v9[5];
        v13 = *(_DWORD *)(v11 + 28);
        if ( v12 <= v13 )
          v12 = v13;
        a1[5] = v12;
      }
      if ( *(_BYTE *)(v2 + 1355) )
      {
        v14 = *(_QWORD *)(v2 + 1336);
        if ( *(_BYTE *)(v14 + 19) )
        {
          v15 = *(_DWORD *)(v2 + 1372);
          v16 = *(_DWORD *)(v14 + 36);
          if ( v15 <= v16 )
            v15 = v16;
          a1[6] = v15;
        }
      }
      v17 = v9[6];
      if ( v17 )
      {
        v18 = v17 + 1000;
        if ( v18 <= a1[6] )
          v18 = a1[6];
        a1[6] = v18;
      }
      v8 = v3 + 7;
    }
    KeSetEvent(v8, 0, 0);
    KeLeaveCriticalRegion();
  }
  return 0LL;
}
