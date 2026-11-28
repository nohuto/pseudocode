/*
 * XREFs of AslpEnvResolveVars @ 0x180026D60
 * Callers:
 *     AslEnvExpandStrings2 @ 0x1800268EC (AslEnvExpandStrings2.c)
 * Callees:
 *     RtlStringCchCopyW @ 0x180027DD8 (RtlStringCchCopyW.c)
 *     RtlStringCchCatW @ 0x18042CC9C (RtlStringCchCatW.c)
 *     AslLogCallPrintf @ 0x18042CF5C (AslLogCallPrintf.c)
 */

__int64 __fastcall AslpEnvResolveVars(
        wchar_t *String1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        unsigned __int16 a5,
        unsigned __int16 a6,
        unsigned int *a7)
{
  __int64 v7; // r13
  const wchar_t *v8; // r9
  int v9; // ebx
  unsigned int v10; // esi
  unsigned __int64 v11; // r14
  __int64 v12; // r15
  unsigned int v14; // eax
  unsigned __int16 v15; // dx
  unsigned __int64 i; // rdi
  unsigned __int16 v17; // ax
  int v18; // eax
  unsigned int v19; // ebx
  int v20; // ecx
  const char *v21; // r9
  int v22; // r8d
  __int64 v24; // [rsp+20h] [rbp-58h]
  __int64 v25; // [rsp+28h] [rbp-50h]
  int v26; // [rsp+30h] [rbp-48h]

  v7 = a4;
  v8 = String1;
  v9 = 0;
  v10 = 0;
  v26 = 0;
  v11 = 0LL;
  v12 = a3;
  do
  {
    if ( v9 )
      goto LABEL_37;
    v14 = dword_1805A4910[6 * v11];
    if ( a2 > v14 )
    {
      if ( !_wcsnicmp(v8, off_1805A4900[3 * v11], v14) )
      {
        v10 = a2 + dword_1805A4914[6 * v11] - dword_1805A4910[6 * v11];
        if ( v10 > (unsigned int)v7 )
        {
          v19 = -1073741789;
          goto LABEL_38;
        }
        if ( !v11 )
        {
          v15 = a5;
          for ( i = 0LL; i < 14; i += 2LL )
          {
            v17 = a6;
            if ( *(_WORD *)((char *)&unk_1805A4EC0 + i * 8) == v15 && *(_WORD *)((char *)&unk_1805A4EC2 + i * 8) == a6 )
            {
              v18 = RtlStringCchCopyW(a3, v7, L"%systemroot%");
              v19 = v18;
              if ( v18 < 0 )
              {
                v22 = 956;
                goto LABEL_30;
              }
              v18 = RtlStringCchCatW(a3, v7, (&off_1805A4EC8)[i]);
              v19 = v18;
              if ( v18 < 0 )
              {
                v21 = "RtlStringCchCatW failed [%x]";
                v22 = 962;
                goto LABEL_31;
              }
              v12 = a3;
              v18 = RtlStringCchCatW(a3, v7, &String1[dword_1805A4910[0]]);
              v19 = v18;
              v20 = 1;
              if ( v18 < 0 )
              {
                v21 = "RtlStringCchCatW failed [%x]";
                v22 = 968;
                goto LABEL_31;
              }
              v15 = a5;
              v17 = a6;
              v26 = 1;
            }
            else
            {
              v20 = v26;
            }
          }
          if ( v20 )
            goto LABEL_21;
          LODWORD(v25) = v17;
          LODWORD(v24) = v15;
          AslLogCallPrintf(
            1,
            (unsigned int)"AslpEnvResolveVars",
            979,
            (unsigned int)"Invalid combination of Host/Current processor architectures passed to AslpEnvResolveVars Host:"
                          " %x4 Current: %x4",
            v24,
            v25);
        }
        if ( !v26 )
        {
          v18 = RtlStringCchCopyW(v12, v7, (&off_1805A4908)[3 * v11]);
          v19 = v18;
          if ( v18 < 0 )
          {
            v22 = 996;
            goto LABEL_30;
          }
          v18 = RtlStringCchCatW(v12, v7, &String1[dword_1805A4910[6 * v11]]);
          v19 = v18;
          if ( v18 < 0 )
          {
            v21 = "RtlStringCchCatW failed [%x]";
            v22 = 1002;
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
      v19 = -1073741789;
      *a7 = a2;
      return v19;
    }
    v18 = RtlStringCchCopyW(v12, v7, v8);
    v19 = v18;
    if ( v18 < 0 )
    {
      v22 = 1034;
LABEL_30:
      v21 = "RtlStringCchCopyW failed [%x]";
LABEL_31:
      LODWORD(v24) = v18;
      AslLogCallPrintf(1, (unsigned int)"AslpEnvResolveVars", v22, (_DWORD)v21, v24);
      return v19;
    }
  }
LABEL_37:
  v19 = 0;
LABEL_38:
  *a7 = v10;
  return v19;
}
