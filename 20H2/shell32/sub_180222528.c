/*
 * XREFs of sub_180222528 @ 0x180222528
 * Callers:
 *     sub_1802208D0 @ 0x1802208D0 (sub_1802208D0.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

int __fastcall sub_180222528(__int64 a1)
{
  const WCHAR *v1; // r15
  __int64 FileW; // rax
  void *v4; // rdi
  DWORD v5; // eax
  __int64 v6; // rdx
  __int64 i; // r8
  int v8; // r14d
  _DWORD *v9; // rcx
  unsigned int v10; // r9d
  __int64 v11; // r11
  __int64 v12; // rdi
  int v13; // eax
  DWORD BytesReturned; // [rsp+48h] [rbp-C0h] BYREF
  DWORD SectorsPerCluster; // [rsp+4Ch] [rbp-BCh] BYREF
  DWORD BytesPerSector; // [rsp+50h] [rbp-B8h] BYREF
  DWORD TotalNumberOfClusters; // [rsp+54h] [rbp-B4h] BYREF
  DWORD NumberOfFreeClusters[4]; // [rsp+58h] [rbp-B0h] BYREF
  _DWORD OutBuffer[72]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR FileName[8]; // [rsp+188h] [rbp+80h] BYREF

  v1 = (const WCHAR *)(a1 + 670);
  sub_180056860((char *)FileName, 7LL, (const char *)L"\\\\.\\%c:", *(unsigned __int16 *)(a1 + 670));
  memset(OutBuffer, 0, sizeof(OutBuffer));
  BytesReturned = 0;
  FileW = (__int64)CreateFileW(FileName, 0x80000000, 3u, 0LL, 3u, 0, 0LL);
  v4 = (void *)FileW;
  if ( FileW != -1 )
  {
    DeviceIoControl((HANDLE)FileW, 0x70C00u, 0LL, 0, OutBuffer, 0x120u, &BytesReturned, 0LL);
    v5 = BytesReturned;
    if ( BytesReturned > 0x120 )
      v5 = 288;
    BytesReturned = v5;
    LODWORD(FileW) = CloseHandle(v4);
  }
  v6 = 0LL;
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 788); i = (unsigned int)(i + 1) )
  {
    v8 = *(_DWORD *)(a1 + 4 * i + 696);
    v9 = &unk_180628D14;
    v10 = 0;
    while ( 1 )
    {
      if ( v8 == *(v9 - 1) )
      {
        if ( !*v9 )
          goto LABEL_15;
        LODWORD(v11) = 0;
        if ( BytesReturned )
          break;
      }
LABEL_13:
      ++v10;
      v9 += 2;
      if ( v10 >= 6 )
        goto LABEL_16;
    }
    FileW = 0LL;
    while ( *(_DWORD *)((char *)&OutBuffer[2] + FileW) != *v9 )
    {
      v11 = (unsigned int)(v11 + 1);
      FileW = 24 * v11;
      if ( 24 * v11 >= (unsigned __int64)BytesReturned )
        goto LABEL_13;
    }
LABEL_15:
    *(_DWORD *)(a1 + 4 * v6 + 696) = v8;
    v6 = (unsigned int)(v6 + 1);
LABEL_16:
    ;
  }
  v12 = 0LL;
  for ( *(_DWORD *)(a1 + 788) = v6; (unsigned int)v12 < *(_DWORD *)(a1 + 788); v12 = (unsigned int)(v12 + 1) )
  {
    v13 = *(_DWORD *)(a1 + 4 * v12 + 696);
    if ( v13 != 8 )
    {
      *(_DWORD *)(a1 + 112) = 0;
      v13 = *(_DWORD *)(a1 + 4 * v12 + 696);
    }
    LODWORD(FileW) = v13 - 11;
    if ( (unsigned int)FileW <= 1 )
    {
      LODWORD(FileW) = GetDiskFreeSpaceW(
                         v1,
                         &SectorsPerCluster,
                         &BytesPerSector,
                         NumberOfFreeClusters,
                         &TotalNumberOfClusters);
      if ( (_DWORD)FileW )
      {
        LODWORD(FileW) = BytesPerSector * SectorsPerCluster;
        *(_DWORD *)(a1 + 144) = BytesPerSector * SectorsPerCluster;
      }
    }
  }
  return FileW;
}
