/*
 * XREFs of UpdateAttributeListEntry @ 0x1C0176020
 * Callers:
 *     SplitFileRecord @ 0x1C01757A8 (SplitFileRecord.c)
 *     MoveAttributeToOwnRecord @ 0x1C01ECDF4 (MoveAttributeToOwnRecord.c)
 *     NtfsRedoAttribute @ 0x1C01F3D74 (NtfsRedoAttribute.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapAttributeValue @ 0x1C00FE81C (NtfsMapAttributeValue.c)
 *     NtfsChangeAttributeValue @ 0x1C0110C30 (NtfsChangeAttributeValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall UpdateAttributeListEntry(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        __int16 a4,
        __int64 *a5,
        __int16 a6,
        _QWORD *a7,
        __int64 *a8)
{
  __int64 v12; // rax
  __int128 *v13; // rdx
  unsigned int v14; // eax
  unsigned __int64 v15; // r8
  __int128 *v16; // rcx
  unsigned int v17; // [rsp+50h] [rbp-78h] BYREF
  __int128 *v18; // [rsp+58h] [rbp-70h] BYREF
  PVOID Bcb; // [rsp+60h] [rbp-68h] BYREF
  __int128 *i; // [rsp+68h] [rbp-60h]
  __int128 v21; // [rsp+70h] [rbp-58h] BYREF
  __int64 v22; // [rsp+80h] [rbp-48h]
  int v23; // [rsp+88h] [rbp-40h]

  v18 = 0LL;
  Bcb = 0LL;
  v17 = 0;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0;
  v12 = *a8;
  if ( *(_BYTE *)(*a8 + 8) )
  {
    NtfsMapAttributeValue(a1, a2, &v18, &v17, &Bcb, a8);
    v13 = v18;
    v14 = v17;
  }
  else
  {
    v13 = (__int128 *)(v12 + *(unsigned __int16 *)(v12 + 20));
    v18 = v13;
    v14 = *(_DWORD *)(v12 + 16);
    v17 = v14;
  }
  v15 = (unsigned __int64)v13 + v14;
  v16 = v13;
  for ( i = v13; ; i = v16 )
  {
    if ( (unsigned __int64)v16 >= v15 )
      goto LABEL_11;
    if ( *((_WORD *)v16 + 12) == a4 && *((_DWORD *)v16 + 4) == *a3 )
      break;
    v16 = (__int128 *)((char *)v16 + *((unsigned __int16 *)v16 + 2));
  }
  if ( (unsigned __int64)v16 >= v15 )
  {
LABEL_11:
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 221368, 0, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5D000360B8LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 221368LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 221368LL);
  }
  v21 = *v16;
  v22 = *((_QWORD *)v16 + 2);
  v23 = *((_DWORD *)v16 + 6);
  v22 = *a5;
  LOWORD(v23) = a6;
  if ( a7 )
    *((_QWORD *)&v21 + 1) = *a7;
  NtfsChangeAttributeValue(a1, a2, (_DWORD)v16 - (_DWORD)v13, (char *)&v21, 0x1Cu, 0, 1u, 0, 1, a8);
  if ( Bcb )
    CcUnpinData(Bcb);
}
