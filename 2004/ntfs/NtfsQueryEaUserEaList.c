/*
 * XREFs of NtfsQueryEaUserEaList @ 0x1C012E284
 * Callers:
 *     NtfsCommonQueryEa @ 0x1C012DBB0 (NtfsCommonQueryEa.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0033500 (memcmp.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 *     NtfsLocateEaByName @ 0x1C012E458 (NtfsLocateEaByName.c)
 *     NtfsIsEaNameValid @ 0x1C012E504 (NtfsIsEaNameValid.c)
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
  int v7; // edi
  unsigned int v8; // ebx
  unsigned int v9; // r12d
  unsigned int *v11; // r15
  unsigned int v12; // r14d
  size_t v13; // r13
  unsigned int *i; // rbx
  unsigned int v15; // ebx
  _DWORD *v16; // r13
  unsigned int v17; // r14d
  unsigned int v18; // ebx
  __int64 v20; // rdx
  unsigned int v21; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v22; // [rsp+24h] [rbp-34h]
  _DWORD *v23; // [rsp+28h] [rbp-30h]
  _STRING DestinationString; // [rsp+30h] [rbp-28h] BYREF
  _STRING SourceString; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v26; // [rsp+A0h] [rbp+48h]

  v7 = 0;
  *(_OWORD *)a1 = 0LL;
  v21 = 0;
  v8 = 0;
  v23 = 0LL;
  v9 = 0;
  v26 = 0;
  while ( 1 )
  {
    v11 = (unsigned int *)((char *)a6 + v8);
    DestinationString = 0LL;
    SourceString = 0LL;
    DestinationString.Length = *((unsigned __int8 *)v11 + 4);
    DestinationString.MaximumLength = DestinationString.Length;
    DestinationString.Buffer = (char *)v11 + 5;
    RtlUpperString(&DestinationString, &DestinationString);
    if ( !(unsigned __int8)NtfsIsEaNameValid(&DestinationString) )
      break;
    v12 = *v11;
    v13 = *((unsigned __int8 *)v11 + 4);
    v22 = *v11 + v8;
    for ( i = a6; ; i = (unsigned int *)((char *)i + *i) )
    {
      if ( i == v11 )
      {
        v15 = v26;
        v16 = (_DWORD *)(a4 + v9 + v26);
        if ( (unsigned __int8)NtfsLocateEaByName(a2, *(unsigned int *)(a3 + 4), &DestinationString, &v21) )
        {
          v20 = a2 + v21;
          v17 = *(unsigned __int16 *)(v20 + 6) + *(unsigned __int8 *)(v20 + 5) + 9;
          if ( v17 + v9 <= a5 )
          {
            memmove(v16, (const void *)v20, v17);
            *v16 = 0;
            goto LABEL_8;
          }
        }
        else
        {
          v17 = *((unsigned __int8 *)v11 + 4) + 9;
          if ( v17 + v9 <= a5 )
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
            v15 = v26;
            *((_BYTE *)v16 + *((unsigned __int8 *)v11 + 4) + 8) = 0;
LABEL_8:
            v18 = v17 + v9 + v15;
            v26 = v18;
            if ( !a7 )
            {
              if ( v23 )
                *v23 = (_DWORD)v16 - (_DWORD)v23;
              if ( *v11 )
              {
                v23 = v16;
                a5 -= v17 + v9;
                v9 = ((v17 + 3) & 0xFFFFFFFC) - v17;
                goto LABEL_24;
              }
            }
LABEL_12:
            *(_QWORD *)(a1 + 8) = v18;
LABEL_13:
            *(_DWORD *)a1 = v7;
            return a1;
          }
        }
        *(_QWORD *)(a1 + 8) = 0LL;
        v7 = -2147483643;
        goto LABEL_13;
      }
      if ( (_BYTE)v13 == *((_BYTE *)i + 4) && !memcmp((char *)v11 + 5, (char *)i + 5, v13) )
        break;
    }
    if ( !v12 )
    {
      v18 = v26;
      goto LABEL_12;
    }
LABEL_24:
    v8 = v22;
  }
  *(_QWORD *)(a1 + 8) = v8;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 2147483667LL, 919228LL);
  *(_DWORD *)a1 = -2147483629;
  return a1;
}
