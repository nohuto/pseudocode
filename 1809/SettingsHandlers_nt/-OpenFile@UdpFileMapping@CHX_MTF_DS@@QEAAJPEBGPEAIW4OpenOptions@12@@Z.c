/*
 * XREFs of ?OpenFile@UdpFileMapping@CHX_MTF_DS@@QEAAJPEBGPEAIW4OpenOptions@12@@Z @ 0x18007B534
 * Callers:
 *     ?LoadUDPLexicon@UDPEngine@CHX_MTF_DS@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UDPTableType@2@@Z @ 0x18007B344 (-LoadUDPLexicon@UDPEngine@CHX_MTF_DS@@QEAA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     ?UpgradeAndSaveUDPLexicon_V600001@UDPEngine@CHX_MTF_DS@@IEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18025C094 (-UpgradeAndSaveUDPLexicon_V600001@UDPEngine@CHX_MTF_DS@@IEAAJAEBV-$basic_string@GU-$char_traits@.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000FE90 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     ?Dispose@UdpFileMapping@CHX_MTF_DS@@QEAAXXZ @ 0x18025C904 (-Dispose@UdpFileMapping@CHX_MTF_DS@@QEAAXXZ.c)
 *     GetSIDString @ 0x18025C968 (GetSIDString.c)
 */

__int64 __fastcall CHX_MTF_DS::UdpFileMapping::OpenFile(HANDLE *a1, const WCHAR *a2, DWORD *a3, char a4)
{
  signed int SIDString; // ebx
  BOOL v9; // ecx
  DWORD v10; // r13d
  WCHAR *v11; // rcx
  WCHAR v12; // ax
  HANDLE FileW; // rax
  signed int LastError; // eax
  HANDLE v15; // rax
  int v16; // eax
  signed int v17; // eax
  HANDLE v18; // rcx
  HANDLE v19; // rax
  signed int v20; // eax
  LPVOID v21; // rax
  signed int v22; // eax
  HANDLE CurrentProcess; // rax
  DWORD dwCreationDisposition; // [rsp+20h] [rbp-E0h]
  DWORD dwShareMode; // [rsp+40h] [rbp-C0h]
  int dwDesiredAccess; // [rsp+44h] [rbp-BCh]
  int flProtect; // [rsp+48h] [rbp-B8h]
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+50h] [rbp-B0h] BYREF
  _SECURITY_ATTRIBUTES FileMappingAttributes; // [rsp+58h] [rbp-A8h] BYREF
  _WIN32_MEMORY_RANGE_ENTRY VirtualAddresses; // [rsp+70h] [rbp-90h] BYREF
  WCHAR Name[7]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v33[514]; // [rsp+8Eh] [rbp-72h] BYREF
  unsigned __int16 v34[264]; // [rsp+290h] [rbp+190h] BYREF
  WCHAR StringSecurityDescriptor[264]; // [rsp+4A0h] [rbp+3A0h] BYREF

  SIDString = 0;
  memset_0(StringSecurityDescriptor, 0, 0x208uLL);
  memset_0(v34, 0, 0x208uLL);
  SecurityDescriptor = 0LL;
  memset(&FileMappingAttributes, 0, sizeof(FileMappingAttributes));
  if ( !a2 || !a3 )
  {
    SIDString = -2147024809;
LABEL_32:
    CHX_MTF_DS::UdpFileMapping::Dispose((CHX_MTF_DS::UdpFileMapping *)a1);
    goto LABEL_33;
  }
  CHX_MTF_DS::UdpFileMapping::Dispose((CHX_MTF_DS::UdpFileMapping *)a1);
  wcscpy((wchar_t *)Name, L"Local\\");
  v9 = !(a4 & 1);
  flProtect = 2 * v9 + 2;
  dwDesiredAccess = 2 * v9 + 4;
  dwShareMode = v9 + 1;
  v10 = (v9 + 2) << 30;
  memset_0(v33, 0, 0x1FAuLL);
  v11 = (WCHAR *)a2;
  if ( Name[5] )
  {
    do
    {
      if ( *v11 == 92 )
        v12 = 47;
      else
        v12 = *v11;
      *(WCHAR *)((char *)v11++ + (char *)&Name[6] - (char *)a2) = v12;
    }
    while ( v12 );
  }
  FileW = CreateFileW(a2, v10, dwShareMode, 0LL, 3u, ((a4 & 2) << 25) | 0x80u, 0LL);
  a1[1] = FileW;
  if ( FileW == (HANDLE)-1LL )
  {
    LastError = GetLastError();
    SIDString = LastError;
    if ( LastError > 0 )
      SIDString = (unsigned __int16)LastError | 0x80070000;
    if ( SIDString < 0 )
      goto LABEL_32;
  }
  *a3 = GetFileSize(a1[1], 0LL);
  v15 = OpenFileMappingW(dwDesiredAccess, 0, Name);
  a1[2] = v15;
  if ( !v15 )
  {
    SIDString = GetSIDString(v34);
    if ( SIDString < 0 )
      goto LABEL_32;
    v16 = (a4 & 1) != 0
        ? StringCchPrintfW(
            (wchar_t *)StringSecurityDescriptor,
            260LL,
            L"O:%sD:(A;;GA;;;BA)(A;;GA;;;SY)(A;;GR;;;WD)",
            v34)
        : StringCchPrintfW(
            (wchar_t *)StringSecurityDescriptor,
            260LL,
            L"O:%sD:(A;;GA;;;BA)(A;;GA;;;SY)(A;;GA;;;%s)",
            v34,
            v34);
    SIDString = v16;
    if ( v16 < 0 )
      goto LABEL_32;
    if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(StringSecurityDescriptor, 1u, &SecurityDescriptor, 0LL) )
    {
      v17 = GetLastError();
      SIDString = v17;
      if ( v17 > 0 )
        SIDString = (unsigned __int16)v17 | 0x80070000;
      if ( SIDString < 0 )
        goto LABEL_32;
    }
    v18 = a1[1];
    FileMappingAttributes.lpSecurityDescriptor = SecurityDescriptor;
    dwCreationDisposition = *a3;
    FileMappingAttributes.nLength = 24;
    FileMappingAttributes.bInheritHandle = 0;
    v19 = CreateFileMappingW(v18, &FileMappingAttributes, flProtect, 0, dwCreationDisposition, Name);
    a1[2] = v19;
    if ( !v19 )
    {
      v20 = GetLastError();
      SIDString = v20;
      if ( v20 > 0 )
        SIDString = (unsigned __int16)v20 | 0x80070000;
      if ( SIDString < 0 )
        goto LABEL_32;
    }
  }
  v21 = MapViewOfFile(a1[2], dwDesiredAccess, 0, 0, 0LL);
  a1[3] = v21;
  if ( !v21 )
  {
    v22 = GetLastError();
    SIDString = v22;
    if ( v22 > 0 )
      SIDString = (unsigned __int16)v22 | 0x80070000;
    if ( SIDString < 0 )
      goto LABEL_32;
  }
  VirtualAddresses.NumberOfBytes = *a3;
  VirtualAddresses.VirtualAddress = a1[3];
  CurrentProcess = GetCurrentProcess();
  PrefetchVirtualMemory(CurrentProcess, 1uLL, &VirtualAddresses, 0);
  if ( SIDString < 0 )
    goto LABEL_32;
LABEL_33:
  if ( SecurityDescriptor )
    LocalFree(SecurityDescriptor);
  return (unsigned int)SIDString;
}
