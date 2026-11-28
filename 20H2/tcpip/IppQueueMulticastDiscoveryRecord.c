/*
 * XREFs of IppQueueMulticastDiscoveryRecord @ 0x1C00970B8
 * Callers:
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C0096C2C (IppProcessMulticastDiscoveryTimeoutEvents.c)
 * Callees:
 *     memmove @ 0x1C00A8400 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FB1C4 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppIsSourceInMulticastDiscoveryReport @ 0x1C0174B74 (IppIsSourceInMulticastDiscoveryReport.c)
 */

__int64 __fastcall IppQueueMulticastDiscoveryRecord(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  _QWORD *v4; // rsi
  _QWORD *v6; // r8
  unsigned int v7; // edi
  int v9; // ebx
  size_t v10; // rbp
  _QWORD *PoolWithTag; // rax
  __int64 v12; // r8
  _QWORD *v13; // r14
  size_t v14; // r12
  __int64 v15; // rdx
  _QWORD *v16; // rbx
  char *v17; // r14
  _QWORD *v18; // rcx
  char IsSourceInMulticastDiscoveryReport; // al
  _QWORD *v21; // r8
  int v22; // ecx
  _QWORD *v23; // rbp
  int v24; // eax
  _QWORD *v25; // rbx
  _QWORD *v26; // rax
  _QWORD *v27; // rdx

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
    v6 = (_QWORD *)*v21;
    v22 = v9 + 1;
    if ( !IsSourceInMulticastDiscoveryReport )
      v22 = v9;
    v9 = v22;
  }
  while ( v6 != v4 );
  if ( !v22 )
  {
LABEL_13:
    if ( v7 - 5 <= 1 )
      return 3221226011LL;
    if ( v7 - 1 <= 1 && !a3 )
      goto LABEL_6;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)(v9 * v10) + 32LL, 0x676E7049u);
  v13 = PoolWithTag;
  if ( PoolWithTag )
  {
    *PoolWithTag = 0LL;
    PoolWithTag[2] = 0LL;
    PoolWithTag[3] = 0LL;
    v14 = v10;
    *((_DWORD *)PoolWithTag + 2) = v7;
    *((_DWORD *)PoolWithTag + 3) = v9;
    memmove(PoolWithTag + 2, **(const void ***)(a1 + 16), v10);
    **(_QWORD **)(a4 + 8) = v13;
    *(_QWORD *)(a4 + 8) = v13;
    v16 = (_QWORD *)*v4;
    v17 = (char *)v13 + v10 + 16;
    if ( (_QWORD *)*v4 != v4 )
    {
      do
      {
        v23 = (_QWORD *)*v16;
        LOBYTE(v15) = a3;
        if ( (unsigned __int8)IppIsSourceInMulticastDiscoveryReport(v7, v15, v16, a1) )
        {
          memmove(v17, v16 + 4, v14);
          v17 += v14;
          if ( v7 - 5 <= 1 )
            --*((_DWORD *)v16 + 6);
        }
        if ( v7 - 3 <= 1 )
        {
          v24 = *((_DWORD *)v16 + 6);
          if ( v24 )
            *((_DWORD *)v16 + 6) = v24 - 1;
        }
        v16 = v23;
      }
      while ( v23 != v4 );
    }
LABEL_6:
    v18 = (_QWORD *)*v4;
    if ( (_QWORD *)*v4 != v4 )
    {
      do
      {
        v25 = (_QWORD *)*v18;
        if ( v7 - 1 <= 1 && !a3 && *((_BYTE *)v18 + 28) == 1 )
        {
          *((_BYTE *)v18 + 28) = 0;
          --*(_DWORD *)(a1 + 132);
        }
        if ( !*((_DWORD *)v18 + 4) && !*((_DWORD *)v18 + 5) && !*((_DWORD *)v18 + 6) && !*((_BYTE *)v18 + 28) )
        {
          v26 = (_QWORD *)*v18;
          if ( *(_QWORD **)(*v18 + 8LL) != v18 || (v27 = (_QWORD *)v18[1], (_QWORD *)*v27 != v18) )
            __fastfail(3u);
          *v27 = v26;
          v26[1] = v27;
          ExFreePoolWithTag(v18, 0);
        }
        v18 = v25;
      }
      while ( v25 != v4 );
    }
    return 0LL;
  }
  if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
    McTemplateK0z_EtwWriteTransfer(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v12,
      L"multicast discovery record (IPNG)");
  return 3221225626LL;
}
