/*
 * XREFs of IppFindAlternateRoutesForPathAtDpc @ 0x1C017BE5C
 * Callers:
 *     IpNlpSuspectPathReachability @ 0x1C00BDAF0 (IpNlpSuspectPathReachability.c)
 * Callees:
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C006DD0C (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     IppCompareRoutes @ 0x1C007AE5C (IppCompareRoutes.c)
 *     IppIsOffLinkRoute @ 0x1C0085238 (IppIsOffLinkRoute.c)
 *     IppComputeBaseHash @ 0x1C017B860 (IppComputeBaseHash.c)
 *     IppGetNeighborReachability @ 0x1C0185254 (IppGetNeighborReachability.c)
 */

__int64 __fastcall IppFindAlternateRoutesForPathAtDpc(__int64 a1, __int64 *a2, __int64 *a3, __int64 *a4)
{
  unsigned int LockArray_high; // ebp
  __int64 v6; // rbx
  char v10; // r13
  int NeighborReachability; // r12d
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // r9
  int v15; // ecx
  __int64 v16; // r11
  __int64 Data; // rcx
  _QWORD *v18; // r12
  _QWORD *v19; // rdi
  int v20; // ebp
  unsigned int v21; // esi
  int v22; // eax
  __int64 v23; // rcx
  __int64 *v24; // rax
  __int64 result; // rax
  int v26; // [rsp+40h] [rbp-78h]
  unsigned int v27; // [rsp+44h] [rbp-74h]
  int v28; // [rsp+48h] [rbp-70h]
  int v29; // [rsp+4Ch] [rbp-6Ch]
  unsigned int v30; // [rsp+50h] [rbp-68h]
  int v31; // [rsp+54h] [rbp-64h]
  unsigned int v32; // [rsp+58h] [rbp-60h]
  __int64 v33; // [rsp+60h] [rbp-58h]
  __int64 v34; // [rsp+68h] [rbp-50h]
  unsigned int v35; // [rsp+C0h] [rbp+8h]
  int v36; // [rsp+C8h] [rbp+10h]
  unsigned int v38; // [rsp+D8h] [rbp+20h]

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = *(_QWORD *)(a1 + 160);
  v32 = LockArray_high;
  v10 = 0;
  NeighborReachability = IppGetNeighborReachability(*(_QWORD *)(v6 + 144));
  v31 = NeighborReachability;
  if ( (*(_BYTE *)(a1 + 41) & 8) != 0 )
    v12 = **(_QWORD **)(*(_QWORD *)a1 + 16LL);
  else
    v12 = 0LL;
  v13 = IppComputeBaseHash(
          *(_QWORD *)(a1 + 16),
          v12,
          *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v6 + 48) + 40LL) + 16LL) + 6LL));
  v15 = *(_DWORD *)(v14 + v6 + 156);
  *a3 = 0LL;
  v28 = 0;
  v27 = 0;
  *a2 = 0LL;
  v26 = 0;
  v38 = 0;
  v29 = v13;
  v33 = v14;
  *a4 = v6;
  v36 = NeighborReachability;
  v30 = (12345 - 1043968403 * (v13 ^ v15)) & 0x7FFFFFFF;
  v35 = v30;
  RtlAcquireScalableReadLockAtDpcLevel((KSPIN_LOCK *)(v16 + 192), LockArray_high);
  if ( *(char *)(v6 + 28) < 0 )
  {
    Data = PtGetData(v6);
    v34 = Data;
    v18 = *(_QWORD **)(v6 + 8);
    if ( v18 != (_QWORD *)(v6 + 8) )
    {
      while ( 1 )
      {
        v19 = v18 - 1;
        if ( v18 - 1 == (_QWORD *)Data )
          v10 = 1;
        if ( !IppIsOffLinkRoute((__int64)(v18 - 1)) )
          goto LABEL_24;
        v20 = IppGetNeighborReachability(v19[18]);
        v21 = (12345 - 1043968403 * (v29 ^ *(_DWORD *)((char *)v19 + v33 + 156))) & 0x7FFFFFFF;
        if ( !*a4 || (int)IppCompareRoutes((__int64)(v18 - 1), v20, v21, *a4, v36, v35, 0LL) > 0 )
        {
          *a4 = (__int64)v19;
          v35 = v21;
          v36 = v20;
        }
        v22 = IppCompareRoutes((__int64)(v18 - 1), v20, v21, v6, v31, v30, 0LL);
        if ( v22 > 0 || !v22 && v10 )
          goto LABEL_24;
        if ( !*a2 || (int)IppCompareRoutes((__int64)(v18 - 1), v20, v21, *a2, v26, v38, 0LL) > 0 )
        {
          *a2 = (__int64)v19;
          v38 = v21;
          v26 = v20;
        }
        v23 = *(_QWORD *)(v6 + 48);
        if ( (*(_BYTE *)(v23 + 400) & 0x30) == 0 && v23 != v19[6] )
          goto LABEL_24;
        v24 = a3;
        if ( !*a3 )
          goto LABEL_23;
        if ( (int)IppCompareRoutes((__int64)(v18 - 1), v20, v21, *a3, v28, v27, 0LL) > 0 )
          break;
LABEL_24:
        v18 = (_QWORD *)*v18;
        Data = v34;
        if ( v18 == (_QWORD *)(v6 + 8) )
        {
          LockArray_high = v32;
          goto LABEL_26;
        }
      }
      v24 = a3;
LABEL_23:
      *v24 = (__int64)v19;
      v27 = v21;
      v28 = v20;
      goto LABEL_24;
    }
  }
LABEL_26:
  if ( *a2 )
  {
    _InterlockedAdd((volatile signed __int32 *)(*a2 + 32), 1u);
  }
  else if ( *a4 != v6 )
  {
    _InterlockedAdd((volatile signed __int32 *)(*a4 + 32), 1u);
    *a2 = *a4;
  }
  result = LockArray_high;
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(**(_QWORD **)(v6 + 48) + 200LL))
                                                    + 1LL) << 6)
                                                  + **(_QWORD **)(v6 + 48)
                                                  + 192));
  return result;
}
