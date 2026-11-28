/*
 * XREFs of UpdateAttributeListEntry @ 0x1C01442CC
 * Callers:
 *     MoveAttributeToOwnRecord @ 0x1C0142C98 (MoveAttributeToOwnRecord.c)
 *     SplitFileRecord @ 0x1C0143AEC (SplitFileRecord.c)
 *     NtfsRedoAttribute @ 0x1C01B83FC (NtfsRedoAttribute.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00DE4A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsMapAttributeValue @ 0x1C00E849C (NtfsMapAttributeValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall UpdateAttributeListEntry(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        __int16 a4,
        __int64 *a5,
        __int16 a6,
        _QWORD *a7,
        int **a8)
{
  _DWORD *v9; // rbx
  int *v12; // rcx
  unsigned int v13; // ecx
  char *v14; // rax
  char *v15; // rsi
  int v16; // r9d
  unsigned __int16 *i; // rbx
  unsigned __int64 v18; // rcx
  unsigned __int16 v19; // dx
  __int128 *j; // rcx
  unsigned int v21; // [rsp+50h] [rbp-98h] BYREF
  char *v22; // [rsp+58h] [rbp-90h] BYREF
  PVOID Bcb[2]; // [rsp+60h] [rbp-88h] BYREF
  _DWORD *v24; // [rsp+70h] [rbp-78h]
  __int128 *v25; // [rsp+78h] [rbp-70h]
  __int64 *v26; // [rsp+80h] [rbp-68h]
  char *v27; // [rsp+88h] [rbp-60h]
  __int128 v28; // [rsp+90h] [rbp-58h] BYREF
  __int64 v29; // [rsp+A0h] [rbp-48h]
  int v30; // [rsp+A8h] [rbp-40h]

  v9 = a3;
  v24 = a3;
  v26 = a5;
  Bcb[0] = 0LL;
  v12 = *a8;
  if ( *((_BYTE *)*a8 + 8) )
  {
    NtfsMapAttributeValue(a1, a2, &v22, &v21, Bcb, a8);
    v13 = v21;
    v14 = v22;
  }
  else
  {
    v14 = (char *)v12 + *((unsigned __int16 *)v12 + 10);
    v22 = v14;
    v13 = v12[4];
    v21 = v13;
  }
  v15 = &v14[v13];
  v27 = v15;
  if ( EvaluateCurrentState((_DWORD **)&g_Feature_1116617018_64159182_FeatureDescriptorDetails) )
  {
    for ( i = (unsigned __int16 *)v22; ; i = (unsigned __int16 *)((char *)i + i[2]) )
    {
      Bcb[1] = i;
      if ( i >= (unsigned __int16 *)v15 )
        break;
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_1116617018_64159182_FeatureDescriptorDetails) )
      {
        if ( (unsigned int)((_DWORD)v15 - (_DWORD)i) < 0x1A )
          goto LABEL_31;
        v18 = i[2];
        if ( v18 != ((v18 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
          || (unsigned __int16)v18 < 0x1Au
          || *((_BYTE *)i + 7) != 26
          || ((2LL * *((unsigned __int8 *)i + 6) + 33) & 0xFFFFFFFFFFFFFFF8uLL) > v18 )
        {
          goto LABEL_31;
        }
      }
      else
      {
        v19 = i[2];
        if ( v19 < 0x1Au || *((_BYTE *)i + 7) != 26 || 2 * (unsigned __int64)*((unsigned __int8 *)i + 6) + 26 > v19 )
          goto LABEL_31;
      }
    }
    if ( i != (unsigned __int16 *)v15 )
    {
LABEL_31:
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 221468, v16, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1880003611CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 221468LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 221468LL);
    }
    v9 = v24;
  }
  for ( j = (__int128 *)v22; ; j = (__int128 *)((char *)j + *((unsigned __int16 *)j + 2)) )
  {
    v25 = j;
    if ( j >= (__int128 *)v15 )
      goto LABEL_34;
    if ( *((_WORD *)j + 12) == a4 && *((_DWORD *)j + 4) == *v9 )
      break;
  }
  if ( j >= (__int128 *)v15 )
  {
LABEL_34:
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 221509, v16, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5D00036145LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 221509LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 221509LL);
  }
  v28 = *j;
  v29 = *((_QWORD *)j + 2);
  v30 = *((_DWORD *)j + 6);
  v29 = *v26;
  LOWORD(v30) = a6;
  if ( a7 )
    *((_QWORD *)&v28 + 1) = *a7;
  NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
    a1,
    a2,
    (_DWORD)j - (_DWORD)v22,
    (char *)&v28,
    0x1Cu,
    0,
    1,
    0,
    1,
    (__int64 *)a8);
  if ( Bcb[0] )
    CcUnpinData(Bcb[0]);
}
