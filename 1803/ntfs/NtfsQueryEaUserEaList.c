/*
 * XREFs of NtfsQueryEaUserEaList @ 0x1C00CCD58
 * Callers:
 *     NtfsCommonQueryEa @ 0x1C00CD050 (NtfsCommonQueryEa.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002CED0 (memcmp.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     NtfsLocateEaByName @ 0x1C00CCF10 (NtfsLocateEaByName.c)
 *     NtfsIsEaNameValid @ 0x1C00CCFA8 (NtfsIsEaNameValid.c)
 */

__int64 __fastcall NtfsQueryEaUserEaList(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int *a6,
        char a7)
{
  _DWORD *v8; // r13
  unsigned int v9; // ebx
  unsigned int v10; // r15d
  unsigned int *v11; // r14
  unsigned int v12; // esi
  size_t v13; // r12
  unsigned int *i; // rbx
  int v15; // ebx
  _DWORD *v16; // r12
  unsigned int v17; // esi
  unsigned int v18; // ebx
  __int64 v20; // rdx
  char v21; // al
  unsigned int v22; // ebx
  __int64 v23; // r8
  __int64 v24; // rax
  unsigned int v25; // [rsp+20h] [rbp-38h]
  unsigned int v26; // [rsp+24h] [rbp-34h] BYREF
  _STRING DestinationString; // [rsp+28h] [rbp-30h] BYREF
  _STRING SourceString; // [rsp+38h] [rbp-20h] BYREF
  int v29; // [rsp+A0h] [rbp+48h]

  v8 = 0LL;
  v29 = 0;
  v9 = 0;
  v10 = 0;
  while ( 2 )
  {
    v11 = (unsigned int *)((char *)a6 + v9);
    DestinationString.Length = *((unsigned __int8 *)v11 + 4);
    DestinationString.MaximumLength = DestinationString.Length;
    DestinationString.Buffer = (char *)v11 + 5;
    RtlUpperString(&DestinationString, &DestinationString);
    if ( (unsigned __int8)NtfsIsEaNameValid(&DestinationString) )
    {
      v12 = *v11;
      v13 = *((unsigned __int8 *)v11 + 4);
      v25 = *v11 + v9;
      for ( i = a6; i != v11; i = (unsigned int *)((char *)i + *i) )
      {
        if ( (_WORD)v13 == *((unsigned __int8 *)i + 4) && !memcmp((char *)v11 + 5, (char *)i + 5, v13) )
        {
          if ( !v12 )
          {
            v18 = v29;
LABEL_12:
            *(_QWORD *)(a1 + 8) = v18;
            *(_DWORD *)a1 = 0;
            return a1;
          }
          goto LABEL_24;
        }
      }
      v15 = v29;
      v16 = (_DWORD *)(a4 + v10 + v29);
      if ( (unsigned __int8)NtfsLocateEaByName(a2, *(unsigned int *)(a3 + 4), &DestinationString, &v26) )
      {
        v20 = a2 + v26;
        v17 = *(unsigned __int16 *)(v20 + 6) + *(unsigned __int8 *)(v20 + 5) + 9;
        if ( v17 <= a5 - v10 )
        {
          memmove(v16, (const void *)v20, v17);
          *v16 = 0;
LABEL_8:
          v18 = v17 + v10 + v15;
          v29 = v18;
          if ( a7 )
            goto LABEL_12;
          if ( v8 )
            *v8 = (_DWORD)v16 - (_DWORD)v8;
          if ( !*v11 )
            goto LABEL_12;
          v8 = v16;
          a5 -= v17 + v10;
          v10 = ((v17 + 3) & 0xFFFFFFFC) - v17;
LABEL_24:
          v9 = v25;
          continue;
        }
      }
      else
      {
        v17 = *((unsigned __int8 *)v11 + 4) + 9;
        if ( v17 + v10 <= a5 )
        {
          *v16 = 0;
          *((_BYTE *)v16 + 4) = 0;
          *((_BYTE *)v16 + 5) = *((_BYTE *)v11 + 4);
          *((_WORD *)v16 + 3) = 0;
          memmove(v16 + 2, (char *)v11 + 5, *((unsigned __int8 *)v11 + 4));
          SourceString.Length = DestinationString.Length;
          SourceString.MaximumLength = DestinationString.Length;
          SourceString.Buffer = (PCHAR)(v16 + 2);
          RtlUpperString(&SourceString, &SourceString);
          v15 = v29;
          *((_BYTE *)v16 + *((unsigned __int8 *)v11 + 4) + 8) = 0;
          goto LABEL_8;
        }
      }
      v21 = NtfsStatusDebugFlags;
      v22 = -2147483643;
      *(_QWORD *)(a1 + 8) = 0LL;
      if ( !v21 )
        goto LABEL_16;
      v23 = 919425LL;
      goto LABEL_28;
    }
    break;
  }
  v24 = v9;
  v22 = -2147483629;
  *(_QWORD *)(a1 + 8) = v24;
  if ( NtfsStatusDebugFlags )
  {
    v23 = 919249LL;
LABEL_28:
    NtfsStatusTraceAndDebugInternal(0LL, v22, v23);
  }
LABEL_16:
  *(_DWORD *)a1 = v22;
  return a1;
}
