/*
 * XREFs of TxfScaleLogSize @ 0x1C01715F4
 * Callers:
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C0170D4C (TxfConvertRmPoliciesToClfsPolicies.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocateDiskFullContext @ 0x1C003FC14 (NtfsAllocateDiskFullContext.c)
 *     WPP_SF_sq_guid_ @ 0x1C0047E50 (WPP_SF_sq_guid_.c)
 */

__int64 __fastcall TxfScaleLogSize(__int64 a1, __int64 a2, unsigned int *a3, unsigned __int64 *a4)
{
  __int64 v4; // r11
  unsigned int v9; // ebp
  unsigned int v10; // r9d
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // r10
  int v13; // r10d
  __int64 v14; // rdx
  unsigned int v16; // edx
  unsigned __int64 v17; // rcx
  int v18; // edx
  int v19; // ecx
  unsigned __int64 v20; // r8

  v4 = *(_QWORD *)(a1 + 16);
  v9 = *(_DWORD *)(v4 + 356);
  v10 = v9;
  v11 = (unsigned __int64)(unsigned int)(*(_DWORD *)(v4 + 480) + 209715200) >> *(_BYTE *)(v4 + 488);
  v12 = *(_QWORD *)(v4 + 296) / 10LL;
  *a3 = 10485760;
  *a4 = 20LL;
  if ( v9 < 0x200000 )
    v10 = 0x200000;
  if ( v9 < 0x40000 )
    v9 = 0x40000;
  if ( v11 <= v12 )
  {
    v13 = *(_DWORD *)(v4 + 488);
    v14 = *(_QWORD *)(v4 + 296) / 2000LL;
    if ( (__int64)((unsigned __int64)(*a3 + *(_DWORD *)(v4 + 480)) >> v13) > v14 )
    {
      v16 = (_DWORD)v14 << v13;
      if ( v16 <= v10 )
        v16 = v10;
      *a3 = v16;
      v17 = 4LL;
      if ( v11 / ((unsigned __int64)(v16 + *(_DWORD *)(v4 + 480)) >> *(_DWORD *)(v4 + 488)) > 4 )
        v17 = v11 / ((unsigned __int64)(v16 + *(_DWORD *)(v4 + 480)) >> *(_DWORD *)(v4 + 488));
      *a4 = v17;
    }
    return 0LL;
  }
  *a3 = v10;
  *a4 = v12 / ((unsigned __int64)(v10 + *(_DWORD *)(v4 + 480)) >> *(_BYTE *)(v4 + 488));
  v18 = *(_DWORD *)(v4 + 480);
  v19 = *(_DWORD *)(v4 + 488);
  if ( (unsigned __int64)(v18 + 4 * *a3) >> v19 <= v12 )
    return 0LL;
  v20 = v12 >> 2;
  if ( (unsigned __int64)(v18 + 4 * v9) >> v19 <= v12 )
  {
    *a4 = 4LL;
    *a3 = (_DWORD)v20 << *(_DWORD *)(v4 + 488);
    return 0LL;
  }
  NtfsAllocateDiskFullContext(a2, (unsigned int)((_DWORD)v20 << v19));
  *a3 = 0;
  *a4 = 0LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_sq_guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x1Fu,
      (__int64)&WPP_1184b135143b3f57e30daf2de1a59760_Traceguids,
      (const struct _MCGEN_TRACE_CONTEXT *)"TxfScaleLogSize",
      a1,
      a1 + 672);
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, 2647786LL);
  return 3221225599LL;
}
