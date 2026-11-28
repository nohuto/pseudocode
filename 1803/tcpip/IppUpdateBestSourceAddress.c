/*
 * XREFs of IppUpdateBestSourceAddress @ 0x1C003C88C
 * Callers:
 *     IppFindNextHopAndSourceAtDpc @ 0x1C003BA28 (IppFindNextHopAndSourceAtDpc.c)
 *     IppFindOrCreatePath @ 0x1C003CCC0 (IppFindOrCreatePath.c)
 *     IppNeighborTimeout @ 0x1C0075544 (IppNeighborTimeout.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C00766B4 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 * Callees:
 *     IppAddressFromNextHop @ 0x1C002F284 (IppAddressFromNextHop.c)
 *     CommonPrefixLength @ 0x1C002F710 (CommonPrefixLength.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 *     IppTraceSourceAddressSelection @ 0x1C016B46C (IppTraceSourceAddressSelection.c)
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
  bool v10; // si
  unsigned int v12; // ebp
  char *v13; // rbx
  IN6_ADDR *v14; // r15
  KIRQL v15; // r13
  char *v16; // r9
  __int64 v17; // r11
  unsigned int v18; // edx
  char *v19; // r10
  IN6_ADDR *v20; // r8
  UCHAR v21; // cl
  char v22; // al
  unsigned __int64 v23; // rax
  __int64 v24; // rbx
  unsigned int v25; // r8d
  int v26; // r10d
  __int64 v27; // rdx
  unsigned __int8 v28; // cl
  unsigned __int8 v29; // dl
  unsigned int v30; // r12d
  int v31; // r9d
  int v32; // eax
  __int64 v33; // r15
  int v34; // r13d
  unsigned int *v35; // rbx
  unsigned int v37; // ecx
  int v38; // ecx
  int v39; // eax
  bool v40; // cc
  int v41; // eax
  int v42; // ecx
  int v43; // eax
  int v44; // ecx
  __int64 v45; // r8
  int v46; // ebx
  const void *v47; // rbp
  const void *v48; // rdx
  const void *v49; // rdx
  bool v50; // r13
  char v51; // dl
  bool v52; // zf
  unsigned int v53; // eax
  unsigned int v54; // ecx
  __int64 v55; // rcx
  void *Hop; // rdi
  int v57; // r10d
  unsigned int v58; // ebx
  unsigned int v59; // eax
  unsigned __int64 v61; // [rsp+28h] [rbp-A0h]
  __int64 v62; // [rsp+30h] [rbp-98h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-80h] BYREF
  IN6_ADDR v66; // [rsp+60h] [rbp-68h] BYREF

  v10 = 0;
  v12 = 0;
  if ( *(int *)(a1 + 104) < 3 || (*(_BYTE *)(a1 + 56) & 1) != 0 )
    return 2LL;
  v13 = 0LL;
  v14 = **(IN6_ADDR ***)(a1 + 16);
  if ( (_DWORD)Size != 16 )
  {
    v41 = *(_DWORD *)v14->u.Byte;
    v42 = *(_DWORD *)v14->u.Byte >> 8;
    v14 = &v66;
    v66 = in6addr_v4mappedprefix;
    v66.u.Byte[13] = v42;
    v66.u.Byte[12] = v41;
    v66.u.Byte[15] = HIBYTE(v41);
    v66.u.Byte[14] = BYTE2(v41);
  }
  v15 = KfRaiseIrql(2u);
  _InterlockedIncrement(&dword_1C01E6008);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C01E6008);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &LockHandle);
    _InterlockedIncrement(&dword_1C01E6008);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( !dword_1C01E6010 )
    goto LABEL_62;
  v16 = (char *)Src;
  v17 = (unsigned int)dword_1C01E6010;
  do
  {
    v18 = *((_DWORD *)v16 + 4);
    v19 = v16;
    v20 = v14;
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
      && (!v13 || *((_DWORD *)v13 + 4) < *((_DWORD *)v16 + 4)) )
    {
      v13 = v16;
    }
LABEL_15:
    v16 += 28;
    --v17;
  }
  while ( v17 );
  if ( !v13 )
LABEL_62:
    v13 = (char *)&NullPrefixPolicy;
  v23 = *(_QWORD *)(v13 + 20);
  _InterlockedDecrement(&dword_1C01E6008);
  v61 = HIDWORD(v23);
  KeLowerIrql(v15);
  v24 = *(_QWORD *)(a1 + 16);
  v25 = 0;
  v26 = Size;
  v27 = *(_QWORD *)v24;
  v62 = *(_QWORD *)v24;
  if ( (_DWORD)Size )
  {
    while ( 1 )
    {
      v28 = Buf1[v25];
      v29 = *(_BYTE *)(v25 + v27);
      if ( v28 != v29 )
        break;
      v27 = *(_QWORD *)v24;
      if ( ++v25 == (_DWORD)Size )
        goto LABEL_20;
    }
    v31 = 0;
    if ( ((v29 ^ v28) & 0x80u) == 0 )
    {
      do
        ++v31;
      while ( ((1 << (7 - v31)) & v28) == ((1 << (7 - v31)) & v29) );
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
  v33 = *a2;
  if ( !*a2 )
  {
    v10 = v30 == v32;
LABEL_28:
    v34 = v61;
LABEL_29:
    v35 = a3;
LABEL_30:
    if ( (dword_1C01E9F14 & 0x200) != 0 )
      IppTraceSourceAddressSelection(a1, v33, Buf1, v12);
    *a2 = a1;
    *v35 = v30;
    *a4 = v34;
    return v10;
  }
  if ( v30 == v32 )
  {
    v10 = 1;
    v12 = 16;
    goto LABEL_28;
  }
  v37 = *(_DWORD *)(v24 + 8);
  *(_QWORD *)v66.u.Byte = *(_QWORD *)(v33 + 16);
  v38 = v37 >> 28;
  v39 = *(_DWORD *)(*(_QWORD *)v66.u.Byte + 8LL) >> 28;
  if ( v39 != v38 )
  {
    v12 = 32;
    if ( v39 >= (unsigned int)v38 )
    {
      if ( a6 <= v38 )
        goto LABEL_28;
      goto LABEL_57;
    }
    v40 = v39 < a6;
    goto LABEL_37;
  }
  v43 = *(_DWORD *)(v33 + 104);
  v44 = *(_DWORD *)(a1 + 104);
  v40 = v43 < v44;
  if ( v43 != v44 )
  {
    v12 = 48;
LABEL_37:
    if ( v40 )
      goto LABEL_28;
    goto LABEL_57;
  }
  v45 = *(_QWORD *)(a1 + 8);
  if ( (*(_QWORD *)(v33 + 8) == a9) == (v45 == a9) )
  {
    if ( !a10 )
      goto LABEL_53;
    v46 = *a10;
    v47 = &`IppAddressFromNextHop'::`2'::ZeroAddress;
    if ( *a10 == 1701736521 )
      v48 = a10 + 52;
    else
      v48 = v46 == 1634496585 ? (const void *)**((_QWORD **)a10 + 2) : &`IppAddressFromNextHop'::`2'::ZeroAddress;
    if ( !memcmp(Buf1, v48, (unsigned int)Size) )
      goto LABEL_53;
    if ( v46 == 1701736521 )
      v49 = a10 + 52;
    else
      v49 = v46 == 1634496585 ? (const void *)**((_QWORD **)a10 + 2) : &`IppAddressFromNextHop'::`2'::ZeroAddress;
    v50 = memcmp((const void *)(a1 + 172), v49, (unsigned int)Size) == 0;
    if ( v46 == 1634496585 )
    {
      v47 = (const void *)**((_QWORD **)a10 + 2);
    }
    else if ( v46 == 1701736521 )
    {
      v47 = a10 + 52;
    }
    if ( v50 == (memcmp((const void *)(v33 + 172), v47, (unsigned int)Size) == 0) )
    {
LABEL_53:
      v34 = v61;
      if ( (*a4 == a7) == ((_DWORD)v61 == a7) )
      {
        v51 = *(_BYTE *)(a1 + 60);
        if ( (*(_BYTE *)(v33 + 60) == 69) == (v51 == 69) )
        {
          v53 = *(_DWORD *)(v33 + 168);
          v54 = *(_DWORD *)(a1 + 168);
          if ( v53 == v54 )
          {
            if ( a10
              && *(int **)(**((_QWORD **)a10 + 1) + 40LL) == &Ipv4Global
              && *(_DWORD *)Buf1 != *(_DWORD *)IppAddressFromNextHop((__int64)a10) )
            {
              Hop = IppAddressFromNextHop(v55);
              v12 = 114;
              v58 = CommonPrefixLength((__int64)Hop, v62, v57);
              if ( v58 > (unsigned int)CommonPrefixLength((__int64)Hop, **(_QWORD **)v66.u.Byte, Size) )
                goto LABEL_29;
            }
            else
            {
              v59 = *(_DWORD *)(a1 + 156);
              v12 = 128;
              v35 = a3;
              if ( v30 <= v59 )
                v59 = v30;
              v30 = v59;
              if ( *a3 < v59 )
                goto LABEL_30;
            }
          }
          else
          {
            v12 = 113;
            if ( v53 < v54 )
              goto LABEL_29;
          }
          goto LABEL_57;
        }
        v12 = 112;
        v52 = v51 == 69;
      }
      else
      {
        v12 = 96;
        v52 = (_DWORD)v61 == a7;
      }
      if ( v52 )
        goto LABEL_29;
    }
    else
    {
      v12 = 81;
      if ( v50 )
        goto LABEL_28;
    }
  }
  else
  {
    v12 = 80;
    if ( v45 == a9 )
      goto LABEL_28;
  }
LABEL_57:
  if ( (dword_1C01E9F14 & 0x200) != 0 )
    IppTraceSourceAddressSelection(v33, a1, Buf1, v12);
  return 0LL;
}
