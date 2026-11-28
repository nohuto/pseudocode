/*
 * XREFs of WfpAlePreClassifyForLayer @ 0x1C00AEF70
 * Callers:
 *     WfpAlePreClassify @ 0x1C00AEEB4 (WfpAlePreClassify.c)
 *     WfpAlepAuthOutboundFlowSwizzleDestinationInformation @ 0x1C0162F00 (WfpAlepAuthOutboundFlowSwizzleDestinationInformation.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 */

__int64 __fastcall WfpAlePreClassifyForLayer(
        __int16 a1,
        _DWORD *a2,
        __int16 *a3,
        _DWORD *a4,
        __int16 *a5,
        int a6,
        _QWORD *a7,
        _DWORD *a8)
{
  __int64 v9; // rbx
  __int64 v14; // rcx
  __int16 v15; // ax
  int v16; // ecx
  __int128 v17; // xmm0
  int v18; // ecx
  int v19; // eax
  __int64 v20; // rcx
  __int128 v21; // [rsp+20h] [rbp-20h] BYREF
  __int64 v22; // [rsp+30h] [rbp-10h] BYREF
  __int128 *v23; // [rsp+38h] [rbp-8h]

  v22 = 0LL;
  v23 = 0LL;
  v9 = 0LL;
  *a7 = 0LL;
  if ( a8 )
    *a8 = 0;
  if ( (unsigned int)KfdIsLayerEmpty((unsigned __int16)a6) )
    return v9;
  LOWORD(v22) = a6;
  v21 = 0uLL;
  HIDWORD(v22) = word_1C01C98C0[2 * a6 - 164];
  v23 = &v21;
  switch ( a6 )
  {
    case 'R':
      goto LABEL_26;
    case 'S':
      goto LABEL_7;
    case 'T':
      goto LABEL_17;
    case 'U':
LABEL_14:
      if ( !a5 )
        return v9;
      v14 = 2LL * word_1C01C98C0[2 * a6 - 163];
      *((_DWORD *)&v21 + 4 * word_1C01C98C0[2 * a6 - 163]) = 2;
      v15 = *a5;
      goto LABEL_16;
    case 'V':
LABEL_26:
      if ( !a2 )
        return v9;
      v18 = 3;
      if ( a1 != 2 )
        v18 = 11;
      if ( *a2 != v18 )
        return v9;
      v17 = *(_OWORD *)a2;
      goto LABEL_28;
    case 'W':
LABEL_7:
      if ( !a4 )
        return v9;
      v16 = 3;
      if ( a1 != 2 )
        v16 = 11;
      if ( *a4 != v16 )
        return v9;
      v17 = *(_OWORD *)a4;
LABEL_28:
      *(&v21 + word_1C01C98C0[2 * a6 - 163]) = v17;
      goto LABEL_29;
  }
  if ( a6 != 88 )
    goto LABEL_14;
LABEL_17:
  if ( !a3 )
    return v9;
  v14 = 2LL * word_1C01C98C0[2 * a6 - 163];
  *((_DWORD *)&v21 + 4 * word_1C01C98C0[2 * a6 - 163]) = 2;
  v15 = *a3;
LABEL_16:
  *((_WORD *)&v21 + 4 * v14 + 4) = __ROR2__(v15, 8);
LABEL_29:
  v19 = KfdPreClassify((unsigned __int16)a6, &v22, a7);
  if ( v19 )
  {
    v9 = WfpReportSysErrorAsNtStatus(v20, (int)"KfdPreClassify", v19);
  }
  else
  {
    if ( !a8 )
      return v9;
    *a8 = 1;
  }
  if ( v9 )
    WfpReportError(v9, "WfpAlePreClassifyForLayer");
  return v9;
}
