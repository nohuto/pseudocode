/*
 * XREFs of ?OnShellHookMessage@CBamThrottleSettings@@UEAAJ_K_J@Z @ 0x180028E40
 * Callers:
 *     <none>
 * Callees:
 *     ?WindowsSyncAndReport@CBamThrottleSettings@@AEAAXHH@Z @ 0x18002A910 (-WindowsSyncAndReport@CBamThrottleSettings@@AEAAXHH@Z.c)
 *     ?_Rehash@?$_HashTable@KU?$pair@$$CBK_N@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBK_N@utl@@@2@$0A@@utl@@AEAA_NE@Z @ 0x18006E014 (-_Rehash@-$_HashTable@KU-$pair@$$CBK_N@utl@@U-$hash@K@2@U-$equal_to@K@2@V-$allocator@U-$pair@$$C.c)
 *     ?_InitBuckets@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAAXXZ @ 0x18006E13C (-_InitBuckets@-$_HashTable@KU-$pair@$$CBKPEAVCTrackedProcess@@@utl@@U-$hash@K@2@U-$equal_to@K@2@.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBamThrottleSettings::OnShellHookMessage(CBamThrottleSettings *this, __int64 a2, HWND a3)
{
  HANDLE v6; // r15
  void *v7; // r14
  HWND v8; // r13
  int v9; // edi
  HANDLE v11; // rax
  char *v12; // r8
  unsigned __int64 v13; // rdx
  char *v14; // r13
  char v15; // cl
  unsigned __int64 v16; // r10
  __int64 v17; // r9
  char **v18; // rcx
  char *v19; // rcx
  unsigned __int64 v20; // rax
  char v21; // si
  NTSTATUS v22; // eax
  int v23; // edi
  __int64 v24; // rdx
  _DWORD *v25; // r8
  unsigned __int64 v26; // rdx
  __int64 v27; // r9
  _QWORD *v28; // rax
  int v29; // ecx
  signed int LastError; // eax
  void *v31; // rax
  unsigned __int32 v32; // [rsp+50h] [rbp-B0h] BYREF
  DWORD dwProcessId; // [rsp+54h] [rbp-ACh] BYREF
  DWORD v34; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE FileHandle; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v36; // [rsp+68h] [rbp-98h] BYREF
  DWORD v37; // [rsp+6Ch] [rbp-94h] BYREF
  DWORD v38; // [rsp+70h] [rbp-90h] BYREF
  _FILETIME pftDueTime; // [rsp+78h] [rbp-88h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+80h] [rbp-80h] BYREF
  EVENT_DESCRIPTOR v41; // [rsp+90h] [rbp-70h] BYREF
  __int64 v42; // [rsp+A0h] [rbp-60h]
  _UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-58h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B8h] [rbp-48h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+E8h] [rbp-18h] BYREF
  _IO_STATUS_BLOCK v46; // [rsp+F8h] [rbp-8h] BYREF
  __int64 InputBuffer; // [rsp+108h] [rbp+8h] BYREF
  HANDLE v48; // [rsp+110h] [rbp+10h]
  __int64 v49; // [rsp+118h] [rbp+18h]
  void *UserData; // [rsp+120h] [rbp+20h] BYREF
  int v51; // [rsp+128h] [rbp+28h]
  int v52; // [rsp+12Ch] [rbp+2Ch]
  void *v53; // [rsp+130h] [rbp+30h]
  int v54; // [rsp+138h] [rbp+38h]
  int v55; // [rsp+13Ch] [rbp+3Ch]
  DWORD *v56; // [rsp+140h] [rbp+40h]
  __int64 v57; // [rsp+148h] [rbp+48h]
  unsigned int *v58; // [rsp+150h] [rbp+50h]
  __int64 v59; // [rsp+158h] [rbp+58h]
  void *v60; // [rsp+160h] [rbp+60h] BYREF
  int v61; // [rsp+168h] [rbp+68h]
  int v62; // [rsp+16Ch] [rbp+6Ch]
  void *v63; // [rsp+170h] [rbp+70h]
  int v64; // [rsp+178h] [rbp+78h]
  int v65; // [rsp+17Ch] [rbp+7Ch]
  DWORD *v66; // [rsp+180h] [rbp+80h]
  __int64 v67; // [rsp+188h] [rbp+88h]
  unsigned __int32 *v68; // [rsp+190h] [rbp+90h]
  __int64 v69; // [rsp+198h] [rbp+98h]

  v42 = -2LL;
  v6 = 0LL;
  v7 = 0LL;
  GetWindowThreadProcessId(a3, &dwProcessId);
  if ( dword_1805CC778 > 5u )
  {
    v37 = dwProcessId;
    v56 = &v37;
    v57 = 4LL;
    v36 = a2;
    v58 = &v36;
    v59 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = 0LL;
    UserData = off_1805CC780;
    v51 = *(unsigned __int16 *)off_1805CC780;
    v52 = 2;
    v53 = &unk_1804F9E38;
    v54 = 35;
    v55 = 1;
    v34 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  AcquireSRWLockExclusive((PSRWLOCK)this + 5);
  v8 = (HWND)*((_QWORD *)this + 21);
  ReleaseSRWLockExclusive((PSRWLOCK)this + 5);
  if ( ((a2 - 17) & 0xFFFFFFFFFFFFFFF9uLL) != 0 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 5);
    if ( a3 == *((HWND *)this + 20) )
      CBamThrottleSettings::WindowsSyncAndReport((LPARAM)this - 136, 0, 1);
    else
      ReleaseSRWLockExclusive((PSRWLOCK)this + 5);
    goto LABEL_6;
  }
  GetWindowThreadProcessId(v8, &v38);
  if ( v38 == dwProcessId )
  {
LABEL_6:
    v32 = 0;
    goto LABEL_7;
  }
  InputBuffer = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v11 = OpenProcess(0x2000u, 0, dwProcessId);
  v7 = v11;
  if ( v11 )
  {
    v48 = v11;
    LODWORD(v49) = 4;
  }
  else
  {
    LODWORD(v48) = dwProcessId;
    LODWORD(v49) = 5;
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v32 = LastError;
    if ( dword_1805CC778 > 5u )
    {
      v34 = dwProcessId;
      v66 = &v34;
      v67 = 4LL;
      v68 = &v32;
      v69 = 4LL;
      *(_DWORD *)&v41.Id = 184549376;
      *(_DWORD *)&v41.Level = 5;
      v41.Keyword = 0LL;
      v60 = off_1805CC780;
      v61 = *(unsigned __int16 *)off_1805CC780;
      v62 = 2;
      v63 = &unk_1804F9D9E;
      v64 = 36;
      v65 = 1;
      v36 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(RegHandle, &v41, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&v60);
    }
  }
  LODWORD(InputBuffer) = 1;
  AcquireSRWLockExclusive((PSRWLOCK)this + 5);
  v34 = dwProcessId;
  v12 = (char *)this + 112;
  v13 = (0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * dwProcessId) ^ ((0xFF51AFD7ED558CCDuLL * dwProcessId) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * dwProcessId) ^ ((0xFF51AFD7ED558CCDuLL * dwProcessId) >> 33))) >> 33);
  FileHandle = (HANDLE)v13;
  v14 = 0LL;
  v15 = *((_BYTE *)this + 144);
  v16 = 8LL << v15;
  v17 = *((_QWORD *)this + 16);
  if ( !v17 )
  {
    if ( v16 > 0xFFFFFFFFFFFFFFFLL )
    {
      v31 = 0LL;
    }
    else
    {
      v31 = operator new(16 * v16, (const struct std::nothrow_t *)&std::nothrow);
      v12 = (char *)this + 112;
    }
    *((_QWORD *)v12 + 2) = v31;
    if ( !v31 )
      goto LABEL_23;
    utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_InitBuckets(v12);
LABEL_32:
    v25 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v25 )
      goto LABEL_23;
    v25[6] = v34;
    *((_BYTE *)v25 + 28) = 0;
    v26 = (unsigned __int64)FileHandle;
    *((_QWORD *)v25 + 2) = FileHandle;
    v27 = *((_QWORD *)this + 16) + 16 * (v26 & ((8LL << *((_BYTE *)this + 144)) - 1));
    if ( v14 )
    {
      if ( *(char **)v27 == v14 )
      {
        *(_QWORD *)v27 = v25;
        goto LABEL_38;
      }
      if ( **(char ***)(v27 + 8) != v14 )
      {
LABEL_38:
        v28 = (_QWORD *)*((_QWORD *)v14 + 1);
        *((_QWORD *)v25 + 1) = v28;
        *(_QWORD *)v25 = v14;
        *v28 = v25;
        *((_QWORD *)v14 + 1) = v25;
        ++*((_QWORD *)this + 17);
        v29 = *((unsigned __int8 *)this + 144);
        if ( (unsigned __int64)*((unsigned __int8 *)this + 145) < *((_QWORD *)this + 17) >> v29 )
          utl::_HashTable<unsigned long,utl::pair<unsigned long const,bool>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,bool>>,0>::_Rehash(
            (char *)this + 112,
            (unsigned int)(v29 + 1));
        goto LABEL_23;
      }
    }
    else
    {
      *(_QWORD *)v27 = v25;
      v14 = (char *)this + 112;
    }
    *(_QWORD *)(v27 + 8) = v25;
    goto LABEL_38;
  }
  v18 = (char **)(v17 + 16 * (v13 & ((8LL << v15) - 1)));
  if ( !*v18 )
    goto LABEL_32;
  v14 = *v18;
  v19 = *(char **)v18[1];
  if ( v14 == v19 )
    goto LABEL_32;
  while ( 1 )
  {
    v20 = *((_QWORD *)v14 + 2);
    if ( v20 >= v13 )
    {
      if ( v20 > v13 )
        goto LABEL_32;
      if ( dwProcessId == *((_DWORD *)v14 + 6) )
        break;
    }
    v14 = *(char **)v14;
    if ( v14 == v19 )
      goto LABEL_32;
  }
LABEL_23:
  if ( ((a2 - 19) & 0xFFFFFFFFFFFFFFFBuLL) != 0 )
  {
    v21 = 0;
  }
  else
  {
    *((_QWORD *)this + 21) = a3;
    v21 = 1;
  }
  ReleaseSRWLockExclusive((PSRWLOCK)this + 5);
  FileHandle = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Device\\Bam");
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v22 = NtOpenFile(&FileHandle, 0x120089u, &ObjectAttributes, &IoStatusBlock, 7u, 0x20u);
  v23 = v22 | 0x10000000;
  if ( v22 < 0 )
  {
    if ( FileHandle )
      NtClose(FileHandle);
  }
  else
  {
    v6 = FileHandle;
    FileHandle = 0LL;
    v23 = 0;
  }
  v32 = v23;
  if ( v23 >= 0 )
    v32 = NtDeviceIoControlFile(v6, 0LL, 0LL, 0LL, &v46, 0x220004u, &InputBuffer, 0x18u, 0LL, 0) | 0x10000000;
  if ( v21 )
  {
    CBamThrottleSettings::WindowsSyncAndReport((LPARAM)this - 136, 1, 0);
    goto LABEL_9;
  }
LABEL_7:
  AcquireSRWLockExclusive((PSRWLOCK)this + 5);
  v9 = *((_DWORD *)this + 39);
  *((_DWORD *)this + 39) = 1;
  ReleaseSRWLockExclusive((PSRWLOCK)this + 5);
  if ( !v9 )
  {
    v24 = *((unsigned int *)this + 49);
    pftDueTime = (_FILETIME)(-10000 * v24);
    SetThreadpoolTimer(*((PTP_TIMER *)this + 4), &pftDueTime, 0, v24);
  }
LABEL_9:
  if ( v6 )
    NtClose(v6);
  if ( v7 )
    CloseHandle(v7);
  return v32;
}
