/*
 * XREFs of IppUpdateBestSourceAddress @ 0x1C007C460
 * Callers:
 *     IppFindBestSourceAddressOnHost @ 0x1C0061EFC (IppFindBestSourceAddressOnHost.c)
 *     IpNlpQueryPathInfomation @ 0x1C0063140 (IpNlpQueryPathInfomation.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C0063BB8 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     IppFindOrCreatePath @ 0x1C0078030 (IppFindOrCreatePath.c)
 *     IppGetAllBestRouteParameters @ 0x1C007B440 (IppGetAllBestRouteParameters.c)
 *     IppNeighborSetTimeout @ 0x1C008B464 (IppNeighborSetTimeout.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 *     IppAddressFromNextHop @ 0x1C0179A4C (IppAddressFromNextHop.c)
 *     CommonPrefixLength @ 0x1C01868BC (CommonPrefixLength.c)
 *     IppTraceSourceAddressSelection @ 0x1C0193F58 (IppTraceSourceAddressSelection.c)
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
  unsigned int v10; // r12d
  char *v12; // rbp
  IN6_ADDR *v13; // rdi
  KIRQL v14; // r15
  char *v15; // r10
  __int64 v16; // r11
  unsigned int v17; // r8d
  char *v18; // r9
  unsigned int v19; // esi
  IN6_ADDR *v20; // rax
  UCHAR v21; // dl
  char v22; // cl
  unsigned __int64 v23; // rbp
  unsigned __int64 v24; // rbp
  __int64 *v25; // rbx
  unsigned int v26; // r8d
  int v27; // edi
  __int64 v28; // r13
  unsigned __int8 v29; // cl
  unsigned __int8 v30; // dl
  unsigned int v31; // esi
  int v32; // r9d
  __int64 v33; // r14
  int v34; // eax
  __int64 v35; // rdi
  unsigned int v36; // r8d
  _DWORD *v37; // rbx
  unsigned int *v38; // r13
  __int64 result; // rax
  int v40; // eax
  int v41; // ecx
  __int64 v42; // r12
  int v43; // ecx
  int v44; // eax
  __int64 v45; // r9
  int v46; // eax
  int v47; // ecx
  __int64 v48; // rdx
  __int64 v49; // r11
  int v50; // ebx
  const void *v51; // rdx
  const void *v52; // rdx
  bool v53; // di
  const void *v54; // rdx
  char v55; // al
  bool v56; // zf
  unsigned int v57; // eax
  unsigned int v58; // ecx
  __int64 v59; // rcx
  unsigned int v60; // r10d
  __int64 Hop; // rdi
  unsigned int v62; // ebx
  unsigned int v63; // eax
  unsigned int v64; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-80h] BYREF
  IN6_ADDR v70; // [rsp+70h] [rbp-68h] BYREF

  v10 = 0;
  if ( *(int *)(a1 + 104) < 3 || (*(_BYTE *)(a1 + 56) & 1) != 0 )
    return 2LL;
  v12 = 0LL;
  v13 = **(IN6_ADDR ***)(a1 + 16);
  if ( (_DWORD)Size != 16 )
  {
    v40 = *(_DWORD *)v13->u.Byte;
    v41 = *(_DWORD *)v13->u.Byte >> 8;
    v13 = &v70;
    v70 = in6addr_v4mappedprefix;
    v70.u.Byte[13] = v41;
    v70.u.Byte[12] = v40;
    v70.u.Byte[15] = HIBYTE(v40);
    v70.u.Byte[14] = BYTE2(v40);
  }
  v14 = KfRaiseIrql(2u);
  _InterlockedIncrement(&dword_1C0202EE8);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C0202EE8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &LockHandle);
    _InterlockedIncrement(&dword_1C0202EE8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( !dword_1C0202EF0 )
    goto LABEL_62;
  v15 = (char *)qword_1C0202EF8;
  v16 = (unsigned int)dword_1C0202EF0;
  do
  {
    v17 = *((_DWORD *)v15 + 4);
    v18 = v15;
    v19 = v17;
    v20 = v13;
    if ( v17 <= 8 )
    {
LABEL_12:
      if ( (!v17 || v20->u.Byte[0] >> (8 - v17) == (unsigned __int8)*v18 >> (8 - v17))
        && (!v12 || *((_DWORD *)v12 + 4) < v19) )
      {
        v12 = v15;
      }
    }
    else
    {
      while ( 1 )
      {
        v21 = v20->u.Byte[0];
        v20 = (IN6_ADDR *)((char *)v20 + 1);
        v22 = *v18++;
        if ( v21 != v22 )
          break;
        v17 -= 8;
        if ( v17 <= 8 )
          goto LABEL_12;
      }
    }
    v15 += 28;
    --v16;
  }
  while ( v16 );
  if ( !v12 )
LABEL_62:
    v12 = (char *)&NullPrefixPolicy;
  v23 = *(_QWORD *)(v12 + 20);
  _InterlockedDecrement(&dword_1C0202EE8);
  v24 = HIDWORD(v23);
  KeLowerIrql(v14);
  v25 = *(__int64 **)(a1 + 16);
  v26 = 0;
  v27 = 1;
  v28 = *v25;
  if ( (_DWORD)Size )
  {
    while ( 1 )
    {
      v29 = *(_BYTE *)(v26 + v28);
      v30 = Buf1[v26];
      if ( v30 != v29 )
        break;
      if ( ++v26 == (_DWORD)Size )
        goto LABEL_19;
    }
    v32 = 0;
    if ( ((v29 ^ v30) & 0x80u) == 0 )
    {
      do
        ++v32;
      while ( ((1 << (7 - v32)) & v30) == ((1 << (7 - v32)) & v29) );
    }
    v31 = v32 + 8 * v26;
  }
  else
  {
LABEL_19:
    v31 = 8 * v26;
  }
  v33 = *a2;
  v34 = 8 * Size;
  if ( !*a2 )
  {
    v35 = a1;
    v36 = 0;
    LOBYTE(v10) = v31 == v34;
LABEL_27:
    v37 = a4;
LABEL_28:
    v38 = a3;
LABEL_29:
    if ( (byte_1C0206F35 & 2) != 0 )
      IppTraceSourceAddressSelection(v35, v33, Buf1, v36);
    *a2 = v35;
    result = v10;
    *v38 = v31;
    *v37 = v24;
    return result;
  }
  if ( v31 == v34 )
  {
    v10 = 1;
    v36 = 16;
    v35 = a1;
    goto LABEL_27;
  }
  v42 = *(_QWORD *)(v33 + 16);
  v43 = *((_DWORD *)v25 + 2) >> 28;
  v44 = *(_DWORD *)(v42 + 8) >> 28;
  if ( v44 == v43 )
  {
    v45 = a1;
    v46 = *(_DWORD *)(v33 + 104);
    v47 = *(_DWORD *)(a1 + 104);
    if ( v46 == v47 )
    {
      v48 = *(_QWORD *)(a1 + 8);
      if ( (*(_QWORD *)(v33 + 8) == a9) == (v48 == a9) )
      {
        v49 = (__int64)a10;
        if ( a10 )
        {
          v50 = *a10;
          if ( *a10 == 1701736521 )
          {
            v51 = a10 + 34;
          }
          else if ( v50 == 1634496585 )
          {
            v51 = (const void *)**((_QWORD **)a10 + 2);
          }
          else
          {
            v51 = &`IppAddressFromNextHop'::`2'::ZeroAddress;
          }
          if ( memcmp(Buf1, v51, (unsigned int)Size) )
          {
            if ( v50 == 1701736521 )
              v52 = a10 + 34;
            else
              v52 = v50 == 1634496585
                  ? (const void *)**((_QWORD **)a10 + 2)
                  : &`IppAddressFromNextHop'::`2'::ZeroAddress;
            v53 = memcmp((const void *)(a1 + 180), v52, (unsigned int)Size) == 0;
            if ( v50 == 1701736521 )
              v54 = a10 + 34;
            else
              v54 = v50 == 1634496585
                  ? (const void *)**((_QWORD **)a10 + 2)
                  : &`IppAddressFromNextHop'::`2'::ZeroAddress;
            if ( v53 != (memcmp((const void *)(v33 + 180), v54, (unsigned int)Size) == 0) )
            {
              v10 = 0;
              v36 = 81;
              v56 = !v53;
              v35 = a1;
              if ( !v56 )
                goto LABEL_27;
              goto LABEL_58;
            }
          }
          v49 = (__int64)a10;
          v27 = 1;
          v45 = a1;
        }
        v37 = a4;
        if ( (*a4 == a7) == ((_DWORD)v24 == a7) )
        {
          v55 = *(_BYTE *)(v45 + 60);
          if ( v55 != 69 )
            v27 = 0;
          v56 = (*(_BYTE *)(v33 + 60) == 69) == v27;
          v35 = a1;
          if ( v56 )
          {
            v57 = *(_DWORD *)(v33 + 176);
            v58 = *(_DWORD *)(a1 + 176);
            if ( v57 == v58 )
            {
              if ( v49
                && *(char **)(**(_QWORD **)(v49 + 8) + 40LL) == &Ipv4Global
                && *(_DWORD *)Buf1 != *(_DWORD *)IppAddressFromNextHop(v49) )
              {
                Hop = IppAddressFromNextHop(v59);
                v62 = CommonPrefixLength(Hop, v28, v60);
                v63 = CommonPrefixLength(Hop, *(_QWORD *)v42, (unsigned int)Size);
                v35 = a1;
                if ( v62 > v63 )
                {
                  v10 = 0;
                  v36 = 114;
                  goto LABEL_27;
                }
                v36 = 114;
              }
              else
              {
                v64 = *(_DWORD *)(a1 + 160);
                v36 = 128;
                v38 = a3;
                if ( v31 <= v64 )
                  v64 = v31;
                v10 = 0;
                v31 = v64;
                if ( *a3 < v64 )
                  goto LABEL_29;
              }
            }
            else
            {
              v10 = 0;
              v36 = 113;
              if ( v57 < v58 )
                goto LABEL_28;
            }
            goto LABEL_58;
          }
          v10 = 0;
          v36 = 112;
          v56 = v55 == 69;
        }
        else
        {
          v35 = a1;
          v10 = 0;
          v56 = (_DWORD)v24 == a7;
          v36 = 96;
        }
        if ( v56 )
          goto LABEL_28;
        goto LABEL_58;
      }
      v10 = 0;
      v36 = 80;
      v35 = a1;
      if ( v48 == a9 )
        goto LABEL_27;
    }
    else
    {
      v10 = 0;
      v36 = 48;
      v35 = a1;
      if ( v46 < v47 )
        goto LABEL_27;
    }
  }
  else
  {
    v35 = a1;
    v36 = 32;
    if ( v44 >= (unsigned int)v43 )
    {
      v10 = 0;
      if ( a6 <= v43 )
        goto LABEL_27;
    }
    else
    {
      v10 = 0;
      if ( v44 < a6 )
        goto LABEL_27;
    }
  }
LABEL_58:
  if ( (byte_1C0206F35 & 2) != 0 )
    IppTraceSourceAddressSelection(v33, v35, Buf1, v36);
  return 0LL;
}
