/*
 * XREFs of NtfsQueryEaUserEaList @ 0x1C0130020
 * Callers:
 *     NtfsCommonQueryEa @ 0x1C012FA40 (NtfsCommonQueryEa.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002FB70 (memcmp.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     NtfsLocateEaByName @ 0x1C013020C (NtfsLocateEaByName.c)
 *     NtfsIsEaNameValid @ 0x1C01302B4 (NtfsIsEaNameValid.c)
 */

_QWORD *__fastcall NtfsQueryEaUserEaList(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int *a6,
        char a7)
{
  int v8; // edi
  unsigned int v9; // ebx
  unsigned int v10; // r15d
  unsigned int *v11; // r12
  unsigned int v12; // r14d
  unsigned __int8 v13; // r13
  unsigned int *i; // rbx
  unsigned int v15; // ebx
  _DWORD *v16; // r13
  unsigned int v17; // r14d
  unsigned int v18; // ebx
  __int64 v20; // rdx
  char v21; // al
  unsigned int v22; // [rsp+20h] [rbp-38h]
  unsigned int v23; // [rsp+24h] [rbp-34h] BYREF
  _DWORD *v24; // [rsp+28h] [rbp-30h]
  _STRING DestinationString; // [rsp+30h] [rbp-28h] BYREF
  _STRING SourceString; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v27; // [rsp+A0h] [rbp+48h]

  v8 = 0;
  *a1 = 0LL;
  v24 = 0LL;
  v9 = 0;
  v27 = 0;
  v10 = 0;
  a1[1] = 0LL;
  while ( 1 )
  {
    v11 = (unsigned int *)((char *)a6 + v9);
    *(_QWORD *)&DestinationString.Length = 0LL;
    DestinationString.Buffer = 0LL;
    *(_QWORD *)&SourceString.Length = 0LL;
    SourceString.Buffer = 0LL;
    DestinationString.Length = *((unsigned __int8 *)v11 + 4);
    DestinationString.MaximumLength = DestinationString.Length;
    DestinationString.Buffer = (char *)v11 + 5;
    RtlUpperString(&DestinationString, &DestinationString);
    if ( !(unsigned __int8)NtfsIsEaNameValid(&DestinationString) )
      break;
    v12 = *v11;
    v13 = *((_BYTE *)v11 + 4);
    v22 = *v11 + v9;
    for ( i = a6; ; i = (unsigned int *)((char *)i + *i) )
    {
      if ( i == v11 )
      {
        v15 = v27;
        v16 = (_DWORD *)(a4 + v10 + v27);
        if ( (unsigned __int8)NtfsLocateEaByName(a2, *(unsigned int *)(a3 + 4), &DestinationString, &v23) )
        {
          v20 = a2 + v23;
          v17 = *(unsigned __int16 *)(v20 + 6) + *(unsigned __int8 *)(v20 + 5) + 9;
          if ( v17 <= a5 - v10 )
          {
            memmove(v16, (const void *)v20, v17);
            *v16 = 0;
            goto LABEL_8;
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
            v15 = v27;
            *((_BYTE *)v16 + *((unsigned __int8 *)v11 + 4) + 8) = 0;
LABEL_8:
            v18 = v17 + v10 + v15;
            v27 = v18;
            if ( !a7 )
            {
              if ( v24 )
                *v24 = (_DWORD)v16 - (_DWORD)v24;
              if ( *v11 )
              {
                v24 = v16;
                a5 -= v17 + v10;
                v10 = ((v17 + 3) & 0xFFFFFFFC) - v17;
                goto LABEL_26;
              }
            }
LABEL_12:
            a1[1] = v18;
LABEL_13:
            *(_DWORD *)a1 = v8;
            return a1;
          }
        }
        v21 = NtfsStatusDebugFlags;
        a1[1] = 0LL;
        if ( v21 )
          NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 919406LL);
        v8 = -2147483643;
        goto LABEL_13;
      }
      if ( v13 == *((_BYTE *)i + 4) && !memcmp((char *)v11 + 5, (char *)i + 5, v13) )
        break;
    }
    if ( !v12 )
    {
      v18 = v27;
      goto LABEL_12;
    }
LABEL_26:
    v9 = v22;
  }
  a1[1] = v9;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 2147483667LL, 919230LL);
  *(_DWORD *)a1 = -2147483629;
  return a1;
}
