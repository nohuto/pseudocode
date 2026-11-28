/*
 * XREFs of NtfsAddLinkInformationToBuffer @ 0x1C01BBAA4
 * Callers:
 *     NtfsAddFileEntryToBuffer @ 0x1C01BB548 (NtfsAddFileEntryToBuffer.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsLookupExternalAttribute @ 0x1C00AD004 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C00DAE7C (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsAddLinkInformationToBuffer(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  __int64 v6; // rsi
  char v7; // r13
  unsigned int v8; // ebx
  char v9; // al
  __int64 v10; // rcx
  unsigned int Length; // edx
  unsigned int v12; // r15d
  PWCH Buffer; // r9
  unsigned int v14; // eax
  __int64 v15; // rdi
  char v16; // cl
  int v17; // eax
  size_t v19; // [rsp+38h] [rbp-C0h]
  _DWORD *v20; // [rsp+58h] [rbp-A0h]
  _UNICODE_STRING UnicodeString; // [rsp+60h] [rbp-98h] BYREF
  _QWORD v22[12]; // [rsp+70h] [rbp-88h] BYREF
  char v24; // [rsp+118h] [rbp+20h] BYREF

  v4 = a2;
  v6 = 0LL;
  v20 = 0LL;
  v7 = 0;
  v24 = 0;
  v8 = 0;
  memset(v22, 0, 0x58uLL);
  v9 = NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v22);
  while ( v9 )
  {
    v6 = v22[0] + *(unsigned __int16 *)(v22[0] + 20LL);
    Length = 2 * *(unsigned __int8 *)(v6 + 64);
    v12 = (Length + 31) & 0xFFFFFFF8;
    if ( (**(_DWORD **)(v4 + 64) & 0x40) == 0
      || ((unsigned __int8)-((*(_BYTE *)(v6 + 65) & 3) != 0) & ((*(_BYTE *)(v6 + 65) & 1) == 0)) != 0 )
    {
      Buffer = (PWCH)(v6 + 66);
    }
    else
    {
      v8 = NtfsBuildNormalizedNameWithSystemSpecialCases(a1, a3, &UnicodeString, &v24, 0, v6);
      Length = UnicodeString.Length;
      v12 += (UnicodeString.Length + 7) & 0xFFFFFFF8;
      Buffer = UnicodeString.Buffer;
      v7 = v24;
    }
    v10 = a2;
    v14 = *(_DWORD *)(a2 + 44);
    if ( v14 < v12 )
    {
      v8 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1207407LL);
      goto LABEL_29;
    }
    v15 = *(_QWORD *)(a2 + 24);
    *(_DWORD *)(a2 + 48) += v12;
    *(_DWORD *)(a2 + 44) = v14 - v12;
    *(_QWORD *)(a2 + 24) = v15 + v12;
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
    if ( v20 )
      *v20 = v15 - (_DWORD)v20;
    else
      *(_DWORD *)(*(_QWORD *)a2 + 24LL) = v15 - *(_QWORD *)a2;
    v20 = (_DWORD *)v15;
    if ( v7 )
      RtlFreeUnicodeString(&UnicodeString);
    v7 = 0;
    v24 = 0;
    if ( v22[5] )
    {
      LODWORD(v19) = 0;
      v9 = NtfsLookupExternalAttribute(a1, a3, 0x30u, 0LL, 0LL, 0, 0LL, v19, (__int64)v22);
    }
    else
    {
      v9 = NtfsLookupInFileRecord(a1, a3, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v22);
    }
    v4 = a2;
  }
  if ( !v6 )
  {
    v10 = 0xFFFFFFFFFFFFLL;
    if ( (*(_QWORD *)(a3 + 8) & 0xFFFFFFFFFFFFuLL) >= 0x10 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1207497LL);
      NtfsRaiseStatusInternal(a1, -1073741566, 0, a3, 1207497LL);
    }
  }
LABEL_29:
  NtfsCleanupAttributeContext(v10, v22);
  return v8;
}
