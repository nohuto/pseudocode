/*
 * XREFs of IppQueueMulticastDiscoveryRecord @ 0x1C009B86C
 * Callers:
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C009B3AC (IppProcessMulticastDiscoveryTimeoutEvents.c)
 * Callees:
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 *     IppIsSourceInMulticastDiscoveryReport @ 0x1C01911C4 (IppIsSourceInMulticastDiscoveryReport.c)
 */

__int64 __fastcall IppQueueMulticastDiscoveryRecord(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  _QWORD *v4; // rsi
  _QWORD *v6; // r8
  unsigned int v7; // edi
  int v9; // ebx
  size_t v10; // rbp
  _QWORD *PoolWithTag; // rax
  _QWORD *v12; // r14
  size_t v13; // r12
  __int64 v14; // rdx
  _QWORD *v15; // rbx
  char *v16; // r14
  _QWORD *v17; // rcx
  char IsSourceInMulticastDiscoveryReport; // al
  _QWORD *v20; // r8
  int v21; // ecx
  _QWORD *v22; // rbp
  int v23; // eax
  _QWORD *v24; // rbx
  _QWORD *v25; // rax
  _QWORD *v26; // rdx

  v4 = (_QWORD *)(a1 + 104);
  v6 = *(_QWORD **)(a1 + 104);
  v7 = a2;
  v9 = 0;
  v10 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 16LL) + 6LL);
  if ( v6 == (_QWORD *)(a1 + 104) )
    goto LABEL_13;
  do
  {
    LOBYTE(a2) = a3;
    IsSourceInMulticastDiscoveryReport = IppIsSourceInMulticastDiscoveryReport(v7, a2, v6, a1);
    v6 = (_QWORD *)*v20;
    v21 = v9 + 1;
    if ( !IsSourceInMulticastDiscoveryReport )
      v21 = v9;
    v9 = v21;
  }
  while ( v6 != v4 );
  if ( !v21 )
  {
LABEL_13:
    if ( v7 - 5 <= 1 )
      return 3221226011LL;
    if ( v7 - 1 <= 1 && !a3 )
      goto LABEL_6;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)(v9 * v10) + 32LL, 0x676E7049u);
  v12 = PoolWithTag;
  if ( PoolWithTag )
  {
    *PoolWithTag = 0LL;
    PoolWithTag[2] = 0LL;
    PoolWithTag[3] = 0LL;
    v13 = v10;
    *((_DWORD *)PoolWithTag + 2) = v7;
    *((_DWORD *)PoolWithTag + 3) = v9;
    memmove(PoolWithTag + 2, **(const void ***)(a1 + 16), v10);
    **(_QWORD **)(a4 + 8) = v12;
    *(_QWORD *)(a4 + 8) = v12;
    v15 = (_QWORD *)*v4;
    v16 = (char *)v12 + v10 + 16;
    if ( (_QWORD *)*v4 != v4 )
    {
      do
      {
        v22 = (_QWORD *)*v15;
        LOBYTE(v14) = a3;
        if ( (unsigned __int8)IppIsSourceInMulticastDiscoveryReport(v7, v14, v15, a1) )
        {
          memmove(v16, v15 + 4, v13);
          v16 += v13;
          if ( v7 - 5 <= 1 )
            --*((_DWORD *)v15 + 6);
        }
        if ( v7 - 3 <= 1 )
        {
          v23 = *((_DWORD *)v15 + 6);
          if ( v23 )
            *((_DWORD *)v15 + 6) = v23 - 1;
        }
        v15 = v22;
      }
      while ( v22 != v4 );
    }
LABEL_6:
    v17 = (_QWORD *)*v4;
    if ( (_QWORD *)*v4 != v4 )
    {
      do
      {
        v24 = (_QWORD *)*v17;
        if ( v7 - 1 <= 1 && !a3 && *((_BYTE *)v17 + 28) == 1 )
        {
          *((_BYTE *)v17 + 28) = 0;
          --*(_DWORD *)(a1 + 132);
        }
        if ( !*((_DWORD *)v17 + 4) && !*((_DWORD *)v17 + 5) && !*((_DWORD *)v17 + 6) && !*((_BYTE *)v17 + 28) )
        {
          v25 = (_QWORD *)*v17;
          if ( *(_QWORD **)(*v17 + 8LL) != v17 || (v26 = (_QWORD *)v17[1], (_QWORD *)*v26 != v17) )
            __fastfail(3u);
          *v26 = v25;
          v25[1] = v26;
          ExFreePoolWithTag(v17, 0);
        }
        v17 = v24;
      }
      while ( v24 != v4 );
    }
    return 0LL;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  return 3221225626LL;
}
