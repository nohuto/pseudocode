/*
 * XREFs of NtfsFindTargetElements @ 0x1C00EE894
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00EAF98 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C0129594 (NtfsSetLinkInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 */

__int16 __fastcall NtfsFindTargetElements(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        _QWORD *a5,
        _OWORD *a6,
        _WORD *a7)
{
  __int64 v10; // r14
  unsigned __int16 v11; // r8
  unsigned __int16 v12; // ax
  _WORD *v13; // rcx
  __int64 v14; // rdx
  _OWORD *v15; // rax
  __int64 v16; // rax
  _WORD *v17; // rcx
  __int64 v18; // rdx
  _QWORD *v19; // rax
  __int64 v21; // [rsp+40h] [rbp-28h] BYREF
  __int64 v22; // [rsp+78h] [rbp+10h] BYREF

  if ( a2 )
  {
    v10 = (__int64)a5;
    if ( (unsigned int)NtfsDecodeFileObject(a1, a2, (__int64)&v22, &v21, (__int64)a4, (__int64)a5, 1) != 3
      || a3 && v22 != *(_QWORD *)(a3 + 176) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 999718LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 999718LL);
    }
    if ( (*(_DWORD *)(*(_QWORD *)v10 + 4LL) & 0x2000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 999729LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 999729LL);
    }
    if ( (*(_DWORD *)(*(_QWORD *)v10 + 8LL) & 0x10) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3222863873LL, 999743LL);
      NtfsRaiseStatusInternal(a1, -1072103423, 0, 0, 999743LL);
    }
    v11 = *(_WORD *)(a2 + 88);
    *(_WORD *)(a2 + 88) = *(_WORD *)(a2 + 90);
    *a6 = *(_OWORD *)(a2 + 88);
    v12 = v11 + 2;
    v13 = a7;
    if ( *(_WORD *)(*(_QWORD *)(a2 + 96) + 2 * ((unsigned __int64)v11 >> 1)) != 92 )
      v12 = v11;
    v14 = v12;
    LOWORD(v15) = *(_WORD *)(a2 + 88) - v12;
    *a7 = (_WORD)v15;
    v13[1] = (_WORD)v15;
    *((_QWORD *)v13 + 1) = *(_QWORD *)(a2 + 96) + v14;
    *(_WORD *)(a2 + 88) = v11;
  }
  else
  {
    v16 = *(_QWORD *)(a1 + 72);
    v17 = a7;
    v18 = *(_QWORD *)(v16 + 24);
    v19 = a5;
    *a4 = a3;
    *v19 = 0LL;
    LOWORD(v19) = *(_WORD *)(v18 + 16);
    *v17 = (_WORD)v19;
    v17[1] = (_WORD)v19;
    *((_QWORD *)v17 + 1) = v18 + 20;
    v15 = a6;
    *(_DWORD *)a6 = 0;
    *((_QWORD *)v15 + 1) = 0LL;
  }
  return (__int16)v15;
}
