/*
 * XREFs of IppFindAlternateRoutesForPathAtDpc @ 0x1C0069C80
 * Callers:
 *     IpNlpSuspectPathReachability @ 0x1C0067CD0 (IpNlpSuspectPathReachability.c)
 * Callees:
 *     IppIsOffLinkRoute @ 0x1C0086408 (IppIsOffLinkRoute.c)
 *     IppCompareRoutes @ 0x1C0092354 (IppCompareRoutes.c)
 *     IppGetNeighborReachability @ 0x1C0157EEC (IppGetNeighborReachability.c)
 */

__int64 __fastcall IppFindAlternateRoutesForPathAtDpc(__int64 a1, __int64 *a2, _QWORD *a3, __int64 *a4)
{
  __int64 v7; // rdi
  __int64 v8; // r15
  __int64 v9; // r14
  __int64 v10; // rbp
  int v11; // r14d
  __int64 v12; // rbx
  unsigned __int16 v13; // r8
  __int64 v14; // rdx
  int v15; // eax
  unsigned int v16; // ebp
  __int64 v17; // rbx
  int v18; // ecx
  int v19; // eax
  __int64 v20; // rsi
  __int64 v21; // rsi
  __int64 v22; // rdx
  __int64 Data; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  _QWORD *v26; // r15
  __int64 v27; // rcx
  __int64 result; // rax
  _QWORD *v29; // rbx
  char v30; // al
  int NeighborReachability; // eax
  int v32; // ebp
  int v33; // esi
  int v34; // eax
  __int64 v35; // rcx
  _QWORD *v36; // rax
  int v37; // [rsp+40h] [rbp-A8h]
  int v38; // [rsp+44h] [rbp-A4h]
  int v39; // [rsp+48h] [rbp-A0h]
  int v40; // [rsp+4Ch] [rbp-9Ch]
  unsigned int LockArray_high; // [rsp+50h] [rbp-98h]
  int v42; // [rsp+54h] [rbp-94h]
  int v43; // [rsp+58h] [rbp-90h]
  __int64 v44; // [rsp+60h] [rbp-88h]
  __int64 v45; // [rsp+68h] [rbp-80h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE v47; // [rsp+88h] [rbp-60h] BYREF
  char v48; // [rsp+F0h] [rbp+8h]
  int v49; // [rsp+F8h] [rbp+10h]
  int v51; // [rsp+108h] [rbp+20h]

  v48 = 0;
  v7 = *(_QWORD *)(a1 + 216);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v8 = *(_QWORD *)(v7 + 144);
  v9 = *(_QWORD *)(v8 + 16);
  v10 = *(_QWORD *)(v9 + 8);
  _InterlockedAdd((volatile signed __int32 *)(v10 + 296), 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v10 + 288)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v10 + 296));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 288), &LockHandle);
    _InterlockedAdd((volatile signed __int32 *)(v10 + 296), 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( *(_DWORD *)(v9 + 88) == 1 )
    v11 = 2 - (*(_BYTE *)(v8 + 68) != 0);
  else
    v11 = 0;
  _InterlockedDecrement((volatile signed __int32 *)(v10 + 296));
  v12 = **(_QWORD **)(v7 + 48);
  v13 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 40) + 16LL) + 6LL);
  if ( (*(_BYTE *)(a1 + 41) & 8) != 0 )
    v14 = **(_QWORD **)(*(_QWORD *)a1 + 16LL);
  else
    v14 = 0LL;
  v44 = v13;
  if ( v14 )
    v15 = *(_DWORD *)(*(_QWORD *)(a1 + 16) + v13 - 4LL) & *(_DWORD *)(v13 + v14 - 4);
  else
    v15 = *(_DWORD *)(*(_QWORD *)(a1 + 16) + v13 - 4LL);
  v16 = LockArray_high;
  v17 = v12 + 192;
  v18 = 1103515245 * v15;
  v19 = *(_DWORD *)(v13 + v7 + 156);
  *a4 = v7;
  v51 = v11;
  v40 = 0;
  v42 = v18 + 12345;
  v20 = (LockArray_high & *(_DWORD *)(v17 + 8)) + 1LL;
  v39 = 0;
  *a2 = 0LL;
  v38 = 0;
  v37 = 0;
  v43 = (12345 - 1043968403 * ((v18 + 12345) ^ v19)) & 0x7FFFFFFF;
  v49 = v43;
  v21 = v20 << 6;
  *a3 = 0LL;
  _InterlockedAdd((volatile signed __int32 *)(v21 + v17), 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v17) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v21 + v17));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v17, &v47);
    _InterlockedAdd((volatile signed __int32 *)(v21 + v17), 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v47);
  }
  if ( *(char *)(v7 + 28) < 0 )
  {
    Data = PtGetData(v7);
    v45 = Data;
    v26 = *(_QWORD **)(v7 + 8);
    if ( v26 != (_QWORD *)(v7 + 8) )
    {
      while ( 1 )
      {
        v29 = v26 - 1;
        v30 = v48;
        if ( v26 - 1 == (_QWORD *)Data )
          v30 = 1;
        v48 = v30;
        if ( !(unsigned __int8)IppIsOffLinkRoute(v26 - 1, v22, v24, v25) )
          goto LABEL_39;
        NeighborReachability = IppGetNeighborReachability(v29[18]);
        v32 = NeighborReachability;
        v33 = (12345 - 1043968403 * (v42 ^ *(_DWORD *)((char *)v29 + v44 + 156))) & 0x7FFFFFFF;
        if ( !*a4 || (int)IppCompareRoutes((int)v26 - 8, NeighborReachability, v33, *a4, v51, v49, 0LL) > 0 )
        {
          *a4 = (__int64)v29;
          v49 = v33;
          v51 = v32;
        }
        v34 = IppCompareRoutes((int)v26 - 8, v32, v33, v7, v11, v43, 0LL);
        if ( v34 > 0 || !v34 && v48 )
          goto LABEL_39;
        v25 = *a2;
        if ( !*a2 || (int)IppCompareRoutes((int)v26 - 8, v32, v33, v25, v38, v37, 0LL) > 0 )
        {
          *a2 = (__int64)v29;
          v37 = v33;
          v38 = v32;
        }
        v35 = *(_QWORD *)(v7 + 48);
        if ( (*(_BYTE *)(v35 + 400) & 0x30) == 0 && v35 != v29[6] )
          goto LABEL_39;
        v36 = a3;
        v25 = *a3;
        if ( !*a3 )
          goto LABEL_38;
        if ( (int)IppCompareRoutes((int)v26 - 8, v32, v33, v25, v40, v39, 0LL) > 0 )
          break;
LABEL_39:
        v26 = (_QWORD *)*v26;
        Data = v45;
        if ( v26 == (_QWORD *)(v7 + 8) )
        {
          v16 = LockArray_high;
          goto LABEL_13;
        }
      }
      v36 = a3;
LABEL_38:
      *v36 = v29;
      v39 = v33;
      v40 = v32;
      goto LABEL_39;
    }
  }
LABEL_13:
  if ( *a2 )
  {
    _InterlockedAdd((volatile signed __int32 *)(*a2 + 32), 1u);
  }
  else if ( *a4 != v7 )
  {
    _InterlockedAdd((volatile signed __int32 *)(*a4 + 32), 1u);
    *a2 = *a4;
  }
  v27 = **(_QWORD **)(v7 + 48);
  result = ((v16 & *(_DWORD *)(v27 + 200)) + 1LL) << 6;
  _InterlockedDecrement((volatile signed __int32 *)(result + v27 + 192));
  return result;
}
