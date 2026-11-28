/*
 * XREFs of NtfsClearSfioReservation @ 0x1C00AD79C
 * Callers:
 *     NtfsCommonCleanup @ 0x1C00FE220 (NtfsCommonCleanup.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C001893C (NtfsCallStorageDriver.c)
 */

__int64 __fastcall NtfsClearSfioReservation(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5, __int64 a6)
{
  __int64 v6; // rbx
  int v7; // r10d
  __int64 v11; // rcx
  _QWORD *v12; // r9
  __int64 v13; // rax
  __int64 v14; // rsi
  struct _KEVENT Object; // [rsp+30h] [rbp-28h] BYREF
  __int64 v17; // [rsp+60h] [rbp+8h] BYREF

  v17 = a1;
  v6 = a6;
  v7 = 0;
  if ( (*(_DWORD *)(a6 + 8) & 0x100000) != 0 )
  {
    KeInitializeEvent(&Object, SynchronizationEvent, 0);
    v11 = *(_QWORD *)(a2 + 184);
    v12 = a5;
    *(_BYTE *)(v11 - 72) = 14;
    *(_QWORD *)(v11 - 24) = a3;
    v13 = *(_QWORD *)(a2 + 184);
    *(_QWORD *)(v13 - 16) = NtfsSimpleCompletionRoutine;
    *(_QWORD *)(v13 - 8) = &Object;
    *(_BYTE *)(v13 - 69) = -32;
    v14 = *(_QWORD *)(a2 + 24);
    *(_DWORD *)(v11 - 64) = 0;
    *(_DWORD *)(v11 - 56) = 0;
    *(_QWORD *)(v11 - 40) = 0LL;
    *(_DWORD *)(v11 - 48) = 5685316;
    v7 = NtfsCallStorageDriver(*(_QWORD *)(a4 + 216), a2, a4, v12, 0LL, &v17);
    if ( v7 >= 0 )
      v7 = v17;
    if ( v7 == 259 )
    {
      KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
      v7 = *(_DWORD *)(a2 + 48);
    }
    *(_QWORD *)(a2 + 24) = v14;
    if ( (*(_DWORD *)(v6 + 8) & 0x100000) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(v6 + 8), 0xFFEFFFFF);
  }
  return (unsigned int)v7;
}
