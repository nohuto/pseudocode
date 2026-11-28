/*
 * XREFs of IppSortDestinationAddresses @ 0x1C0066AEC
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C0065C70 (IpNlpSetSessionInfo.c)
 * Callees:
 *     IppCreateSortedAddressPairs @ 0x1C0066CB8 (IppCreateSortedAddressPairs.c)
 *     IppFlattenAddressList @ 0x1C0067F18 (IppFlattenAddressList.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 */

__int64 __fastcall IppSortDestinationAddresses(int a1, __int64 a2, unsigned int a3, unsigned int *a4)
{
  PVOID v8; // rdi
  PVOID PoolWithTag; // rax
  void *v10; // rbx
  int v11; // ebp
  unsigned __int64 v12; // r15
  size_t v13; // rbp
  int SortedAddressPairs; // esi
  unsigned int v15; // ecx
  PVOID v16; // rsi
  _OWORD *v17; // rdx
  __int64 v18; // r9
  unsigned int *v19; // r8
  __int64 v20; // rax
  int v22; // [rsp+40h] [rbp-48h] BYREF
  PVOID P; // [rsp+48h] [rbp-40h] BYREF
  PVOID v24[2]; // [rsp+50h] [rbp-38h] BYREF
  unsigned int v25; // [rsp+A0h] [rbp+18h] BYREF

  P = 0LL;
  v22 = 0;
  v25 = 0;
  v8 = 0LL;
  if ( !a3 )
  {
    *a4 = 0;
    return 0LL;
  }
  if ( 28 * (unsigned __int64)a3 > 0xFFFFFFFF
    || (PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 28 * a3, 0x73617049u), (v10 = PoolWithTag) == 0LL) )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C0206F33 & 8) == 0 )
      return 3221225626LL;
LABEL_25:
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return 3221225626LL;
  }
  v11 = IppFlattenAddressList(a2, a3, PoolWithTag);
  if ( v11 < 0 )
  {
    ExFreePoolWithTag(v10, 0);
    return (unsigned int)v11;
  }
  v12 = 16LL * a3;
  v13 = 0xFFFFFFFFLL;
  if ( v12 <= 0xFFFFFFFF )
  {
    v13 = (unsigned int)v12;
    v8 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v12, 0x73617049u);
  }
  if ( !v8 )
  {
    ExFreePoolWithTag(v10, 0);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C0206F33 & 8) == 0 )
      return 3221225626LL;
    goto LABEL_25;
  }
  memmove(v8, (const void *)(a2 + 8), v13);
  SortedAddressPairs = IppCreateSortedAddressPairs(
                         a1,
                         (unsigned int)&P,
                         (unsigned int)&v22,
                         (_DWORD)v10,
                         a3,
                         (__int64)v24,
                         (__int64)&v25);
  if ( SortedAddressPairs >= 0 )
  {
    if ( P )
      ExFreePoolWithTag(P, 0);
    v15 = v25;
    v16 = v24[0];
    if ( v25 )
    {
      v17 = a4 + 2;
      v18 = v25;
      v19 = (unsigned int *)((char *)v24[0] + 4);
      do
      {
        v20 = *v19;
        v19 += 2;
        *v17++ = *((_OWORD *)v8 + v20);
        --v18;
      }
      while ( v18 );
    }
    *a4 = v15;
    ExFreePoolWithTag(v8, 0);
    ExFreePoolWithTag(v10, 0);
    if ( v16 )
      ExFreePoolWithTag(v16, 0);
    return 0LL;
  }
  ExFreePoolWithTag(v10, 0);
  ExFreePoolWithTag(v8, 0);
  return (unsigned int)SortedAddressPairs;
}
