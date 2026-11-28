/*
 * XREFs of IpFlcReturnNetworkAddressList @ 0x1C0080C80
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppGetNextAddress @ 0x1C0080EE8 (IppGetNextAddress.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 */

__int64 __fastcall IpFlcReturnNetworkAddressList(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  int v3; // r9d
  _WORD *v4; // rbx
  __int64 *v5; // r12
  int v6; // r9d
  __int64 v7; // rax
  __int64 *v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rax
  __int16 v11; // r13
  unsigned int v12; // r14d
  unsigned int v13; // esi
  unsigned int v14; // r15d
  unsigned __int64 v15; // rax
  unsigned int v16; // ebp
  signed int v17; // ecx
  unsigned int v18; // eax
  _WORD *PoolWithTag; // rax
  __int64 v20; // r8
  __int64 *v21; // r8
  int NextAddress; // edi
  __int64 *v23; // rbp
  __int64 v24; // rdi
  __int64 v25; // r8
  int v26; // esi
  int v28; // r9d
  unsigned __int16 v29; // [rsp+20h] [rbp-78h]
  unsigned int v30; // [rsp+24h] [rbp-74h]
  __int64 v31; // [rsp+28h] [rbp-70h] BYREF
  __int64 *v32; // [rsp+30h] [rbp-68h]
  _DWORD *v33; // [rsp+38h] [rbp-60h]
  _QWORD *v34; // [rsp+40h] [rbp-58h]
  _BYTE v35[16]; // [rsp+48h] [rbp-50h] BYREF

  v3 = *(_DWORD *)(a1 + 8);
  v4 = 0LL;
  v31 = 0LL;
  v5 = *(__int64 **)a1;
  v33 = a3;
  v34 = a2;
  v6 = v3 - 1;
  if ( v6 )
  {
    v28 = v6 - 1;
    if ( v28 )
    {
      if ( v28 == 2 )
        v7 = 81LL;
      else
        v7 = 84LL;
    }
    else
    {
      v7 = 78LL;
    }
  }
  else
  {
    v7 = 75LL;
  }
  v8 = &v5[v7];
  v9 = *v5;
  v32 = v8;
  v10 = *(_QWORD *)(v9 + 40);
  v11 = *(_WORD *)(v10 + 28);
  v29 = *(_WORD *)(*(_QWORD *)(v10 + 16) + 6LL);
  v12 = 20;
  if ( v11 != 2 )
    v12 = 32;
  while ( 1 )
  {
    v13 = 0;
    if ( v4 )
      ExFreePoolWithTag(v4, 0x614E4C4Eu);
    v14 = *((_DWORD *)v8 + 4);
    v4 = 0LL;
    v15 = v12 * (unsigned __int64)v14;
    v16 = -1;
    if ( v15 <= 0xFFFFFFFF )
      v16 = v12 * v14;
    v30 = v16;
    v17 = v15 > 0xFFFFFFFF ? 0xC0000095 : 0;
    if ( v15 <= 0xFFFFFFFF )
    {
      v18 = v16 + 6;
      v16 = -1;
      if ( v18 >= 6 )
        v16 = v18;
      v17 = v18 < 6 ? 0xC0000095 : 0;
      v30 = v16;
    }
    if ( v17 < 0 )
    {
      NextAddress = -1073741675;
      goto LABEL_26;
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v16, 0x614E4C4Eu);
    v4 = PoolWithTag;
    if ( !PoolWithTag )
      break;
    memset(PoolWithTag, 0, v16);
    v21 = v32;
    v4[2] = (v11 != 2) + 2;
    NextAddress = IppGetNextAddress(v5, 0LL, v21, &v31);
    if ( !NextAddress )
    {
      v23 = v32;
      do
      {
        if ( v13 >= v14 )
          break;
        v24 = v31;
        v25 = v12 * v13;
        if ( v11 == 2 )
        {
          *(_DWORD *)((char *)v4 + v25 + 6) = 131088;
          *(_DWORD *)((char *)v4 + v25 + 14) = ***(_DWORD ***)(v24 + 16);
        }
        else
        {
          *(_DWORD *)((char *)v4 + v25 + 6) = 196636;
          *(_OWORD *)((char *)v4 + v25 + 18) = *(_OWORD *)**(_QWORD **)(v24 + 16);
          *(_DWORD *)((char *)v4 + v25 + 34) = *(_DWORD *)(*(_QWORD *)(v24 + 16) + 8LL);
        }
        memmove(v35, **(const void ***)(v24 + 16), v29);
        IppDereferenceLocalAddress(v24);
        ++*(_DWORD *)v4;
        ++v13;
        NextAddress = IppGetNextAddress(v5, v35, v23, &v31);
      }
      while ( !NextAddress );
      v16 = v30;
    }
    if ( v13 == v14 && NextAddress >= 0 )
      NextAddress = 261;
    if ( NextAddress != 261 )
      goto LABEL_26;
    v8 = v32;
  }
  NextAddress = -1073741670;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
    McTemplateK0z(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v20,
      L"Network address list for FL provider (IPNG)");
LABEL_26:
  v26 = 0;
  if ( NextAddress != -2147483622 )
    v26 = NextAddress;
  if ( v26 < 0 && v4 )
  {
    ExFreePoolWithTag(v4, 0x614E4C4Eu);
    v4 = 0LL;
  }
  *v33 = v4 != 0LL ? v16 : 0;
  *v34 = v4;
  return (unsigned int)v26;
}
