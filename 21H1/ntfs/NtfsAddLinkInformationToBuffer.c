/*
 * XREFs of NtfsAddLinkInformationToBuffer @ 0x1C02124E8
 * Callers:
 *     NtfsAddFileEntryToBuffer @ 0x1C00CBBBC (NtfsAddFileEntryToBuffer.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C00D98FC (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9C30 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsAddLinkInformationToBuffer(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rsi
  char v7; // r13
  char v8; // al
  __int64 v9; // rcx
  unsigned int v10; // edx
  unsigned int v11; // r14d
  const void *v12; // r9
  unsigned int v13; // eax
  __int64 v14; // rbx
  char v15; // cl
  int v16; // eax
  size_t v18; // [rsp+38h] [rbp-C0h]
  unsigned int v19; // [rsp+50h] [rbp-A8h]
  _DWORD *v20; // [rsp+58h] [rbp-A0h]
  void *Src[2]; // [rsp+60h] [rbp-98h] BYREF
  _QWORD v22[12]; // [rsp+70h] [rbp-88h] BYREF
  char v23; // [rsp+118h] [rbp+20h] BYREF

  memset(v22, 0, 0x58uLL);
  v6 = 0LL;
  v20 = 0LL;
  *(_OWORD *)Src = 0LL;
  v7 = 0;
  v23 = 0;
  v19 = 0;
  v8 = NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v22);
  while ( v8 )
  {
    v6 = v22[0] + *(unsigned __int16 *)(v22[0] + 20LL);
    v10 = 2 * *(unsigned __int8 *)(v6 + 64);
    v11 = (v10 + 31) & 0xFFFFFFF8;
    v9 = **(unsigned int **)(a2 + 64);
    if ( (v9 & 0x40) == 0
      || (LOBYTE(v9) = (*(_BYTE *)(v6 + 65) & 1) == 0,
          ((unsigned __int8)-((*(_BYTE *)(v6 + 65) & 3) != 0) & (unsigned __int8)v9) != 0) )
    {
      v12 = (const void *)(v6 + 66);
    }
    else
    {
      v19 = NtfsBuildNormalizedNameWithSystemSpecialCases(a1, a3, (_UNICODE_STRING *)Src, &v23, 0, v6);
      v10 = LOWORD(Src[0]);
      v11 += (LOWORD(Src[0]) + 7) & 0xFFFFFFF8;
      v12 = Src[1];
      v7 = v23;
    }
    v13 = *(_DWORD *)(a2 + 44);
    if ( v13 < v11 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1198439LL);
      v19 = -1073741789;
      goto LABEL_28;
    }
    v14 = *(_QWORD *)(a2 + 24);
    *(_DWORD *)(a2 + 48) += v11;
    *(_DWORD *)(a2 + 44) = v13 - v11;
    *(_QWORD *)(a2 + 24) = v14 + v11;
    *(_BYTE *)(a2 + 33) = 1;
    *(_DWORD *)v14 = 0;
    *(_DWORD *)(v14 + 20) = 0;
    *(_QWORD *)(v14 + 8) = *(_QWORD *)v6;
    *(_DWORD *)(v14 + 16) = v10;
    *(_DWORD *)(v14 + 4) = 0;
    v15 = *(_BYTE *)(v6 + 65);
    v16 = 0;
    if ( (v15 & 2) != 0 )
    {
      *(_DWORD *)(v14 + 4) = 2;
      v15 = *(_BYTE *)(v6 + 65);
      v16 = 2;
    }
    if ( (v15 & 1) != 0 )
      *(_DWORD *)(v14 + 4) = v16 | 1;
    memmove((void *)(v14 + 24), v12, v10);
    *(_BYTE *)(a2 + 33) = 0;
    if ( v20 )
      *v20 = v14 - (_DWORD)v20;
    else
      *(_DWORD *)(*(_QWORD *)a2 + 24LL) = v14 - *(_QWORD *)a2;
    v20 = (_DWORD *)v14;
    if ( v7 )
      RtlFreeUnicodeString((PUNICODE_STRING)Src);
    v7 = 0;
    v23 = 0;
    if ( v22[5] )
    {
      LODWORD(v18) = 0;
      v8 = NtfsLookupExternalAttribute(a1, a3, 0x30u, 0LL, 0LL, 0, 0LL, v18, (__int64)v22);
    }
    else
    {
      v8 = NtfsLookupInFileRecord(a1, a3, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v22);
    }
  }
  if ( !v6 )
  {
    v9 = 0xFFFFFFFFFFFFLL;
    if ( (*(_QWORD *)(a3 + 8) & 0xFFFFFFFFFFFFuLL) >= 0x10 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1198529LL);
      NtfsRaiseStatusInternal(a1, -1073741566, 0, a3, 1198529LL);
    }
  }
LABEL_28:
  NtfsCleanupAttributeContext(v9, v22);
  if ( NtfsStatusDebugFlags
    && v19 != 294
    && v19
    && v19 - 298 > 1
    && v19 < 0xFFFFFFED
    && v19 != -1073741608
    && v19 != -1073741802
    && v19 + 2147483643 > 1
    && v19 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v19, 1198538LL);
  }
  return v19;
}
