/*
 * XREFs of IppSendMulticastDiscoveryRecords @ 0x1C009A2B0
 * Callers:
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C0099CDC (IppProcessMulticastDiscoveryTimeoutEvents.c)
 * Callees:
 *     IppPopGenericList @ 0x1C009A450 (IppPopGenericList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

__int64 __fastcall IppSendMulticastDiscoveryRecords(_DWORD *a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  _QWORD *v4; // rbx
  unsigned int v6; // r14d
  char v7; // r15
  __int64 v8; // r13
  unsigned int v9; // r11d
  int v10; // r8d
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 *v14; // rdi
  unsigned int v15; // r8d
  unsigned int v16; // r11d
  int v17; // r10d
  int v18; // eax
  int v19; // eax
  __int64 v20; // r8
  void *v21; // rax
  unsigned int v23; // eax
  int v24; // r9d
  int v25; // r14d
  int v26; // edx
  _DWORD *PoolWithTag; // rax
  _DWORD *v28; // r12
  unsigned int Size; // [rsp+30h] [rbp-38h]
  unsigned int Size_4; // [rsp+34h] [rbp-34h]
  int v31; // [rsp+38h] [rbp-30h]
  unsigned int v32; // [rsp+3Ch] [rbp-2Ch]
  size_t v33; // [rsp+40h] [rbp-28h]
  __int64 v34; // [rsp+48h] [rbp-20h] BYREF
  __int64 *v35; // [rsp+50h] [rbp-18h]
  unsigned __int8 v37; // [rsp+B8h] [rbp+50h]
  __int64 v39; // [rsp+C8h] [rbp+60h]

  v39 = a4;
  v4 = a3;
  v37 = 0;
  v6 = 0;
  v7 = 0;
  v8 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  v9 = *(unsigned __int16 *)(*(_QWORD *)(v8 + 16) + 6LL);
  *a3 = 0LL;
  Size = v9;
  v10 = a1[94];
  v11 = 24;
  v12 = 48LL;
  v34 = 0LL;
  if ( (char *)v8 != Ipv4Global )
    v11 = 48;
  v13 = (unsigned int)(v10 - v11);
  v35 = &v34;
  Size_4 = v13;
  if ( *(_QWORD *)a2 )
  {
    while ( 1 )
    {
      v14 = (__int64 *)IppPopGenericList(a2, v12, v13, a4);
      v17 = *(unsigned __int16 *)(v8 + 62);
      a4 = *((unsigned int *)v14 + 3);
      v18 = v17 + a4 * *(unsigned __int16 *)(*(_QWORD *)(v8 + 16) + 6LL);
      if ( v6 )
        break;
      v12 = *(unsigned __int16 *)(v8 + 60);
      if ( (int)v12 + v18 <= v15 )
      {
        v6 = v12 + v18;
LABEL_7:
        *v35 = (__int64)v14;
        v35 = v14;
        if ( !*(_QWORD *)a2 )
          v7 = 1;
        goto LABEL_9;
      }
      v7 = 1;
      v23 = (v15 - (unsigned int)v12 - v17) / v16;
      if ( !v23 )
        v23 = 1;
      *((_DWORD *)v14 + 3) = v23;
      v24 = a4 - v23;
      v32 = v23;
      v31 = v24;
      v25 = *(unsigned __int16 *)(v8 + 60);
      v26 = *(unsigned __int16 *)(v8 + 62) + v23 * *(unsigned __int16 *)(*(_QWORD *)(v8 + 16) + 6LL);
      *v35 = (__int64)v14;
      v6 = v26 + v25;
      v35 = v14;
      if ( ((*((_DWORD *)v14 + 2) - 2) & 0xFFFFFFFD) == 0 )
        goto LABEL_10;
      v33 = v16 * v24;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v33 + 32, 0x676E7049u);
      v28 = PoolWithTag;
      if ( !PoolWithTag )
        goto LABEL_10;
      memset(PoolWithTag, 0, 0x20uLL);
      v28[2] = *((_DWORD *)v14 + 2);
      v28[3] = v31;
      memmove(v28 + 4, v14 + 2, Size);
      memmove((char *)v28 + Size + 16, (char *)v14 + Size * (v32 + 1) + 16, v33);
      v4 = a3;
      **(_QWORD **)(a2 + 8) = v28;
      *(_QWORD *)(a2 + 8) = v28;
LABEL_9:
      if ( !v7 )
        goto LABEL_14;
LABEL_10:
      v19 = (*(__int64 (__fastcall **)(_DWORD *, _QWORD, __int64, _QWORD *))(v8 + 256))(a1, v6, v34, v4);
      v6 = 0;
      v20 = v37;
      v7 = 0;
      if ( v19 >= 0 )
        v20 = 1LL;
      v37 = v20;
      if ( v34 )
      {
        do
        {
          v21 = (void *)IppPopGenericList(&v34, v12, v20, a4);
          ExFreePoolWithTag(v21, 0);
        }
        while ( v34 );
LABEL_14:
        LOBYTE(v20) = v37;
      }
      if ( !*(_QWORD *)a2 )
      {
        if ( (_BYTE)v20 )
        {
          **(_QWORD **)(v39 + 8) = v4;
          *(_QWORD *)(v39 + 8) = v4 + 26;
        }
        return 0LL;
      }
      v13 = Size_4;
    }
    if ( v18 + v6 > v15 )
    {
      v7 = 1;
      **(_QWORD **)(a2 + 8) = v14;
      *(_QWORD *)(a2 + 8) = v14;
      goto LABEL_9;
    }
    v6 += v18;
    goto LABEL_7;
  }
  return 0LL;
}
