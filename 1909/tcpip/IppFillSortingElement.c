/*
 * XREFs of IppFillSortingElement @ 0x1C00B1D14
 * Callers:
 *     IppEvaluateSortInformationEx @ 0x1C00B1700 (IppEvaluateSortInformationEx.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C007F914 (RtlAcquireReadLock.c)
 *     IppGetRouteKey @ 0x1C00B1B08 (IppGetRouteKey.c)
 *     IppGetRouteKeyUnderLock @ 0x1C00B1BD8 (IppGetRouteKeyUnderLock.c)
 *     CommonPrefixLength @ 0x1C00B2424 (CommonPrefixLength.c)
 *     IppFindWolContext @ 0x1C00C03C4 (IppFindWolContext.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D6EF0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

void __fastcall IppFillSortingElement(__int64 a1, int a2, int a3, IN6_ADDR *a4, __int64 a5, int *a6, __int64 a7)
{
  IN6_ADDR *v9; // r12
  int v10; // eax
  __int64 v11; // rdx
  _DWORD *v12; // r15
  __int64 v13; // r8
  _BYTE *v14; // rax
  __int64 v15; // r12
  KIRQL v16; // al
  unsigned int LockArray_high; // ecx
  unsigned int v18; // ebx
  __int64 v19; // rbx
  int RouteKeyUnderLock; // ebx
  __int64 v21; // r8
  char v22; // dl
  char v23; // cl
  __int64 v24; // r15
  char v25; // al
  char v26; // dl
  char v27; // bl
  unsigned __int8 v28; // al
  char *v29; // rbx
  IN6_ADDR *v30; // r15
  char *v31; // r9
  __int64 v32; // r11
  unsigned int v33; // edx
  char *v34; // r10
  IN6_ADDR *v35; // r8
  UCHAR v36; // cl
  char v37; // al
  IN6_ADDR *v38; // rbx
  __int64 v39; // rax
  int v40; // r13d
  char *v41; // rbx
  IN6_ADDR *v42; // r15
  int v43; // eax
  int v44; // ecx
  char *v45; // r9
  __int64 v46; // r11
  unsigned int v47; // edx
  char *v48; // r10
  IN6_ADDR *v49; // r8
  UCHAR v50; // cl
  char v51; // al
  IN6_ADDR *v52; // rax
  __int64 v53; // rdx
  __int64 v54; // r8
  __int64 v55; // rcx
  bool v56; // sf
  __int64 WolContext; // rax
  KIRQL NewIrql; // [rsp+20h] [rbp-E0h]
  KIRQL NewIrqla; // [rsp+20h] [rbp-E0h]
  KIRQL NewIrqlb; // [rsp+20h] [rbp-E0h]
  unsigned int Size; // [rsp+24h] [rbp-DCh]
  KIRQL Size_4; // [rsp+28h] [rbp-D8h] BYREF
  IN6_ADDR *v63; // [rsp+30h] [rbp-D0h]
  __int64 v64; // [rsp+38h] [rbp-C8h]
  int v65; // [rsp+40h] [rbp-C0h]
  int v66; // [rsp+44h] [rbp-BCh]
  int v67; // [rsp+48h] [rbp-B8h]
  _BYTE *v68; // [rsp+50h] [rbp-B0h]
  __int64 v69; // [rsp+58h] [rbp-A8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v71; // [rsp+78h] [rbp-88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v72; // [rsp+90h] [rbp-70h] BYREF
  IN6_ADDR v73; // [rsp+A8h] [rbp-58h] BYREF
  IN6_ADDR v74; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v75[48]; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v76[56]; // [rsp+F8h] [rbp-8h] BYREF
  _BYTE v77[80]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v78[80]; // [rsp+180h] [rbp+80h] BYREF

  v65 = a3;
  v9 = a4;
  v63 = a4;
  memset(v76, 0, 0x30uLL);
  memset(v78, 0, 0x48uLL);
  v10 = *a6;
  v11 = *(_QWORD *)(**((_QWORD **)a6 + 1) + 40LL);
  v64 = v11;
  if ( v10 == 1634496585 )
  {
    v12 = (_DWORD *)**((_QWORD **)a6 + 2);
  }
  else if ( v10 == 1701736521 )
  {
    v12 = a6 + 34;
  }
  else
  {
    v12 = &`IppAddressFromNextHop'::`2'::ZeroAddress;
  }
  v13 = *(unsigned __int16 *)(*(_QWORD *)(v11 + 16) + 6LL);
  *(_DWORD *)(a1 + 4) = v65;
  *(_WORD *)(a1 + 8) = 0;
  *(_DWORD *)a1 = a2;
  Size = v13;
  *(_DWORD *)(a1 + 12) = *(_DWORD *)(*((_QWORD *)a6 + 1) + 408LL);
  *(_BYTE *)(a1 + 8) = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a6 + 1) + 40LL) + 20LL) != 131 ? 0 : 0x80;
  if ( *a6 == 1701736521 )
  {
    if ( a7 )
    {
      memset(v75, 0, sizeof(v75));
      memset(v77, 0, 0x48uLL);
      v14 = v77;
      if ( *(char **)(**((_QWORD **)a6 + 1) + 40LL) == Ipv4Global )
        v14 = v75;
      v68 = v14;
      v15 = **(_QWORD **)(a7 + 48) + 192LL;
      v16 = KfRaiseIrql(2u);
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v18 = *(_DWORD *)(v15 + 8);
      NewIrql = v16;
      memset(&LockHandle, 0, sizeof(LockHandle));
      v69 = LockArray_high;
      v19 = ((LockArray_high & v18) + 1LL) << 6;
      _InterlockedIncrement((volatile signed __int32 *)(v19 + v15));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v15) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v19 + v15));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v15, &LockHandle);
        _InterlockedIncrement((volatile signed __int32 *)(v19 + v15));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      RouteKeyUnderLock = IppGetRouteKeyUnderLock(a7, (__int64)v68);
      _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)v69 & *(_DWORD *)(v15 + 8)) + 1LL) << 6) + v15));
      KeLowerIrql(NewIrql);
      if ( RouteKeyUnderLock < 0 )
      {
        *(_BYTE *)(a1 + 8) |= 1u;
      }
      else
      {
        v21 = *((_QWORD *)a6 + 1);
        v22 = v77[20];
        if ( *(char **)(*(_QWORD *)v21 + 40LL) == Ipv4Global )
          v22 = v75[8];
        if ( !v22 && *(_DWORD *)(v21 + 412) == 1 )
        {
          v56 = *(char *)(v21 + 403) < 0;
          v13 = Size;
          v9 = v63;
          v11 = v64;
          if ( !v56 )
            *(_BYTE *)(a1 + 9) |= 1u;
          goto LABEL_15;
        }
      }
      v9 = v63;
      v11 = v64;
      v13 = Size;
    }
LABEL_15:
    if ( *((_BYTE *)a6 + 68)
      || *(_DWORD *)(*((_QWORD *)a6 + 2) + 88LL) != 1
      || (*(_BYTE *)(*((_QWORD *)a6 + 1) + 403LL) & 8) != 0 )
    {
      *(_BYTE *)(a1 + 8) |= 1u;
    }
  }
  if ( (char *)v11 == Ipv4Global && *(_DWORD *)v9->u.Byte != *v12 )
    *(_BYTE *)(a1 + 28) = CommonPrefixLength(v12, **(_QWORD **)(a5 + 16), v13);
  if ( !memcmp(v9, v12, Size) || !memcmp((const void *)(a5 + 172), v12, Size) )
    v23 = 0;
  else
    v23 = 2;
  v24 = v64;
  *(_BYTE *)(a1 + 9) = v23 | *(_BYTE *)(a1 + 9) & 0xFD;
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a5 + 168);
  if ( a7 )
  {
    if ( (char *)v24 == Ipv4Global )
    {
      IppGetRouteKey(a7, (__int64)v76);
      v25 = v76[8];
    }
    else
    {
      IppGetRouteKey(a7, (__int64)v78);
      v25 = v78[20];
    }
    *(_BYTE *)(a1 + 36) = v25;
  }
  else
  {
    *(_BYTE *)(a1 + 36) = 0;
  }
  *(_DWORD *)(a1 + 40) = v65;
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a5 + 104);
  *(_BYTE *)(a1 + 22) = *(_DWORD *)(*(_QWORD *)(a5 + 16) + 8LL) >> 28;
  *(_BYTE *)(a1 + 20) = (*(__int64 (__fastcall **)(IN6_ADDR *))(v24 + 152))(v9);
  v26 = *(_BYTE *)(a1 + 8) & 0xDF | (*((_QWORD *)a6 + 1) != *(_QWORD *)(a5 + 8) ? 0x20 : 0);
  *(_BYTE *)(a1 + 8) = v26;
  v27 = v26 & 0xBF | (*(_BYTE *)(a5 + 60) != 69 ? 0 : 0x40);
  *(_BYTE *)(a1 + 8) = v27;
  v28 = CommonPrefixLength(v9, **(_QWORD **)(a5 + 16), Size);
  *(_BYTE *)(a1 + 21) = v28;
  if ( v28 == 8 * Size )
    *(_BYTE *)(a1 + 8) = v27 | 0x10;
  if ( (unsigned int)v28 > *(_DWORD *)(a5 + 156) )
    *(_BYTE *)(a1 + 21) = *(_BYTE *)(a5 + 156);
  if ( *(_BYTE *)(v24 + 17617) )
    *(_BYTE *)(a1 + 21) = 0;
  v29 = 0LL;
  v73 = (IN6_ADDR)0LL;
  v30 = v9;
  if ( Size != 16 )
  {
    v30 = &v73;
    v66 = *(_DWORD *)v9->u.Byte;
    v73 = in6addr_v4mappedprefix;
    *(_DWORD *)&v73.u.Word[6] = v66;
  }
  NewIrqla = KfRaiseIrql(2u);
  memset(&v71, 0, sizeof(v71));
  _InterlockedIncrement(&dword_1C0206DE8);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C0206DE8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v71);
    _InterlockedIncrement(&dword_1C0206DE8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v71);
  }
  if ( !dword_1C0206DF0 )
    goto LABEL_88;
  v31 = (char *)qword_1C0206DF8;
  v32 = (unsigned int)dword_1C0206DF0;
  do
  {
    v33 = *((_DWORD *)v31 + 4);
    v34 = v31;
    v35 = v30;
    while ( v33 > 8 )
    {
      v36 = v35->u.Byte[0];
      v35 = (IN6_ADDR *)((char *)v35 + 1);
      v37 = *v34++;
      if ( v36 != v37 )
        goto LABEL_45;
      v33 -= 8;
    }
    if ( (!v33 || v35->u.Byte[0] >> (8 - v33) == (unsigned __int8)*v34 >> (8 - v33))
      && (!v29 || *((_DWORD *)v29 + 4) < *((_DWORD *)v31 + 4)) )
    {
      v29 = v31;
    }
LABEL_45:
    v31 += 28;
    --v32;
  }
  while ( v32 );
  if ( !v29 )
LABEL_88:
    v29 = (char *)&NullPrefixPolicy;
  v38 = *(IN6_ADDR **)(v29 + 20);
  _InterlockedDecrement(&dword_1C0206DE8);
  v63 = v38;
  KeLowerIrql(NewIrqla);
  v39 = v64;
  v40 = HIDWORD(v38);
  *(_DWORD *)(a1 + 16) = (_DWORD)v38;
  *(_BYTE *)(a1 + 20) = (*(__int64 (__fastcall **)(IN6_ADDR *))(v39 + 152))(v9);
  v41 = 0LL;
  v42 = **(IN6_ADDR ***)(a5 + 16);
  v74 = (IN6_ADDR)0LL;
  if ( Size != 16 )
  {
    v43 = *(_DWORD *)v42->u.Byte;
    v44 = *(_DWORD *)v42->u.Byte >> 8;
    v42 = &v74;
    v67 = v43;
    v74 = in6addr_v4mappedprefix;
    v74.u.Byte[13] = v44;
    v74.u.Byte[12] = v43;
    v74.u.Byte[15] = HIBYTE(v43);
    v74.u.Byte[14] = BYTE2(v43);
  }
  NewIrqlb = KfRaiseIrql(2u);
  memset(&v72, 0, sizeof(v72));
  _InterlockedIncrement(&dword_1C0206DE8);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C0206DE8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v72);
    _InterlockedIncrement(&dword_1C0206DE8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v72);
  }
  if ( !dword_1C0206DF0 )
    goto LABEL_89;
  v45 = (char *)qword_1C0206DF8;
  v46 = (unsigned int)dword_1C0206DF0;
  do
  {
    v47 = *((_DWORD *)v45 + 4);
    v48 = v45;
    v49 = v42;
    while ( v47 > 8 )
    {
      v50 = v49->u.Byte[0];
      v49 = (IN6_ADDR *)((char *)v49 + 1);
      v51 = *v48++;
      if ( v50 != v51 )
        goto LABEL_62;
      v47 -= 8;
    }
    if ( (!v47 || v49->u.Byte[0] >> (8 - v47) == (unsigned __int8)*v48 >> (8 - v47))
      && (!v41 || *((_DWORD *)v41 + 4) < *((_DWORD *)v45 + 4)) )
    {
      v41 = v45;
    }
LABEL_62:
    v45 += 28;
    --v46;
  }
  while ( v46 );
  if ( !v41 )
LABEL_89:
    v41 = (char *)&NullPrefixPolicy;
  v52 = *(IN6_ADDR **)(v41 + 20);
  _InterlockedDecrement(&dword_1C0206DE8);
  v63 = v52;
  KeLowerIrql(NewIrqlb);
  if ( v40 != HIDWORD(v63) && v40 != -1 && HIDWORD(v63) != -1 )
    *(_BYTE *)(a1 + 8) |= 8u;
  v55 = *(_DWORD *)(*(_QWORD *)(a5 + 16) + 8LL) >> 28;
  LOBYTE(v55) = *(_BYTE *)(a1 + 20) - v55;
  LOBYTE(v53) = *(_BYTE *)(a1 + 8) & 0xFD | ((_BYTE)v55 != 0 ? 2 : 0);
  *(_BYTE *)(a1 + 8) = v53;
  if ( *(_DWORD *)(a5 + 104) != 4 )
  {
    LOBYTE(v53) = v53 | 4;
    *(_BYTE *)(a1 + 8) = v53;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v55, v53, v54) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)a6 + 1) + 40LL) + 36LL) & 0x1400) == 0x1400 )
    {
      RtlAcquireReadLock((volatile signed __int32 *)(*(_QWORD *)(a5 + 8) + 384LL), &Size_4);
      WolContext = IppFindWolContext(a5);
      if ( !WolContext || !*(_DWORD *)(WolContext + 16) )
        *(_BYTE *)(a1 + 9) |= 4u;
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a5 + 8) + 392LL));
      KeLowerIrql(Size_4);
    }
    else
    {
      *(_BYTE *)(a1 + 9) |= 4u;
    }
  }
}
