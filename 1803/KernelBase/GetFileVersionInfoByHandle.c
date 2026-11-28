/*
 * XREFs of GetFileVersionInfoByHandle @ 0x1800A1450
 * Callers:
 *     <none>
 * Callees:
 *     _ExtractVersionResource16WByHandle @ 0x1800059E4 (_ExtractVersionResource16WByHandle.c)
 *     MergeLNFixedVerInfo @ 0x18001A158 (MergeLNFixedVerInfo.c)
 *     FindVersionResourceSafe @ 0x18001BF28 (FindVersionResourceSafe.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     CloseHandle @ 0x180034F30 (CloseHandle.c)
 *     LocalFree @ 0x1800377F0 (LocalFree.c)
 *     LocalAlloc @ 0x180037930 (LocalAlloc.c)
 *     CreateFileMappingNumaW @ 0x180039D90 (CreateFileMappingNumaW.c)
 *     GetLastError @ 0x18003A280 (GetLastError.c)
 *     MapViewOfFileExNuma @ 0x18005E310 (MapViewOfFileExNuma.c)
 *     UnmapViewOfFile2 @ 0x180061320 (UnmapViewOfFile2.c)
 *     memcpy_0 @ 0x18007EA37 (memcpy_0.c)
 *     FilterCorruptedModuleException @ 0x1800A13F8 (FilterCorruptedModuleException.c)
 */

__int64 __fastcall GetFileVersionInfoByHandle(char a1, void *a2, __int64 *a3, _DWORD *a4)
{
  char v6; // al
  DWORD LastError; // esi
  void *v8; // r15
  void *v9; // r12
  __int64 v10; // r14
  HANDLE FileMappingNumaW; // rax
  unsigned int v12; // eax
  unsigned __int16 *v13; // rsi
  unsigned int v14; // edx
  unsigned int v15; // ebx
  HLOCAL v16; // rax
  unsigned int v17; // ebx
  unsigned __int64 v18; // rax
  unsigned __int16 *VersionResourceSafe; // rax
  _DWORD *v20; // r13
  unsigned int v21; // eax
  unsigned int v22; // ebx
  HLOCAL v23; // rax
  unsigned int v24; // ecx
  unsigned int v25; // ebx
  int v26; // esi
  int v28; // [rsp+40h] [rbp-68h]
  unsigned int v29; // [rsp+44h] [rbp-64h] BYREF
  int v30; // [rsp+48h] [rbp-60h]
  void *Src; // [rsp+50h] [rbp-58h] BYREF
  unsigned __int16 *v32; // [rsp+58h] [rbp-50h]
  HANDLE v33; // [rsp+60h] [rbp-48h]
  unsigned __int64 v34; // [rsp+68h] [rbp-40h]
  __int64 v35; // [rsp+70h] [rbp-38h]

  v6 = a1;
  LastError = 0;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  if ( !a4 || !a3 )
  {
    LastError = 87;
    goto LABEL_40;
  }
  FileMappingNumaW = CreateFileMappingNumaW(a2, 0LL, 0x11000002u, 0, 0, 0LL, 0xFFFFFFFF);
  v8 = FileMappingNumaW;
  v33 = FileMappingNumaW;
  if ( FileMappingNumaW )
  {
    v18 = (unsigned __int64)MapViewOfFileExNuma(FileMappingNumaW, 4u, 0, 0, 0LL, 0LL, 0xFFFFFFFF);
    v9 = (void *)v18;
    v34 = v18;
    if ( !v18 )
    {
      LastError = GetLastError();
      goto LABEL_5;
    }
    v10 = v18 | 2;
    v35 = v18 | 2;
    v29 = 0;
    v32 = 0LL;
    VersionResourceSafe = (unsigned __int16 *)FindVersionResourceSafe(a1 & 1, v18 | 2, &v29);
    v20 = VersionResourceSafe;
    v32 = VersionResourceSafe;
    if ( VersionResourceSafe )
    {
      if ( v29 >= 0x5C
        && (v21 = *VersionResourceSafe, v21 <= v29)
        && (unsigned __int16)v21 <= 0x8000u
        && v20[10] == -17890115 )
      {
        v22 = (v21 + 3) & 0xFFFFFFFC;
        v29 = v22;
        *a4 = 2 * v22 + 4;
        v23 = LocalAlloc(0x40u, 2 * v22 + 4);
        *a3 = (__int64)v23;
        if ( v23 )
        {
          v24 = *(unsigned __int16 *)v20;
          if ( v24 >= v22 )
            v24 = v22;
          v25 = v24;
          v29 = v24;
          memcpy_0(v23, v20, v24);
          v29 = (v25 + 3) & 0xFFFFFFFC;
          *(_DWORD *)(v29 + *a3) = 1479689542;
          *(_WORD *)*a3 = (v25 + 3) & 0xFFFC;
          if ( (a1 & 3) == 3 )
            MergeLNFixedVerInfo(v10, *a3);
          v17 = 1;
          v30 = 1;
          goto LABEL_38;
        }
        v26 = 8;
      }
      else
      {
        v26 = 13;
      }
      v28 = v26;
    }
    else
    {
      v28 = 1813;
    }
    v17 = 0;
    v30 = 0;
    LastError = v28;
LABEL_38:
    v6 = a1;
    goto LABEL_41;
  }
  Src = 0LL;
  LastError = GetLastError();
  if ( LastError != 2 )
  {
    v12 = ExtractVersionResource16WByHandle(a2, &Src);
    if ( v12 )
    {
      if ( v12 >= 0x48 )
      {
        v13 = (unsigned __int16 *)Src;
        v14 = *(unsigned __int16 *)Src;
        if ( v14 <= v12 && (unsigned __int16)v14 <= 0x8000u )
        {
          v15 = (v12 + 3) & 0xFFFFFFFC;
          *a4 = 3 * v15;
          v16 = LocalAlloc(0x40u, 3 * v15);
          *a3 = (__int64)v16;
          if ( v16 )
          {
            if ( *v13 < v15 )
              v15 = *v13;
            memcpy_0(v16, v13, v15);
            *(_WORD *)*a3 = v15;
            v17 = 1;
            LastError = 0;
          }
          else
          {
            v17 = 0;
            LastError = 8;
          }
          LocalFree(Src);
          goto LABEL_19;
        }
      }
      LocalFree(Src);
      LastError = 13;
    }
    else
    {
      LastError = 1812;
    }
    v17 = 0;
LABEL_19:
    v6 = a1;
    goto LABEL_41;
  }
LABEL_5:
  v6 = a1;
LABEL_40:
  v17 = 0;
LABEL_41:
  if ( v9 )
  {
    LdrResRelease(v10, 0LL, 8 * (v6 & 1u) + 4352);
    UnmapViewOfFile2((HANDLE)0xFFFFFFFFFFFFFFFFLL, v9, 0);
  }
  if ( v8 )
    CloseHandle(v8);
  if ( !v17 )
    SetLastError_0(LastError);
  return v17;
}
