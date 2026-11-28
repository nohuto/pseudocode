/*
 * XREFs of AslpEnvResolveVars @ 0x1803E1AC0
 * Callers:
 *     AslEnvExpandStrings2 @ 0x1803E15AC (AslEnvExpandStrings2.c)
 * Callees:
 *     RtlStringCchCatW @ 0x1803E1DB4 (RtlStringCchCatW.c)
 *     RtlStringCchCopyW @ 0x1803E1E38 (RtlStringCchCopyW.c)
 *     AslLogCallPrintf @ 0x1803E2748 (AslLogCallPrintf.c)
 */

__int64 __fastcall AslpEnvResolveVars(
        wchar_t *String1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        __int16 a5,
        __int16 a6,
        unsigned int *a7)
{
  __int64 v7; // r12
  const wchar_t *v8; // r9
  int v9; // ebx
  unsigned int v10; // edi
  unsigned __int64 v11; // r14
  __int64 v12; // r13
  unsigned int v14; // eax
  __int16 v15; // dx
  unsigned __int64 i; // rsi
  int v17; // ebx
  int v18; // ecx
  const char *v19; // r9
  int v20; // r8d
  int v22; // [rsp+30h] [rbp-48h]

  v7 = a4;
  v8 = String1;
  v9 = 0;
  v10 = 0;
  v22 = 0;
  v11 = 0LL;
  v12 = a3;
  do
  {
    if ( v9 )
      goto LABEL_37;
    v14 = dword_1805525F0[6 * v11];
    if ( a2 > v14 )
    {
      if ( !_wcsnicmp(v8, off_1805525E0[3 * v11], v14) )
      {
        v10 = a2 + dword_1805525F4[6 * v11] - dword_1805525F0[6 * v11];
        if ( v10 > (unsigned int)v7 )
        {
          v17 = -1073741789;
          goto LABEL_38;
        }
        if ( !v11 )
        {
          v15 = a5;
          for ( i = 0LL; i < 14; i += 2LL )
          {
            if ( *(_WORD *)((char *)&unk_180552B60 + i * 8) == v15 && *(_WORD *)((char *)&unk_180552B62 + i * 8) == a6 )
            {
              v17 = RtlStringCchCopyW(a3, v7, L"%systemroot%");
              if ( v17 < 0 )
              {
                v20 = 940;
                goto LABEL_30;
              }
              v17 = RtlStringCchCatW(a3, v7, (&off_180552B68)[i]);
              if ( v17 < 0 )
              {
                v19 = "RtlStringCchCatW failed [%x]";
                v20 = 946;
                goto LABEL_31;
              }
              v12 = a3;
              v17 = RtlStringCchCatW(a3, v7, &String1[dword_1805525F0[0]]);
              v18 = 1;
              if ( v17 < 0 )
              {
                v19 = "RtlStringCchCatW failed [%x]";
                v20 = 952;
                goto LABEL_31;
              }
              v15 = a5;
              v22 = 1;
            }
            else
            {
              v18 = v22;
            }
          }
          if ( v18 )
            goto LABEL_21;
          AslLogCallPrintf(
            1,
            (unsigned int)"AslpEnvResolveVars",
            963,
            (unsigned int)"Invalid combination of Host/Current processor architectures passed to AslpEnvResolveVars Host:"
                          " %x4 Current: %x4");
        }
        if ( !v22 )
        {
          v17 = RtlStringCchCopyW(v12, v7, (&off_1805525E8)[3 * v11]);
          if ( v17 < 0 )
          {
            v20 = 980;
            goto LABEL_30;
          }
          v17 = RtlStringCchCatW(v12, v7, &String1[dword_1805525F0[6 * v11]]);
          if ( v17 < 0 )
          {
            v19 = "RtlStringCchCatW failed [%x]";
            v20 = 986;
            goto LABEL_31;
          }
        }
LABEL_21:
        v9 = 1;
      }
      v8 = String1;
    }
    ++v11;
  }
  while ( v11 < 4 );
  if ( !v9 )
  {
    v10 = a2;
    if ( a2 > (unsigned int)v7 )
    {
      v17 = -1073741789;
      *a7 = a2;
      return (unsigned int)v17;
    }
    v17 = RtlStringCchCopyW(v12, v7, v8);
    if ( v17 < 0 )
    {
      v20 = 1018;
LABEL_30:
      v19 = "RtlStringCchCopyW failed [%x]";
LABEL_31:
      AslLogCallPrintf(1, (unsigned int)"AslpEnvResolveVars", v20, (_DWORD)v19);
      return (unsigned int)v17;
    }
  }
LABEL_37:
  v17 = 0;
LABEL_38:
  *a7 = v10;
  return (unsigned int)v17;
}
