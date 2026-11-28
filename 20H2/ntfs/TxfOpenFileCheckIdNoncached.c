/*
 * XREFs of TxfOpenFileCheckIdNoncached @ 0x1C0262860
 * Callers:
 *     TxfOpenFileCheckId @ 0x1C02623C4 (TxfOpenFileCheckId.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C00036E0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C00FC648 (TxfConvertTxfFileIdToMungedName.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011BA44 (NtfsCreateInternalAttributeStream.c)
 *     TxfOpenByNameInTxfSubdir @ 0x1C01719F8 (TxfOpenByNameInTxfSubdir.c)
 *     TxfOpenFileCheckId @ 0x1C02623C4 (TxfOpenFileCheckId.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C02671F0 (TxfOpenByNameInParentWithHandle.c)
 */

__int64 __fastcall TxfOpenFileCheckIdNoncached(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        char a5,
        HANDLE *a6,
        PVOID *a7)
{
  __int16 v10; // ax
  unsigned __int16 v11; // r13
  int v12; // ebx
  int v13; // ebx
  unsigned __int8 v14; // al
  int v15; // eax
  __int64 v16; // rsi
  int Object; // [rsp+20h] [rbp-B8h]
  int HandleInformation; // [rsp+28h] [rbp-B0h]
  int HandleInformationa; // [rsp+28h] [rbp-B0h]
  _QWORD v21[3]; // [rsp+50h] [rbp-88h] BYREF
  __int128 v22; // [rsp+68h] [rbp-70h] BYREF
  _BYTE v23[32]; // [rsp+78h] [rbp-60h] BYREF

  v21[2] = a1;
  v21[1] = a2;
  v22 = 0LL;
  v21[0] = 0LL;
  v10 = *(_WORD *)(a4 + 8);
  v11 = 2 * v10;
  if ( 2 * v10 )
    v12 = a3 + *(unsigned __int16 *)(a4 + 10);
  else
    v12 = 0;
  if ( *(_QWORD *)a4 )
  {
    if ( v10 )
    {
      TxfOpenFileCheckId(a1, a2, 0LL, (__int64 *)&v22, 0LL, 2, a5, 0LL, v21, 0LL);
      v15 = TxfOpenByNameInParentWithHandle(a1, a2, v21[0], v12, v11 >> 1, HandleInformationa, (__int64)a6, (__int64)a7);
    }
    else
    {
      v14 = TxfConvertTxfFileIdToMungedName((__int64 *)a4, (__int64)v23);
      v15 = TxfOpenByNameInTxfSubdir(a1, *(_QWORD *)(a2 + 208), (__int64)v23, v14, Object, HandleInformation, a6);
    }
    v13 = v15;
  }
  else
  {
    NtfsAcquireSharedFcb(
      a1,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 208) + 96LL) + 168LL),
      *(_QWORD *)(*(_QWORD *)(a2 + 208) + 96LL),
      0);
    *a6 = NtfsCreateInternalAttributeStream(a1, *(_QWORD *)(*(_QWORD *)(a2 + 208) + 96LL), 0, 2, 0LL, 0LL);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 208) + 96LL) + 168LL), 0);
    v13 = ObReferenceObjectByHandle(*a6, 0, (POBJECT_TYPE)IoFileObjectType, 0, a7, 0LL);
    ObfDereferenceObject(*a7);
  }
  if ( v13 < 0 )
  {
    if ( v13 != -1073741766 && v13 != -1073741772 && v13 != -1072103368 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v13 < 0xFFFFFFED
        && v13 != -1073741802
        && (unsigned int)(v13 + 2147483643) > 1
        && v13 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v13, 2556594LL);
      }
      ExRaiseStatus(v13);
    }
  }
  else
  {
    v16 = *(_QWORD *)(*((_QWORD *)*a7 + 3) + 168LL);
    NtfsAcquireSharedFcb(a1, v16, 0LL, 0);
    if ( (*(_DWORD *)(v16 + 4) & 0x40000) == 0 || *(_QWORD *)(v16 + 304) != *(_QWORD *)a4 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, 2556557LL);
      v13 = -1073741772;
    }
    NtfsReleaseFcbEx(a1, v16, 0);
    if ( v13 < 0 )
    {
      ZwClose(*a6);
      *a6 = 0LL;
      *a7 = 0LL;
    }
  }
  return (unsigned int)v13;
}
