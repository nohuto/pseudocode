/*
 * XREFs of IppFindAlternateRoutesForPathAtDpc @ 0x1C0080E00
 * Callers:
 *     IpNlpSuspectPathReachability @ 0x1C0044B60 (IpNlpSuspectPathReachability.c)
 * Callees:
 *     IppIsOffLinkRoute @ 0x1C0044CCC (IppIsOffLinkRoute.c)
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C0056840 (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     IppComputeBaseHash @ 0x1C0080F74 (IppComputeBaseHash.c)
 *     IppGetNeighborReachability @ 0x1C0080FA0 (IppGetNeighborReachability.c)
 *     IppCompareRoutes @ 0x1C01560B0 (IppCompareRoutes.c)
 */

__int64 __fastcall IppFindAlternateRoutesForPathAtDpc(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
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
  __int64 result; // rax
  _QWORD *v20; // rdi
  int v21; // eax
  int v22; // ebp
  int v23; // esi
  int v24; // eax
  __int64 v25; // rcx
  _QWORD *v26; // rax
  int v27; // [rsp+40h] [rbp-78h]
  int v28; // [rsp+44h] [rbp-74h]
  int v29; // [rsp+48h] [rbp-70h]
  int v30; // [rsp+4Ch] [rbp-6Ch]
  int v31; // [rsp+50h] [rbp-68h]
  int v32; // [rsp+54h] [rbp-64h]
  unsigned int v33; // [rsp+58h] [rbp-60h]
  __int64 v34; // [rsp+60h] [rbp-58h]
  __int64 v35; // [rsp+68h] [rbp-50h]
  int v36; // [rsp+C0h] [rbp+8h]
  int v37; // [rsp+C8h] [rbp+10h]
  int v39; // [rsp+D8h] [rbp+20h]

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = *(_QWORD *)(a1 + 160);
  v33 = LockArray_high;
  v10 = 0;
  NeighborReachability = IppGetNeighborReachability(*(_QWORD *)(v6 + 144));
  v32 = NeighborReachability;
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
  v29 = 0;
  v28 = 0;
  *(_QWORD *)a2 = 0LL;
  v27 = 0;
  v39 = 0;
  v30 = v13;
  v34 = v14;
  *(_QWORD *)a4 = v6;
  v37 = NeighborReachability;
  v31 = (12345 - 1043968403 * (v13 ^ v15)) & 0x7FFFFFFF;
  v36 = v31;
  RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)(v16 + 192), LockArray_high);
  if ( *(char *)(v6 + 28) < 0 )
  {
    Data = PtGetData(v6);
    v35 = Data;
    v18 = *(_QWORD **)(v6 + 8);
    if ( v18 != (_QWORD *)(v6 + 8) )
    {
      while ( 1 )
      {
        v20 = v18 - 1;
        if ( v18 - 1 == (_QWORD *)Data )
          v10 = 1;
        if ( !IppIsOffLinkRoute((__int64)(v18 - 1)) )
          goto LABEL_29;
        v21 = IppGetNeighborReachability(v20[18]);
        v22 = v21;
        v23 = (12345 - 1043968403 * (v30 ^ *(_DWORD *)((char *)v20 + v34 + 156))) & 0x7FFFFFFF;
        if ( !*(_QWORD *)a4 || (int)IppCompareRoutes((int)v18 - 8, v21, v23, *(_QWORD *)a4, v37, v36, 0LL) > 0 )
        {
          *(_QWORD *)a4 = v20;
          v36 = v23;
          v37 = v22;
        }
        v24 = IppCompareRoutes((int)v18 - 8, v22, v23, v6, v32, v31, 0LL);
        if ( v24 > 0 || !v24 && v10 )
          goto LABEL_29;
        if ( !*(_QWORD *)a2 || (int)IppCompareRoutes((int)v18 - 8, v22, v23, *(_QWORD *)a2, v27, v39, 0LL) > 0 )
        {
          *(_QWORD *)a2 = v20;
          v39 = v23;
          v27 = v22;
        }
        v25 = *(_QWORD *)(v6 + 48);
        if ( (*(_BYTE *)(v25 + 408) & 0x30) == 0 && v25 != v20[6] )
          goto LABEL_29;
        v26 = a3;
        if ( !*a3 )
          goto LABEL_28;
        if ( (int)IppCompareRoutes((int)v18 - 8, v22, v23, *a3, v29, v28, 0LL) > 0 )
          break;
LABEL_29:
        v18 = (_QWORD *)*v18;
        Data = v35;
        if ( v18 == (_QWORD *)(v6 + 8) )
        {
          LockArray_high = v33;
          goto LABEL_5;
        }
      }
      v26 = a3;
LABEL_28:
      *v26 = v20;
      v28 = v23;
      v29 = v22;
      goto LABEL_29;
    }
  }
LABEL_5:
  if ( *(_QWORD *)a2 )
  {
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)a2 + 32LL), 1u);
  }
  else if ( *(_QWORD *)a4 != v6 )
  {
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)a4 + 32LL), 1u);
    *(_QWORD *)a2 = *(_QWORD *)a4;
  }
  result = LockArray_high;
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(**(_QWORD **)(v6 + 48) + 200LL))
                                                    + 1LL) << 6)
                                                  + **(_QWORD **)(v6 + 48)
                                                  + 192));
  return result;
}
