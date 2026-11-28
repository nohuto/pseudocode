/*
 * XREFs of NtfsAddLinkInformationToBuffer @ 0x1C01EBA24
 * Callers:
 *     NtfsAddFileEntryToBuffer @ 0x1C01EB494 (NtfsAddFileEntryToBuffer.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C00E470C (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     NtfsLookupExternalAttribute @ 0x1C0137B20 (NtfsLookupExternalAttribute.c)
 */

__int64 __fastcall NtfsAddLinkInformationToBuffer(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdi
  char v7; // r13
  char v8; // al
  __int64 v9; // rcx
  unsigned int Length; // edx
  unsigned int v11; // r14d
  char v12; // al
  PWCH Buffer; // r9
  unsigned int v14; // eax
  __int64 v15; // rbx
  char v16; // cl
  int v17; // eax
  size_t Size; // [rsp+38h] [rbp-C0h]
  unsigned int v20; // [rsp+50h] [rbp-A8h]
  _DWORD *v21; // [rsp+58h] [rbp-A0h]
  _UNICODE_STRING UnicodeString; // [rsp+60h] [rbp-98h] BYREF
  __int64 v23[12]; // [rsp+70h] [rbp-88h] BYREF
  char v24; // [rsp+118h] [rbp+20h] BYREF

  memset(v23, 0, 0x58uLL);
  v6 = 0LL;
  v21 = 0LL;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  UnicodeString.Buffer = 0LL;
  v7 = 0;
  v24 = 0;
  v20 = 0;
  v8 = NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v23);
  while ( v8 )
  {
    v6 = v23[0] + *(unsigned __int16 *)(v23[0] + 20);
    Length = 2 * *(unsigned __int8 *)(v6 + 64);
    v11 = (Length + 31) & 0xFFFFFFF8;
    v9 = **(unsigned int **)(a2 + 64);
    if ( (v9 & 0x40) != 0 && ((v12 = *(_BYTE *)(v6 + 65), (v12 & 1) != 0) || (v12 & 3) == 0) )
    {
      v20 = NtfsBuildNormalizedNameWithSystemSpecialCases(a1, a3, &UnicodeString, &v24, 0, v6);
      Length = UnicodeString.Length;
      v11 += (UnicodeString.Length + 7) & 0xFFFFFFF8;
      Buffer = UnicodeString.Buffer;
      v7 = v24;
    }
    else
    {
      Buffer = (PWCH)(v6 + 66);
    }
    v14 = *(_DWORD *)(a2 + 44);
    if ( v14 < v11 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1198304LL);
      v20 = -1073741789;
      goto LABEL_26;
    }
    v15 = *(_QWORD *)(a2 + 24);
    *(_DWORD *)(a2 + 48) += v11;
    *(_DWORD *)(a2 + 44) = v14 - v11;
    *(_QWORD *)(a2 + 24) = v15 + v11;
    *(_BYTE *)(a2 + 33) = 1;
    *(_DWORD *)v15 = 0;
    *(_DWORD *)(v15 + 20) = 0;
    *(_QWORD *)(v15 + 8) = *(_QWORD *)v6;
    *(_DWORD *)(v15 + 16) = Length;
    *(_DWORD *)(v15 + 4) = 0;
    v16 = *(_BYTE *)(v6 + 65);
    v17 = 0;
    if ( (v16 & 2) != 0 )
    {
      *(_DWORD *)(v15 + 4) = 2;
      v16 = *(_BYTE *)(v6 + 65);
      v17 = 2;
    }
    if ( (v16 & 1) != 0 )
      *(_DWORD *)(v15 + 4) = v17 | 1;
    memmove((void *)(v15 + 24), Buffer, Length);
    *(_BYTE *)(a2 + 33) = 0;
    if ( v21 )
      *v21 = v15 - (_DWORD)v21;
    else
      *(_DWORD *)(*(_QWORD *)a2 + 24LL) = v15 - *(_QWORD *)a2;
    v21 = (_DWORD *)v15;
    if ( v7 )
      RtlFreeUnicodeString(&UnicodeString);
    v7 = 0;
    v24 = 0;
    if ( v23[5] )
    {
      LODWORD(Size) = 0;
      v8 = NtfsLookupExternalAttribute(a1, a3, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v23);
    }
    else
    {
      v8 = NtfsLookupInFileRecord(a1, a3, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v23);
    }
  }
  if ( !v6 )
  {
    v9 = 0xFFFFFFFFFFFFLL;
    if ( (*(_QWORD *)(a3 + 8) & 0xFFFFFFFFFFFFuLL) >= 0x10 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1198394LL);
      NtfsRaiseStatusInternal(a1, -1073741566, 0, a3, 1198394LL);
    }
  }
LABEL_26:
  NtfsCleanupAttributeContext(v9, v23);
  if ( NtfsStatusDebugFlags && v20 )
    NtfsStatusTraceAndDebugInternal(0LL, v20, 1198403LL);
  return v20;
}
