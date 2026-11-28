/*
 * XREFs of IppSortDestinationAddresses @ 0x1C006FA14
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C006EC00 (IpNlpSetSessionInfo.c)
 * Callees:
 *     IppFlattenAddressList @ 0x1C006D414 (IppFlattenAddressList.c)
 *     IppCreateSortedAddressPairs @ 0x1C006FBD4 (IppCreateSortedAddressPairs.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 */

__int64 __fastcall IppSortDestinationAddresses(int a1, __int64 a2, unsigned int a3, unsigned int *a4)
{
  PVOID v7; // rdi
  size_t v8; // rbp
  PVOID PoolWithTag; // rax
  void *v10; // rbx
  int v11; // r12d
  unsigned __int64 v12; // rsi
  int SortedAddressPairs; // esi
  unsigned int v14; // ecx
  PVOID v15; // rsi
  _OWORD *v16; // rdx
  __int64 v17; // r9
  unsigned int *v18; // r8
  __int64 v19; // rax
  int v21; // [rsp+40h] [rbp-58h] BYREF
  PVOID P; // [rsp+48h] [rbp-50h] BYREF
  PVOID v23[9]; // [rsp+50h] [rbp-48h] BYREF
  unsigned int v25; // [rsp+B0h] [rbp+18h] BYREF

  P = 0LL;
  v21 = 0;
  v25 = 0;
  v7 = 0LL;
  if ( !a3 )
  {
    *a4 = 0;
    return 0LL;
  }
  v8 = 0xFFFFFFFFLL;
  if ( 28 * (unsigned __int64)a3 > 0xFFFFFFFF
    || (PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 28 * a3, 0x73617049u), (v10 = PoolWithTag) == 0LL) )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020ACB3 & 8) == 0 )
      return 3221225626LL;
LABEL_25:
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return 3221225626LL;
  }
  v11 = IppFlattenAddressList(a2, a3, (__int64)PoolWithTag);
  if ( v11 < 0 )
  {
    ExFreePoolWithTag(v10, 0);
    return (unsigned int)v11;
  }
  v12 = 16LL * a3;
  if ( v12 <= 0xFFFFFFFF )
  {
    v8 = (unsigned int)v12;
    v7 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v12, 0x73617049u);
  }
  if ( !v7 )
  {
    ExFreePoolWithTag(v10, 0);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020ACB3 & 8) == 0 )
      return 3221225626LL;
    goto LABEL_25;
  }
  memmove(v7, (const void *)(a2 + 8), v8);
  SortedAddressPairs = IppCreateSortedAddressPairs(
                         a1,
                         (unsigned int)&P,
                         (unsigned int)&v21,
                         (_DWORD)v10,
                         a3,
                         (__int64)v23,
                         (__int64)&v25);
  if ( SortedAddressPairs >= 0 )
  {
    if ( P )
      ExFreePoolWithTag(P, 0);
    v14 = v25;
    v15 = v23[0];
    if ( v25 )
    {
      v16 = a4 + 2;
      v17 = v25;
      v18 = (unsigned int *)((char *)v23[0] + 4);
      do
      {
        v19 = *v18;
        v18 += 2;
        *v16++ = *((_OWORD *)v7 + v19);
        --v17;
      }
      while ( v17 );
    }
    *a4 = v14;
    ExFreePoolWithTag(v7, 0);
    ExFreePoolWithTag(v10, 0);
    if ( v15 )
      ExFreePoolWithTag(v15, 0);
    return 0LL;
  }
  ExFreePoolWithTag(v10, 0);
  ExFreePoolWithTag(v7, 0);
  return (unsigned int)SortedAddressPairs;
}
