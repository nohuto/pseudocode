/*
 * XREFs of AslpEnvResolveVars @ 0x18004F0A8
 * Callers:
 *     AslEnvExpandStrings2 @ 0x18004EC34 (AslEnvExpandStrings2.c)
 * Callees:
 *     RtlStringCchCopyW @ 0x18004FF84 (RtlStringCchCopyW.c)
 *     RtlStringCchCatW @ 0x180446FBC (RtlStringCchCatW.c)
 *     AslLogCallPrintf @ 0x18044727C (AslLogCallPrintf.c)
 */

__int64 __fastcall AslpEnvResolveVars(
        const wchar_t *Path,
        unsigned int PathLength,
        wchar_t *ResolvedPath,
        unsigned int ResolvedPathSize,
        unsigned __int16 HostProcessorArchitecture,
        unsigned __int16 CurrentProcessArchitecture,
        unsigned int *LengthRequired)
{
  unsigned __int64 v7; // r13
  const wchar_t *v8; // r9
  int v9; // ebx
  unsigned int v10; // esi
  unsigned __int64 v11; // r14
  wchar_t *v12; // r15
  unsigned int NameLenCch; // eax
  unsigned __int16 v15; // dx
  unsigned __int64 i; // rdi
  unsigned __int16 v17; // ax
  int v18; // eax
  unsigned int v19; // ebx
  int v20; // ecx
  const char *v21; // r9
  unsigned __int64 v22; // r8
  __int64 v24; // [rsp+20h] [rbp-58h]
  int v25; // [rsp+30h] [rbp-48h]

  v7 = ResolvedPathSize;
  v8 = Path;
  v9 = 0;
  v10 = 0;
  v25 = 0;
  v11 = 0LL;
  v12 = ResolvedPath;
  do
  {
    if ( v9 )
      goto LABEL_37;
    NameLenCch = InternalEnvVars[v11].NameLenCch;
    if ( PathLength > NameLenCch )
    {
      if ( !_wcsnicmp(v8, InternalEnvVars[v11].EnvVarName, NameLenCch) )
      {
        v10 = PathLength + InternalEnvVars[v11].ValueLenCch - InternalEnvVars[v11].NameLenCch;
        if ( v10 > (unsigned int)v7 )
        {
          v19 = -1073741789;
          goto LABEL_38;
        }
        if ( !v11 )
        {
          v15 = HostProcessorArchitecture;
          for ( i = 0LL; i < 7; ++i )
          {
            v17 = CurrentProcessArchitecture;
            if ( g_AslPlatformSysDirPathMap[i].HostProcessorArch == v15
              && g_AslPlatformSysDirPathMap[i].CurrentProcessArch == CurrentProcessArchitecture )
            {
              v18 = RtlStringCchCopyW(ResolvedPath, v7, L"%systemroot%");
              v19 = v18;
              if ( v18 < 0 )
              {
                v22 = 940LL;
                goto LABEL_30;
              }
              v18 = RtlStringCchCatW(ResolvedPath, v7, g_AslPlatformSysDirPathMap[i].SystemDirName);
              v19 = v18;
              if ( v18 < 0 )
              {
                v21 = "RtlStringCchCatW failed [%x]";
                v22 = 946LL;
                goto LABEL_31;
              }
              v12 = ResolvedPath;
              v18 = RtlStringCchCatW(ResolvedPath, v7, &Path[InternalEnvVars[0].NameLenCch]);
              v19 = v18;
              v20 = 1;
              if ( v18 < 0 )
              {
                v21 = "RtlStringCchCatW failed [%x]";
                v22 = 952LL;
                goto LABEL_31;
              }
              v15 = HostProcessorArchitecture;
              v17 = CurrentProcessArchitecture;
              v25 = 1;
            }
            else
            {
              v20 = v25;
            }
          }
          if ( v20 )
            goto LABEL_21;
          AslLogCallPrintf(
            1u,
            "AslpEnvResolveVars",
            0x3C3uLL,
            "Invalid combination of Host/Current processor architectures passed to AslpEnvResolveVars Host: %x4 Current: %x4",
            v15,
            v17);
        }
        if ( !v25 )
        {
          v18 = RtlStringCchCopyW(v12, v7, InternalEnvVars[v11].EnvVarValue);
          v19 = v18;
          if ( v18 < 0 )
          {
            v22 = 980LL;
            goto LABEL_30;
          }
          v18 = RtlStringCchCatW(v12, v7, &Path[InternalEnvVars[v11].NameLenCch]);
          v19 = v18;
          if ( v18 < 0 )
          {
            v21 = "RtlStringCchCatW failed [%x]";
            v22 = 986LL;
            goto LABEL_31;
          }
        }
LABEL_21:
        v9 = 1;
      }
      v8 = Path;
    }
    ++v11;
  }
  while ( v11 < 4 );
  if ( !v9 )
  {
    v10 = PathLength;
    if ( PathLength > (unsigned int)v7 )
    {
      v19 = -1073741789;
      *LengthRequired = PathLength;
      return v19;
    }
    v18 = RtlStringCchCopyW(v12, v7, v8);
    v19 = v18;
    if ( v18 < 0 )
    {
      v22 = 1018LL;
LABEL_30:
      v21 = "RtlStringCchCopyW failed [%x]";
LABEL_31:
      LODWORD(v24) = v18;
      AslLogCallPrintf(1u, "AslpEnvResolveVars", v22, v21, v24);
      return v19;
    }
  }
LABEL_37:
  v19 = 0;
LABEL_38:
  *LengthRequired = v10;
  return v19;
}
