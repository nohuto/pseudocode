/*
 * XREFs of IpFlcReturnNetworkAddressList @ 0x1C0099950
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     IppGetAddressSet @ 0x1C0098BBC (IppGetAddressSet.c)
 *     IppGetNextAddress @ 0x1C0099F1C (IppGetNextAddress.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 */

__int64 __fastcall IpFlcReturnNetworkAddressList(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  int v3; // edx
  _WORD *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned int v7; // r13d
  __int64 AddressSet; // r15
  __int64 v9; // rcx
  __int16 v10; // r12
  unsigned int v11; // esi
  unsigned int v12; // ebp
  unsigned int v13; // r14d
  unsigned __int64 v14; // rax
  unsigned int v15; // eax
  _WORD *PoolWithTag; // rax
  __int64 v17; // rcx
  int NextAddress; // edi
  __int64 v19; // rbp
  __int64 v20; // rdi
  __int64 v21; // r8
  int v22; // esi
  unsigned __int16 v24; // [rsp+20h] [rbp-88h]
  __int64 v25; // [rsp+28h] [rbp-80h] BYREF
  unsigned int v26; // [rsp+30h] [rbp-78h]
  __int64 v27; // [rsp+38h] [rbp-70h]
  _DWORD *v28; // [rsp+40h] [rbp-68h]
  _QWORD *v29; // [rsp+48h] [rbp-60h]
  _QWORD v30[2]; // [rsp+50h] [rbp-58h] BYREF

  v29 = a2;
  v3 = *(_DWORD *)(a1 + 8);
  v4 = 0LL;
  v25 = 0LL;
  v28 = a3;
  v5 = *(_QWORD *)a1;
  v30[0] = 0LL;
  v30[1] = 0LL;
  v27 = v5;
  v7 = 20;
  AddressSet = IppGetAddressSet(v5, v3);
  v9 = *(_QWORD *)(*(_QWORD *)v6 + 40LL);
  v10 = *(_WORD *)(v9 + 28);
  v24 = *(_WORD *)(*(_QWORD *)(v9 + 16) + 6LL);
  if ( v10 != 2 )
    v7 = 32;
  while ( 1 )
  {
    v11 = 0;
    v12 = -1;
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 0x614E4C4Eu);
      v4 = 0LL;
    }
    v13 = *(_DWORD *)(AddressSet + 16);
    v14 = v7 * (unsigned __int64)v13;
    if ( v14 > 0xFFFFFFFF )
      goto LABEL_29;
    v15 = v14 + 6;
    if ( v15 >= 6 )
      v12 = v15;
    v26 = v12;
    if ( v15 < 6 )
    {
LABEL_29:
      NextAddress = -1073741675;
      goto LABEL_21;
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v12, 0x614E4C4Eu);
    v4 = PoolWithTag;
    if ( !PoolWithTag )
      break;
    memset(PoolWithTag, 0, v12);
    v17 = v27;
    v4[2] = (v10 != 2) + 2;
    NextAddress = IppGetNextAddress(v17, 0LL, AddressSet, &v25);
    if ( !NextAddress )
    {
      v19 = v27;
      do
      {
        if ( v11 >= v13 )
          break;
        v20 = v25;
        v21 = v7 * v11;
        if ( v10 == 2 )
        {
          *(_DWORD *)((char *)v4 + v21 + 6) = 131088;
          *(_DWORD *)((char *)v4 + v21 + 14) = ***(_DWORD ***)(v20 + 16);
        }
        else
        {
          *(_DWORD *)((char *)v4 + v21 + 6) = 196636;
          *(_OWORD *)((char *)v4 + v21 + 18) = *(_OWORD *)**(_QWORD **)(v20 + 16);
          *(_DWORD *)((char *)v4 + v21 + 34) = *(_DWORD *)(*(_QWORD *)(v20 + 16) + 8LL);
        }
        memmove(v30, **(const void ***)(v20 + 16), v24);
        IppDereferenceLocalAddress(v20);
        ++*(_DWORD *)v4;
        ++v11;
        NextAddress = IppGetNextAddress(v19, v30, AddressSet, &v25);
      }
      while ( !NextAddress );
      v12 = v26;
    }
    if ( v11 == v13 && NextAddress >= 0 )
      NextAddress = 261;
    if ( NextAddress != 261 )
      goto LABEL_21;
  }
  NextAddress = -1073741670;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
LABEL_21:
  v22 = 0;
  if ( NextAddress != -2147483622 )
    v22 = NextAddress;
  if ( v22 < 0 && v4 )
  {
    ExFreePoolWithTag(v4, 0x614E4C4Eu);
    v4 = 0LL;
  }
  *v28 = v4 != 0LL ? v12 : 0;
  *v29 = v4;
  return (unsigned int)v22;
}
