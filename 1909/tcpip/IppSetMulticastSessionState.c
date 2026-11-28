/*
 * XREFs of IppSetMulticastSessionState @ 0x1C009A788
 * Callers:
 *     IpNlpCleanupSessionInfo @ 0x1C0069880 (IpNlpCleanupSessionInfo.c)
 *     IppProcessJoinRequest @ 0x1C009BE04 (IppProcessJoinRequest.c)
 *     IppProcessLeaveRequest @ 0x1C0183B68 (IppProcessLeaveRequest.c)
 *     IppProcessSetMulticastFilter @ 0x1C0183C30 (IppProcessSetMulticastFilter.c)
 *     IppUninitializeSessionState @ 0x1C0183F68 (IppUninitializeSessionState.c)
 * Callees:
 *     IppModifyMulticastSessionState @ 0x1C009A858 (IppModifyMulticastSessionState.c)
 *     IppGetMulticastSessionStateSourceList @ 0x1C009C5B4 (IppGetMulticastSessionStateSourceList.c)
 *     memcmp @ 0x1C00D6EF0 (memcmp.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 */

__int64 __fastcall IppSetMulticastSessionState(__int64 a1, __int64 a2, int a3, unsigned int a4, void *Src)
{
  unsigned int v5; // r14d
  char *v6; // rdi
  char *PoolWithTagPriority; // rsi
  __int64 v10; // r15
  __int64 v11; // rcx
  size_t v12; // r13
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // rcx
  unsigned int v16; // eax
  unsigned int v17; // ebx
  char *v19; // rax
  _QWORD *v20; // r12
  _QWORD *i; // rbx
  unsigned int v22; // ebp
  char *v23; // [rsp+40h] [rbp-48h]
  unsigned int v24; // [rsp+90h] [rbp+8h]

  v5 = 0;
  v24 = 0;
  v6 = 0LL;
  PoolWithTagPriority = 0LL;
  v10 = a2;
  v11 = *(_QWORD *)(**(_QWORD **)(*(_QWORD *)(a2 + 56) + 8LL) + 40LL);
  v12 = *(unsigned __int16 *)(*(_QWORD *)(v11 + 16) + 6LL);
  v13 = *(_DWORD *)(a2 + 48);
  if ( v13 )
  {
    PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority(
                                    (POOL_TYPE)512,
                                    (unsigned int)(v12 * v13),
                                    0x676E7049u,
                                    LowPoolPriority);
    if ( !PoolWithTagPriority )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
        McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
      return (unsigned int)-1073741670;
    }
  }
  if ( *(_DWORD *)(v10 + 24) == a3 )
  {
    if ( a4 )
    {
      v5 = a4;
      v19 = (char *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, a4 * (unsigned int)v12, 0x676E7049u, LowPoolPriority);
      v6 = v19;
      if ( !v19 )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
          McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
        v17 = -1073741670;
        goto LABEL_5;
      }
      memmove(v19, Src, a4 * (unsigned int)v12);
    }
    v20 = (_QWORD *)(v10 + 32);
    for ( i = *(_QWORD **)(v10 + 32); i != v20; i = (_QWORD *)*i )
    {
      v22 = 0;
      if ( !v5 )
        goto LABEL_28;
      do
      {
        v23 = &v6[(unsigned int)v12 * v22];
        if ( !memcmp(i + 2, v23, v12) )
          break;
        ++v22;
      }
      while ( v22 < v5 );
      v10 = a2;
      v20 = (_QWORD *)(a2 + 32);
      if ( v22 < v5 )
      {
        --v5;
        memmove(v23, &v6[(unsigned int)v12 * v5], v12);
      }
      else
      {
LABEL_28:
        memmove(&PoolWithTagPriority[v24 * (unsigned int)v12], i + 2, v12);
        ++v24;
      }
    }
    v16 = IppModifyMulticastSessionState(v11, v10, v24, PoolWithTagPriority, a3, v5, v6);
  }
  else
  {
    v14 = *(_DWORD *)(v10 + 48);
    IppGetMulticastSessionStateSourceList(v10, PoolWithTagPriority);
    v16 = IppModifyMulticastSessionState(v15, v10, v14, PoolWithTagPriority, a3, a4, Src);
  }
  v17 = v16;
LABEL_5:
  if ( PoolWithTagPriority )
    ExFreePoolWithTag(PoolWithTagPriority, 0);
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
  return v17;
}
