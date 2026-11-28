/*
 * XREFs of IppUpdateBestSourceAddress @ 0x1C00725E0
 * Callers:
 *     IppNeighborSetTimeout @ 0x1C00323C8 (IppNeighborSetTimeout.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C003E95C (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     IppFindOrCreatePath @ 0x1C0070720 (IppFindOrCreatePath.c)
 *     IppFindBestSourceAddressOnHost @ 0x1C0071F94 (IppFindBestSourceAddressOnHost.c)
 *     IppGetAllBestRouteParameters @ 0x1C0072A04 (IppGetAllBestRouteParameters.c)
 * Callees:
 *     CommonPrefixLength @ 0x1C00B6A44 (CommonPrefixLength.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D44F0 (memcmp.c)
 *     IppAddressFromNextHop @ 0x1C017B66C (IppAddressFromNextHop.c)
 *     IppTraceSourceAddressSelection @ 0x1C01955F4 (IppTraceSourceAddressSelection.c)
 */

__int64 __fastcall IppUpdateBestSourceAddress(
        __int64 a1,
        __int64 *a2,
        unsigned int *a3,
        _DWORD *a4,
        _BYTE *Buf1,
        int a6,
        int a7,
        size_t Size,
        __int64 a9,
        int *a10)
{
  unsigned int v10; // esi
  unsigned int v12; // r15d
  unsigned int v13; // r14d
  char *v14; // rbx
  IN6_ADDR *v15; // rdi
  char *v16; // r9
  __int64 v17; // r11
  unsigned int v18; // edx
  char *v19; // r10
  IN6_ADDR *v20; // r8
  UCHAR v21; // cl
  char v22; // al
  __int64 v23; // rax
  __int64 *v24; // rbx
  unsigned int v25; // r8d
  int v26; // r10d
  __int64 v27; // rdx
  unsigned __int8 v28; // cl
  unsigned __int8 v29; // dl
  unsigned int v30; // edi
  int v31; // r9d
  int v32; // eax
  __int64 v33; // r12
  int v34; // ebx
  unsigned int *v35; // rsi
  unsigned int v37; // ecx
  int v38; // ecx
  int v39; // eax
  bool v40; // cc
  int v41; // eax
  int v42; // ecx
  int v43; // eax
  __int64 v44; // r8
  int v45; // ebx
  const void *v46; // r15
  const void *v47; // rdx
  const void *v48; // rdx
  char v49; // dl
  bool v50; // zf
  unsigned int v51; // eax
  __int64 v52; // rcx
  unsigned int v53; // r10d
  __int64 Hop; // rdi
  unsigned int v55; // ebx
  unsigned int v56; // eax
  KIRQL NewIrql; // [rsp+20h] [rbp-71h]
  KIRQL NewIrqla; // [rsp+20h] [rbp-71h]
  int v60; // [rsp+34h] [rbp-5Dh]
  unsigned int v61; // [rsp+38h] [rbp-59h]
  __int64 v62; // [rsp+40h] [rbp-51h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-31h] BYREF
  IN6_ADDR v66; // [rsp+78h] [rbp-19h] BYREF

  v10 = 0;
  v12 = 0;
  if ( *(int *)(a1 + 104) < 3 )
    return 2LL;
  v13 = 1;
  if ( (*(_BYTE *)(a1 + 56) & 1) != 0 )
    return 2LL;
  v14 = 0LL;
  v15 = **(IN6_ADDR ***)(a1 + 16);
  v66 = (IN6_ADDR)0LL;
  if ( (_DWORD)Size != 16 )
  {
    v41 = *(_DWORD *)v15->u.Byte;
    v42 = *(_DWORD *)v15->u.Byte >> 8;
    v15 = &v66;
    v66 = in6addr_v4mappedprefix;
    v66.u.Byte[13] = v42;
    v66.u.Byte[12] = v41;
    v66.u.Byte[15] = HIBYTE(v41);
    v66.u.Byte[14] = BYTE2(v41);
  }
  NewIrql = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedAdd(&dword_1C0206DC8, 1u);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C0206DC8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &LockHandle);
    _InterlockedAdd(&dword_1C0206DC8, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( !dword_1C0206DD0 )
    goto LABEL_62;
  v16 = (char *)qword_1C0206DD8;
  v17 = (unsigned int)dword_1C0206DD0;
  do
  {
    v18 = *((_DWORD *)v16 + 4);
    v19 = v16;
    v20 = v15;
    while ( v18 > 8 )
    {
      v21 = v20->u.Byte[0];
      v20 = (IN6_ADDR *)((char *)v20 + 1);
      v22 = *v19++;
      if ( v21 != v22 )
        goto LABEL_15;
      v18 -= 8;
    }
    if ( (!v18 || v20->u.Byte[0] >> (8 - v18) == (unsigned __int8)*v19 >> (8 - v18))
      && (!v14 || *((_DWORD *)v14 + 4) < *((_DWORD *)v16 + 4)) )
    {
      v14 = v16;
    }
LABEL_15:
    v16 += 28;
    --v17;
  }
  while ( v17 );
  if ( !v14 )
LABEL_62:
    v14 = (char *)&NullPrefixPolicy;
  v23 = *(_QWORD *)(v14 + 20);
  _InterlockedDecrement(&dword_1C0206DC8);
  v60 = HIDWORD(v23);
  KeLowerIrql(NewIrql);
  v24 = *(__int64 **)(a1 + 16);
  v25 = 0;
  v26 = Size;
  v27 = *v24;
  v62 = *v24;
  if ( (_DWORD)Size )
  {
    while ( 1 )
    {
      v28 = Buf1[v25];
      v29 = *(_BYTE *)(v25 + v27);
      if ( v28 != v29 )
        break;
      v27 = *v24;
      if ( ++v25 == (_DWORD)Size )
        goto LABEL_20;
    }
    v31 = 0;
    if ( ((v29 ^ v28) & 0x80u) == 0 )
    {
      do
        ++v31;
      while ( (v28 & (1 << (7 - v31))) == (v29 & (1 << (7 - v31))) );
    }
    v26 = Size;
    v30 = v31 + 8 * v25;
  }
  else
  {
LABEL_20:
    v30 = 8 * v25;
  }
  v32 = 8 * v26;
  v61 = v30;
  v33 = *a2;
  if ( !*a2 )
  {
    LOBYTE(v10) = v30 == v32;
    v13 = v10;
LABEL_28:
    v34 = v60;
LABEL_29:
    v35 = a3;
LABEL_30:
    if ( (byte_1C020AC95 & 2) != 0 )
      IppTraceSourceAddressSelection(a1, v33, Buf1, v12);
    *a2 = a1;
    *v35 = v30;
    *a4 = v34;
    return v13;
  }
  if ( v30 == v32 )
  {
    v12 = 16;
    goto LABEL_28;
  }
  v37 = *((_DWORD *)v24 + 2);
  *(_QWORD *)v66.u.Byte = *(_QWORD *)(v33 + 16);
  v38 = v37 >> 28;
  v39 = *(_DWORD *)(*(_QWORD *)v66.u.Byte + 8LL) >> 28;
  if ( v39 != v38 )
  {
    v12 = 32;
    v13 = 0;
    if ( v39 >= (unsigned int)v38 )
    {
      if ( a6 <= v38 )
        goto LABEL_28;
      goto LABEL_38;
    }
    v40 = v39 < a6;
    goto LABEL_37;
  }
  v43 = *(_DWORD *)(v33 + 104);
  v40 = v43 < *(_DWORD *)(a1 + 104);
  if ( v43 != *(_DWORD *)(a1 + 104) )
  {
    v12 = 48;
    v13 = 0;
LABEL_37:
    if ( v40 )
      goto LABEL_28;
    goto LABEL_38;
  }
  v44 = *(_QWORD *)(a1 + 8);
  if ( (*(_QWORD *)(v33 + 8) == a9) == (v44 == a9) )
  {
    if ( !a10 )
      goto LABEL_55;
    v45 = *a10;
    v46 = &`IppAddressFromNextHop'::`2'::ZeroAddress;
    if ( *a10 == 1701736521 )
      v47 = a10 + 34;
    else
      v47 = v45 == 1634496585 ? (const void *)**((_QWORD **)a10 + 2) : &`IppAddressFromNextHop'::`2'::ZeroAddress;
    if ( !memcmp(Buf1, v47, (unsigned int)Size) )
      goto LABEL_55;
    if ( v45 == 1701736521 )
      v48 = a10 + 34;
    else
      v48 = v45 == 1634496585 ? (const void *)**((_QWORD **)a10 + 2) : &`IppAddressFromNextHop'::`2'::ZeroAddress;
    NewIrqla = memcmp((const void *)(a1 + 172), v48, (unsigned int)Size) == 0;
    if ( v45 == 1634496585 )
    {
      v46 = (const void *)**((_QWORD **)a10 + 2);
    }
    else if ( v45 == 1701736521 )
    {
      v46 = a10 + 34;
    }
    if ( NewIrqla == (memcmp((const void *)(v33 + 172), v46, (unsigned int)Size) == 0) )
    {
LABEL_55:
      v34 = v60;
      if ( (*a4 == a7) == (v60 == a7) )
      {
        v49 = *(_BYTE *)(a1 + 60);
        if ( (*(_BYTE *)(v33 + 60) == 69) == (v49 == 69) )
        {
          v51 = *(_DWORD *)(v33 + 168);
          if ( v51 == *(_DWORD *)(a1 + 168) )
          {
            if ( a10
              && *(char **)(**((_QWORD **)a10 + 1) + 40LL) == &Ipv4Global
              && *(_DWORD *)Buf1 != *(_DWORD *)IppAddressFromNextHop(a10) )
            {
              Hop = IppAddressFromNextHop(v52);
              v12 = 114;
              v55 = CommonPrefixLength(Hop, v62, v53);
              v13 = 0;
              if ( v55 > (unsigned int)CommonPrefixLength(Hop, **(_QWORD **)v66.u.Byte, (unsigned int)Size) )
              {
                v30 = v61;
                goto LABEL_28;
              }
            }
            else
            {
              v56 = *(_DWORD *)(a1 + 156);
              v13 = 0;
              v35 = a3;
              v12 = 128;
              if ( v30 <= v56 )
                v56 = v30;
              v30 = v56;
              if ( *a3 < v56 )
                goto LABEL_30;
            }
          }
          else
          {
            v12 = 113;
            v13 = 0;
            if ( v51 < *(_DWORD *)(a1 + 168) )
              goto LABEL_29;
          }
          goto LABEL_38;
        }
        v12 = 112;
        v50 = v49 == 69;
      }
      else
      {
        v12 = 96;
        v50 = v60 == a7;
      }
      v13 = 0;
      if ( v50 )
        goto LABEL_29;
      goto LABEL_38;
    }
    v12 = 81;
    v13 = 0;
    if ( NewIrqla )
      goto LABEL_28;
  }
  else
  {
    v12 = 80;
    v13 = 0;
    if ( v44 == a9 )
      goto LABEL_28;
  }
LABEL_38:
  if ( (byte_1C020AC95 & 2) != 0 )
    IppTraceSourceAddressSelection(v33, a1, Buf1, v12);
  return 0LL;
}
