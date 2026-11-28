/*
 * XREFs of ?OpenFile@UdpFileMapping@CHX_MTF_DS@@QEAAJPEBGHPEAI1@Z @ 0x18025C968
 * Callers:
 *     ?LoadUDPLexicon@UDPEngine@CHX_MTF_DS@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UDPTableType@2@@Z @ 0x180078264 (-LoadUDPLexicon@UDPEngine@CHX_MTF_DS@@QEAA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     ?UpgradeAndSaveUDPLexicon_V600001@UDPEngine@CHX_MTF_DS@@IEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18025BC0C (-UpgradeAndSaveUDPLexicon_V600001@UDPEngine@CHX_MTF_DS@@IEAAJAEBV-$basic_string@GU-$char_traits@.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800108C4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ?Dispose@UdpFileMapping@CHX_MTF_DS@@QEAAXXZ @ 0x18025C798 (-Dispose@UdpFileMapping@CHX_MTF_DS@@QEAAXXZ.c)
 *     GetSIDString @ 0x18025C7E4 (GetSIDString.c)
 */

__int64 __fastcall CHX_MTF_DS::UdpFileMapping::OpenFile(HANDLE *this, char *lpFileName, __int64 a3, unsigned int *a4)
{
  int SIDString; // ebx
  char *v8; // rcx
  __int16 v9; // ax
  HANDLE FileW; // rax
  signed int LastError; // eax
  HANDLE v12; // rax
  signed int v13; // eax
  HANDLE v14; // rcx
  HANDLE v15; // rax
  signed int v16; // eax
  LPVOID v17; // rax
  signed int v18; // eax
  HANDLE CurrentProcess; // rax
  DWORD dwCreationDisposition; // [rsp+20h] [rbp-E0h]
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+40h] [rbp-C0h] BYREF
  _SECURITY_ATTRIBUTES FileMappingAttributes; // [rsp+48h] [rbp-B8h] BYREF
  _WIN32_MEMORY_RANGE_ENTRY VirtualAddresses; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Name[7]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v26[514]; // [rsp+7Eh] [rbp-82h] BYREF
  unsigned __int16 v27[264]; // [rsp+280h] [rbp+180h] BYREF
  WCHAR StringSecurityDescriptor[264]; // [rsp+490h] [rbp+390h] BYREF

  SIDString = 0;
  memset_0(StringSecurityDescriptor, 0, 0x208uLL);
  memset_0(v27, 0, 0x208uLL);
  SecurityDescriptor = 0LL;
  memset(&FileMappingAttributes, 0, sizeof(FileMappingAttributes));
  if ( lpFileName && a4 )
  {
    CHX_MTF_DS::UdpFileMapping::Dispose((CHX_MTF_DS::UdpFileMapping *)this);
    wcscpy((wchar_t *)Name, L"Local\\");
    memset_0(v26, 0, 0x1FAuLL);
    v8 = lpFileName;
    if ( Name[5] )
    {
      do
      {
        if ( *(_WORD *)v8 == 92 )
          v9 = 47;
        else
          v9 = *(_WORD *)v8;
        *(_WORD *)&v8[(char *)&Name[6] - lpFileName] = v9;
        v8 += 2;
      }
      while ( v9 );
    }
    FileW = CreateFileW((LPCWSTR)lpFileName, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
    this[1] = FileW;
    if ( FileW != (HANDLE)-1LL )
      goto LABEL_27;
    LastError = GetLastError();
    SIDString = LastError;
    if ( LastError > 0 )
      SIDString = (unsigned __int16)LastError | 0x80070000;
    if ( SIDString >= 0 )
    {
LABEL_27:
      *a4 = GetFileSize(this[1], 0LL);
      v12 = OpenFileMappingW(4u, 0, Name);
      this[2] = v12;
      if ( v12 )
        goto LABEL_35;
      SIDString = GetSIDString(v27);
      if ( SIDString >= 0 )
      {
        SIDString = StringCchPrintfW(
                      (wchar_t *)StringSecurityDescriptor,
                      260LL,
                      L"O:%sD:(A;;GA;;;BA)(A;;GA;;;SY)(A;;GR;;;WD)",
                      v27);
        if ( SIDString >= 0 )
        {
          if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(
                 StringSecurityDescriptor,
                 1u,
                 &SecurityDescriptor,
                 0LL) )
          {
            goto LABEL_20;
          }
          v13 = GetLastError();
          SIDString = v13;
          if ( v13 > 0 )
            SIDString = (unsigned __int16)v13 | 0x80070000;
          if ( SIDString >= 0 )
          {
LABEL_20:
            v14 = this[1];
            FileMappingAttributes.lpSecurityDescriptor = SecurityDescriptor;
            dwCreationDisposition = *a4;
            FileMappingAttributes.nLength = 24;
            FileMappingAttributes.bInheritHandle = 0;
            v15 = CreateFileMappingW(v14, &FileMappingAttributes, 2u, 0, dwCreationDisposition, Name);
            this[2] = v15;
            if ( v15 )
              goto LABEL_35;
            v16 = GetLastError();
            SIDString = v16;
            if ( v16 > 0 )
              SIDString = (unsigned __int16)v16 | 0x80070000;
            if ( SIDString >= 0 )
            {
LABEL_35:
              v17 = MapViewOfFile(this[2], 4u, 0, 0, 0LL);
              this[3] = v17;
              if ( v17 )
                goto LABEL_28;
              v18 = GetLastError();
              SIDString = v18;
              if ( v18 > 0 )
                SIDString = (unsigned __int16)v18 | 0x80070000;
              if ( SIDString >= 0 )
              {
LABEL_28:
                VirtualAddresses.NumberOfBytes = *a4;
                VirtualAddresses.VirtualAddress = this[3];
                CurrentProcess = GetCurrentProcess();
                PrefetchVirtualMemory(CurrentProcess, 1uLL, &VirtualAddresses, 0);
                goto LABEL_30;
              }
            }
          }
        }
      }
    }
  }
  else
  {
    SIDString = -2147024809;
  }
  CHX_MTF_DS::UdpFileMapping::Dispose((CHX_MTF_DS::UdpFileMapping *)this);
LABEL_30:
  if ( SecurityDescriptor )
    LocalFree(SecurityDescriptor);
  return (unsigned int)SIDString;
}
