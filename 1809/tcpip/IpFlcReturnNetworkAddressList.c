/*
 * XREFs of IpFlcReturnNetworkAddressList @ 0x1C00A5410
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppGetAddressSet @ 0x1C00A5350 (IppGetAddressSet.c)
 *     IppGetNextAddress @ 0x1C00A566C (IppGetNextAddress.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 */

__int64 __fastcall IpFlcReturnNetworkAddressList(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  _WORD *v3; // rbx
  int v4; // edx
  __int64 v5; // r8
  unsigned int v6; // r12d
  __int64 AddressSet; // r13
  __int64 v8; // rcx
  __int16 v9; // r15
  unsigned int v10; // esi
  unsigned int v11; // r14d
  unsigned int v12; // ebp
  unsigned __int64 v13; // rax
  signed int v14; // ecx
  unsigned int v15; // eax
  _WORD *PoolWithTag; // rax
  __int64 v17; // rcx
  int NextAddress; // edi
  __int64 v19; // rbp
  __int64 v20; // rdi
  __int64 v21; // r8
  int v22; // esi
  unsigned __int16 v24; // [rsp+20h] [rbp-78h]
  unsigned int v25; // [rsp+24h] [rbp-74h]
  __int64 v26; // [rsp+28h] [rbp-70h] BYREF
  __int64 v27; // [rsp+30h] [rbp-68h]
  _DWORD *v28; // [rsp+38h] [rbp-60h]
  _QWORD *v29; // [rsp+40h] [rbp-58h]
  _BYTE v30[16]; // [rsp+48h] [rbp-50h] BYREF

  v29 = a2;
  v3 = 0LL;
  v4 = *(_DWORD *)(a1 + 8);
  v26 = 0LL;
  v28 = a3;
  v27 = *(_QWORD *)a1;
  v6 = 20;
  AddressSet = IppGetAddressSet(v27, v4);
  v8 = *(_QWORD *)(*(_QWORD *)v5 + 40LL);
  v9 = *(_WORD *)(v8 + 28);
  v24 = *(_WORD *)(*(_QWORD *)(v8 + 16) + 6LL);
  if ( v9 != 2 )
    v6 = 32;
  while ( 1 )
  {
    v10 = 0;
    if ( v3 )
    {
      ExFreePoolWithTag(v3, 0x614E4C4Eu);
      v3 = 0LL;
    }
    v11 = *(_DWORD *)(AddressSet + 16);
    v12 = -1;
    v13 = v6 * (unsigned __int64)v11;
    if ( v13 <= 0xFFFFFFFF )
      v12 = v6 * v11;
    v25 = v12;
    v14 = v13 > 0xFFFFFFFF ? 0xC0000095 : 0;
    if ( v13 <= 0xFFFFFFFF )
    {
      v15 = v12 + 6;
      v12 = -1;
      if ( v15 >= 6 )
        v12 = v15;
      v14 = v15 < 6 ? 0xC0000095 : 0;
      v25 = v12;
    }
    if ( v14 < 0 )
    {
      NextAddress = -1073741675;
      goto LABEL_24;
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v12, 0x614E4C4Eu);
    v3 = PoolWithTag;
    if ( !PoolWithTag )
      break;
    memset(PoolWithTag, 0, v12);
    v17 = v27;
    v3[2] = (v9 != 2) + 2;
    NextAddress = IppGetNextAddress(v17, 0LL, AddressSet, &v26);
    if ( !NextAddress )
    {
      v19 = v27;
      do
      {
        if ( v10 >= v11 )
          break;
        v20 = v26;
        v21 = v6 * v10;
        if ( v9 == 2 )
        {
          *(_DWORD *)((char *)v3 + v21 + 6) = 131088;
          *(_DWORD *)((char *)v3 + v21 + 14) = ***(_DWORD ***)(v20 + 16);
        }
        else
        {
          *(_DWORD *)((char *)v3 + v21 + 6) = 196636;
          *(_OWORD *)((char *)v3 + v21 + 18) = *(_OWORD *)**(_QWORD **)(v20 + 16);
          *(_DWORD *)((char *)v3 + v21 + 34) = *(_DWORD *)(*(_QWORD *)(v20 + 16) + 8LL);
        }
        memmove(v30, **(const void ***)(v20 + 16), v24);
        IppDereferenceLocalAddress(v20);
        ++*(_DWORD *)v3;
        ++v10;
        NextAddress = IppGetNextAddress(v19, v30, AddressSet, &v26);
      }
      while ( !NextAddress );
      v12 = v25;
    }
    if ( v10 == v11 && NextAddress >= 0 )
      NextAddress = 261;
    if ( NextAddress != 261 )
      goto LABEL_24;
  }
  NextAddress = -1073741670;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
LABEL_24:
  v22 = 0;
  if ( NextAddress != -2147483622 )
    v22 = NextAddress;
  if ( v22 < 0 && v3 )
  {
    ExFreePoolWithTag(v3, 0x614E4C4Eu);
    v3 = 0LL;
  }
  *v28 = v3 != 0LL ? v12 : 0;
  *v29 = v3;
  return (unsigned int)v22;
}
