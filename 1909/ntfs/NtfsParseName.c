/*
 * XREFs of NtfsParseName @ 0x1C0140BE0
 * Callers:
 *     NtfsParsePath @ 0x1C0140A98 (NtfsParsePath.c)
 *     NtfsStreamRename @ 0x1C01E9B64 (NtfsStreamRename.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsParseName(unsigned __int16 *a1, __int64 a2, _BYTE *a3, __int64 a4)
{
  char v7; // r11
  unsigned int v8; // r10d
  char v9; // si
  unsigned int v10; // r8d
  __int64 v11; // r9
  __int64 v12; // r14
  unsigned __int16 v13; // cx
  __int64 v14; // r14
  __int64 v15; // rcx
  USHORT v16; // dx
  __int64 v17; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  int v23; // edi
  __int128 v24; // [rsp+20h] [rbp-50h]
  UNICODE_STRING SourceString; // [rsp+30h] [rbp-40h] BYREF
  _STRING DestinationString; // [rsp+40h] [rbp-30h] BYREF
  _DWORD v27[4]; // [rsp+50h] [rbp-20h]
  __int16 v28; // [rsp+60h] [rbp-10h]

  v27[0] = -1;
  *a3 = 0;
  *(_DWORD *)a4 = 0;
  v7 = 4;
  v8 = *a1 >> 1;
  v9 = 1;
  v10 = 1;
  if ( !v8 )
    return 0;
  v11 = 0LL;
  v12 = *((_QWORD *)a1 + 1);
  while ( 1 )
  {
    v13 = *(_WORD *)(v12 + 2 * v11);
    if ( v13 != 58 )
      break;
    if ( (_DWORD)v11 == v8 - 1 || v10 >= 4 )
      goto LABEL_23;
    v19 = v10;
    v7 = 20;
    ++v10;
    v27[v19] = v11;
LABEL_7:
    v11 = (unsigned int)(v11 + 1);
    if ( (unsigned int)v11 >= v8 )
    {
      v27[v10] = v11;
      goto LABEL_9;
    }
  }
  if ( v13 > 0xFFu || (v13 & 0x80u) != 0 || ((unsigned __int8)v7 & *((_BYTE *)FsRtlLegalAnsiCharacterArray + v13)) != 0 )
    goto LABEL_7;
  *a3 = 1;
LABEL_23:
  --v10;
  v9 = 0;
LABEL_9:
  if ( v10 )
  {
    do
    {
      v14 = v10 - 1;
      v15 = (unsigned int)(v27[v14] + 1);
      v16 = 2 * (LOWORD(v27[v10]) - (LOWORD(v27[v14]) + 1));
      if ( v16 )
      {
        switch ( v10 )
        {
          case 1u:
            v20 = *((_QWORD *)a1 + 1);
            DWORD1(v24) = 0;
            *(_DWORD *)a4 |= 1u;
            LOWORD(v24) = v16;
            WORD1(v24) = v16;
            *((_QWORD *)&v24 + 1) = v20 + 2 * v15;
            *(_OWORD *)(a4 + 8) = v24;
            break;
          case 2u:
            *(_DWORD *)a4 |= 4u;
            v17 = *((_QWORD *)a1 + 1);
            *(_WORD *)(a4 + 40) = v16;
            *(_WORD *)(a4 + 42) = v16;
            *(_QWORD *)(a4 + 48) = v17 + 2 * v15;
            break;
          case 3u:
            *(_DWORD *)a4 |= 2u;
            v21 = *((_QWORD *)a1 + 1);
            *(_WORD *)(a4 + 24) = v16;
            *(_WORD *)(a4 + 26) = v16;
            *(_QWORD *)(a4 + 32) = v21 + 2 * v15;
            break;
          case 4u:
            SourceString.Length = 2 * (v28 - (LOWORD(v27[v14]) + 1));
            *(_DWORD *)(&SourceString.MaximumLength + 1) = 0;
            *(_QWORD *)&DestinationString.Length = 0LL;
            DestinationString.Buffer = 0LL;
            v22 = *((_QWORD *)a1 + 1);
            SourceString.MaximumLength = v16;
            SourceString.Buffer = (PWCH)(v22 + 2 * v15);
            v23 = RtlUnicodeStringToCountedOemString(&DestinationString, &SourceString, 1u);
            if ( v23 < 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v23, 1573464LL);
              ExRaiseStatus(v23);
            }
            RtlFreeOemString(&DestinationString);
            *(_DWORD *)a4 |= 8u;
            *(_DWORD *)(a4 + 56) = 0;
            break;
        }
      }
      v10 = v14;
    }
    while ( (_DWORD)v14 );
  }
  if ( (*(_DWORD *)a4 & 8) != 0 )
    return (*(_DWORD *)a4 & 1) != 0 ? v9 : 0;
  return v9;
}
