/*
 * XREFs of ?_GetFormatInfoFilteredMediaTypes@CFormatEngine@@AEAAXXZ @ 0x1801FEC54
 * Callers:
 *     ?PopulateFormatInfo@CFormatEngine@@QEAAJPEAGKPEAH@Z @ 0x1801FCEAC (-PopulateFormatInfo@CFormatEngine@@QEAAJPEAGKPEAH@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800532A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 */

void __fastcall CFormatEngine::_GetFormatInfoFilteredMediaTypes(CFormatEngine *this)
{
  const WCHAR *v1; // r15
  HANDLE FileW; // rdi
  DWORD v4; // eax
  __int64 v5; // rdx
  __int64 i; // r8
  int v7; // r14d
  _DWORD *v8; // rcx
  unsigned int v9; // r9d
  __int64 v10; // r11
  __int64 v11; // rax
  __int64 v12; // rdi
  int v13; // eax
  DWORD BytesReturned; // [rsp+48h] [rbp-C0h] BYREF
  DWORD SectorsPerCluster; // [rsp+4Ch] [rbp-BCh] BYREF
  DWORD BytesPerSector; // [rsp+50h] [rbp-B8h] BYREF
  DWORD TotalNumberOfClusters; // [rsp+54h] [rbp-B4h] BYREF
  DWORD NumberOfFreeClusters[4]; // [rsp+58h] [rbp-B0h] BYREF
  _DWORD OutBuffer[72]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR FileName[8]; // [rsp+188h] [rbp+80h] BYREF

  v1 = (const WCHAR *)((char *)this + 670);
  StringCchPrintfW(FileName, 7LL, L"\\\\.\\%c:", *((unsigned __int16 *)this + 335));
  memset_0(OutBuffer, 0, sizeof(OutBuffer));
  BytesReturned = 0;
  FileW = CreateFileW(FileName, 0x80000000, 3u, 0LL, 3u, 0, 0LL);
  if ( FileW != (HANDLE)-1LL )
  {
    DeviceIoControl(FileW, 0x70C00u, 0LL, 0, OutBuffer, 0x120u, &BytesReturned, 0LL);
    v4 = BytesReturned;
    if ( BytesReturned > 0x120 )
      v4 = 288;
    BytesReturned = v4;
    CloseHandle(FileW);
  }
  v5 = 0LL;
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 197); i = (unsigned int)(i + 1) )
  {
    v7 = *((_DWORD *)this + i + 174);
    v8 = &unk_1805FE8A4;
    v9 = 0;
    while ( 1 )
    {
      if ( v7 == *(v8 - 1) )
      {
        if ( !*v8 )
          goto LABEL_15;
        LODWORD(v10) = 0;
        if ( BytesReturned )
          break;
      }
LABEL_13:
      ++v9;
      v8 += 2;
      if ( v9 >= 6 )
        goto LABEL_16;
    }
    v11 = 0LL;
    while ( OutBuffer[v11 + 2] != *v8 )
    {
      v10 = (unsigned int)(v10 + 1);
      v11 = 6 * v10;
      if ( 24 * v10 >= (unsigned __int64)BytesReturned )
        goto LABEL_13;
    }
LABEL_15:
    *((_DWORD *)this + v5 + 174) = v7;
    v5 = (unsigned int)(v5 + 1);
LABEL_16:
    ;
  }
  v12 = 0LL;
  for ( *((_DWORD *)this + 197) = v5; (unsigned int)v12 < *((_DWORD *)this + 197); v12 = (unsigned int)(v12 + 1) )
  {
    v13 = *((_DWORD *)this + v12 + 174);
    if ( v13 != 8 )
    {
      *((_DWORD *)this + 28) = 0;
      v13 = *((_DWORD *)this + v12 + 174);
    }
    if ( (unsigned int)(v13 - 11) <= 1 )
    {
      if ( GetDiskFreeSpaceW(v1, &SectorsPerCluster, &BytesPerSector, NumberOfFreeClusters, &TotalNumberOfClusters) )
        *((_DWORD *)this + 36) = BytesPerSector * SectorsPerCluster;
    }
  }
}
