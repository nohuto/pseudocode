/*
 * XREFs of NtfsAddLinkInformationToBuffer @ 0x1C01EC7B8
 * Callers:
 *     NtfsAddFileEntryToBuffer @ 0x1C01EC228 (NtfsAddFileEntryToBuffer.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C010985C (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     NtfsLookupExternalAttribute @ 0x1C01398A0 (NtfsLookupExternalAttribute.c)
 */

__int64 __fastcall NtfsAddLinkInformationToBuffer(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r14
  unsigned int v7; // ebx
  char v8; // al
  __int64 v9; // rcx
  unsigned int Length; // edx
  unsigned int v11; // r15d
  PWCH Buffer; // r9
  unsigned int v13; // eax
  __int64 v14; // rdi
  char v15; // cl
  int v16; // eax
  size_t Size; // [rsp+38h] [rbp-C0h]
  _DWORD *v19; // [rsp+58h] [rbp-A0h]
  _UNICODE_STRING UnicodeString; // [rsp+60h] [rbp-98h] BYREF
  __int64 v21[12]; // [rsp+70h] [rbp-88h] BYREF
  char v22; // [rsp+118h] [rbp+20h] BYREF

  memset(v21, 0, 0x58uLL);
  v6 = 0LL;
  v19 = 0LL;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  UnicodeString.Buffer = 0LL;
  v22 = 0;
  v7 = 0;
  v8 = NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v21);
  while ( v8 )
  {
    v6 = v21[0] + *(unsigned __int16 *)(v21[0] + 20);
    Length = 2 * *(unsigned __int8 *)(v6 + 64);
    v11 = (Length + 31) & 0xFFFFFFF8;
    v9 = **(unsigned int **)(a2 + 64);
    if ( (v9 & 0x40) == 0
      || (LOBYTE(v9) = (*(_BYTE *)(v6 + 65) & 1) == 0,
          ((unsigned __int8)-((*(_BYTE *)(v6 + 65) & 3) != 0) & (unsigned __int8)v9) != 0) )
    {
      Buffer = (PWCH)(v6 + 66);
    }
    else
    {
      v7 = NtfsBuildNormalizedNameWithSystemSpecialCases(a1, a3, &UnicodeString, &v22, 0, v6);
      Length = UnicodeString.Length;
      v9 = (UnicodeString.Length + 7) & 0xFFFFFFF8;
      v11 += v9;
      Buffer = UnicodeString.Buffer;
    }
    v13 = *(_DWORD *)(a2 + 44);
    if ( v13 < v11 )
    {
      v7 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1198299LL);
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
    *(_DWORD *)(v14 + 16) = Length;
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
    memmove((void *)(v14 + 24), Buffer, Length);
    *(_BYTE *)(a2 + 33) = 0;
    if ( v19 )
      *v19 = v14 - (_DWORD)v19;
    else
      *(_DWORD *)(*(_QWORD *)a2 + 24LL) = v14 - *(_QWORD *)a2;
    v19 = (_DWORD *)v14;
    if ( v22 )
      RtlFreeUnicodeString(&UnicodeString);
    v22 = 0;
    if ( v21[5] )
    {
      LODWORD(Size) = 0;
      v8 = NtfsLookupExternalAttribute(a1, a3, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v21);
    }
    else
    {
      v8 = NtfsLookupInFileRecord(a1, a3, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v21);
    }
  }
  if ( !v6 )
  {
    v9 = 0xFFFFFFFFFFFFLL;
    if ( (*(_QWORD *)(a3 + 8) & 0xFFFFFFFFFFFFuLL) >= 0x10 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1198389LL);
      NtfsRaiseStatusInternal(a1, -1073741566, 0, a3, 1198389LL);
    }
  }
LABEL_28:
  NtfsCleanupAttributeContext(v9, v21);
  return v7;
}
