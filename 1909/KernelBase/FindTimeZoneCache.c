/*
 * XREFs of FindTimeZoneCache @ 0x18001A64C
 * Callers:
 *     ConvertTimeZoneMuiStrings @ 0x180019AC0 (ConvertTimeZoneMuiStrings.c)
 *     GetCutOverTime @ 0x180019CB4 (GetCutOverTime.c)
 *     GetDynamicTimeZoneInformationCacheForYear @ 0x18001A1B8 (GetDynamicTimeZoneInformationCacheForYear.c)
 *     RtlpGetDynamicTimeZoneInformation @ 0x18001A874 (RtlpGetDynamicTimeZoneInformation.c)
 * Callees:
 *     memcpy_0 @ 0x180091637 (memcpy_0.c)
 */

__int64 __fastcall FindTimeZoneCache(unsigned int a1, _QWORD *a2)
{
  unsigned int v2; // esi
  char *v5; // r14
  _RTL_SRWLOCK *v6; // rbx
  unsigned int v7; // r10d
  __int64 v8; // rdx
  char *v9; // rax
  signed __int64 v10; // r9
  int v11; // r8d
  int v12; // ecx
  bool v13; // zf
  char *v15; // rax
  char *v16; // rax
  char *v17; // rax
  signed __int64 v18; // r9
  int v19; // r8d

  v2 = 0;
  if ( a1 >= 4 )
    v5 = 0LL;
  else
    v5 = (char *)&TimeZoneCaches + 24 * (int)a1;
  if ( !v5 )
    return 0LL;
  v6 = *(_RTL_SRWLOCK **)v5;
  if ( !*(_QWORD *)v5 )
    return 0LL;
  RtlAcquireSRWLockExclusive(*(PRTL_SRWLOCK *)v5);
  v7 = 0;
  if ( !*((_DWORD *)v5 + 3) )
    goto LABEL_22;
  while ( 1 )
  {
    v8 = 56LL * v7;
    if ( HIDWORD(v6[v8 + 2].Ptr) )
      break;
LABEL_19:
    if ( ++v7 >= *((_DWORD *)v5 + 3) )
      goto LABEL_22;
  }
  if ( a1 )
  {
    switch ( a1 )
    {
      case 1u:
        v15 = (char *)v6[v8 + 5].Ptr - a2[2];
        if ( !v15 )
          v15 = (char *)v6[v8 + 6].Ptr - a2[3];
        if ( !v15 )
        {
          v16 = (char *)v6[v8 + 7].Ptr - a2[4];
          if ( !v16 )
            v16 = (char *)v6[v8 + 8].Ptr - a2[5];
          if ( !v16 && LOWORD(v6[v8 + 3].Ptr) == *(_WORD *)a2 && WORD1(v6[v8 + 3].Ptr) == *((_WORD *)a2 + 1) )
          {
            v13 = WORD2(v6[v8 + 3].Ptr) == *((_WORD *)a2 + 2);
LABEL_16:
            if ( v13 )
              v2 = 1;
          }
        }
        break;
      case 2u:
        if ( LOWORD(v6[v8 + 3].Ptr) == *(_WORD *)a2 && HIDWORD(v6[v8 + 3].Ptr) == *((_DWORD *)a2 + 1) )
        {
          v9 = (char *)&v6[v8 + 25].Ptr + 4;
          v10 = (char *)a2 + 180 - v9;
          do
          {
            v11 = *(unsigned __int16 *)&v9[v10];
            v12 = *(unsigned __int16 *)v9 - v11;
            if ( v12 )
              break;
            v9 += 2;
          }
          while ( v11 );
LABEL_15:
          v13 = v12 == 0;
          goto LABEL_16;
        }
        break;
      case 3u:
        v17 = (char *)&v6[v8 + 24].Ptr + 4;
        v18 = (char *)a2 + 172 - v17;
        do
        {
          v19 = *(unsigned __int16 *)&v17[v18];
          v12 = *(unsigned __int16 *)v17 - v19;
          if ( v12 )
            break;
          v17 += 2;
        }
        while ( v19 );
        goto LABEL_15;
      default:
        break;
    }
  }
  else if ( LOWORD(v6[v8 + 3].Ptr) == *(_WORD *)a2 )
  {
    v2 = 1;
  }
  if ( !v2 )
    goto LABEL_19;
  memcpy_0(a2, &v6[v8 + 3], *((unsigned int *)v5 + 4));
LABEL_22:
  RtlReleaseSRWLockExclusive(v6);
  return v2;
}
