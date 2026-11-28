/*
 * XREFs of ?_GetFormatInfoFilteredMediaTypes@CFormatEngine@@AEAAXXZ @ 0x1801B4A00
 * Callers:
 *     ?PopulateFormatInfo@CFormatEngine@@QEAAJPEAGKPEAH@Z @ 0x1801B2FA8 (-PopulateFormatInfo@CFormatEngine@@QEAAJPEAGKPEAH@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 */

void __fastcall CFormatEngine::_GetFormatInfoFilteredMediaTypes(CFormatEngine *this)
{
  const WCHAR *v1; // r12
  HANDLE FileW; // rdi
  DWORD v4; // eax
  __int64 v5; // rdx
  __int64 i; // r8
  int v7; // r15d
  _DWORD *v8; // rcx
  unsigned int v9; // r11d
  BOOL v10; // r9d
  __int64 v11; // rdi
  __int64 v12; // rax
  __int64 v13; // rdi
  int v14; // eax
  DWORD BytesReturned; // [rsp+40h] [rbp-C0h] BYREF
  DWORD SectorsPerCluster; // [rsp+44h] [rbp-BCh] BYREF
  DWORD BytesPerSector; // [rsp+48h] [rbp-B8h] BYREF
  DWORD TotalNumberOfClusters; // [rsp+4Ch] [rbp-B4h] BYREF
  DWORD NumberOfFreeClusters[4]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE OutBuffer[288]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR FileName[8]; // [rsp+180h] [rbp+80h] BYREF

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
    v8 = &unk_180580DBC;
    v9 = 0;
    while ( 1 )
    {
      if ( v7 == *(v8 - 1) )
      {
        v10 = *v8 == 0;
        if ( *v8 )
        {
          LODWORD(v11) = 0;
          if ( BytesReturned )
          {
            v12 = 0LL;
            while ( *(_DWORD *)&OutBuffer[v12 + 8] != *v8 )
            {
              v11 = (unsigned int)(v11 + 1);
              v12 = 24 * v11;
              if ( 24 * v11 >= (unsigned __int64)BytesReturned )
                goto LABEL_15;
            }
            v10 = 1;
          }
        }
LABEL_15:
        if ( v10 )
          break;
      }
      ++v9;
      v8 += 2;
      if ( v9 >= 6 )
        goto LABEL_19;
    }
    *((_DWORD *)this + v5 + 174) = v7;
    v5 = (unsigned int)(v5 + 1);
LABEL_19:
    ;
  }
  v13 = 0LL;
  for ( *((_DWORD *)this + 197) = v5; (unsigned int)v13 < *((_DWORD *)this + 197); v13 = (unsigned int)(v13 + 1) )
  {
    v14 = *((_DWORD *)this + v13 + 174);
    if ( v14 != 8 )
    {
      *((_DWORD *)this + 28) = 0;
      v14 = *((_DWORD *)this + v13 + 174);
    }
    if ( (unsigned int)(v14 - 11) <= 1 )
    {
      if ( GetDiskFreeSpaceW(v1, &SectorsPerCluster, &BytesPerSector, NumberOfFreeClusters, &TotalNumberOfClusters) )
        *((_DWORD *)this + 36) = BytesPerSector * SectorsPerCluster;
    }
  }
}
