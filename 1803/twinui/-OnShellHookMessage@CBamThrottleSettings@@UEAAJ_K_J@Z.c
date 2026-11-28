/*
 * XREFs of ?OnShellHookMessage@CBamThrottleSettings@@UEAAJ_K_J@Z @ 0x18001D510
 * Callers:
 *     ?OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z @ 0x18001CF40 (-OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z.c)
 *     ?OnShellHookMessage@CShellHookNotificationHolder@@EEAAJ_K0_J@Z @ 0x18001D450 (-OnShellHookMessage@CShellHookNotificationHolder@@EEAAJ_K0_J@Z.c)
 *     ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18003DD50 (-s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z @ 0x18003E2F0 (-OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z.c)
 * Callees:
 *     ?_Rehash@?$_HashTable@KU?$pair@$$CBK_N@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBK_N@utl@@@2@$0A@@utl@@AEAA_NE@Z @ 0x1800184A4 (-_Rehash@-$_HashTable@KU-$pair@$$CBK_N@utl@@U-$hash@K@2@U-$equal_to@K@2@V-$allocator@U-$pair@$$C.c)
 *     ?_InitBuckets@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAAXXZ @ 0x18001859C (-_InitBuckets@-$_HashTable@KU-$pair@$$CBKPEAVCTrackedProcess@@@utl@@U-$hash@K@2@U-$equal_to@K@2@.c)
 *     ?WindowsSyncAndReport@CBamThrottleSettings@@AEAAXHH@Z @ 0x18001DD80 (-WindowsSyncAndReport@CBamThrottleSettings@@AEAAXHH@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBamThrottleSettings::OnShellHookMessage(CBamThrottleSettings *this, __int64 a2, HWND a3)
{
  HANDLE v6; // r14
  void *v7; // r15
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
  char *i; // rcx
  unsigned __int64 v20; // rax
  NTSTATUS v21; // eax
  int v22; // edi
  __int64 v23; // rdx
  signed int LastError; // eax
  _DWORD *v25; // r8
  unsigned __int64 v26; // rdx
  char **v27; // r9
  _QWORD *v28; // rax
  char v29; // cl
  void *v30; // rax
  unsigned __int32 v31; // [rsp+50h] [rbp-B0h] BYREF
  DWORD dwProcessId; // [rsp+54h] [rbp-ACh] BYREF
  DWORD v33; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE FileHandle; // [rsp+60h] [rbp-A0h] BYREF
  DWORD v35; // [rsp+68h] [rbp-98h] BYREF
  int v36; // [rsp+6Ch] [rbp-94h] BYREF
  DWORD v37; // [rsp+70h] [rbp-90h] BYREF
  _FILETIME pftDueTime; // [rsp+78h] [rbp-88h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+80h] [rbp-80h] BYREF
  EVENT_DESCRIPTOR v40; // [rsp+90h] [rbp-70h] BYREF
  __int64 v41; // [rsp+A0h] [rbp-60h]
  _UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-58h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B8h] [rbp-48h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+E8h] [rbp-18h] BYREF
  _IO_STATUS_BLOCK v45; // [rsp+F8h] [rbp-8h] BYREF
  __int64 InputBuffer; // [rsp+108h] [rbp+8h] BYREF
  HANDLE v47; // [rsp+110h] [rbp+10h]
  __int64 v48; // [rsp+118h] [rbp+18h]
  void *UserData; // [rsp+120h] [rbp+20h] BYREF
  int v50; // [rsp+128h] [rbp+28h]
  int v51; // [rsp+12Ch] [rbp+2Ch]
  void *v52; // [rsp+130h] [rbp+30h]
  int v53; // [rsp+138h] [rbp+38h]
  int v54; // [rsp+13Ch] [rbp+3Ch]
  DWORD *v55; // [rsp+140h] [rbp+40h]
  __int64 v56; // [rsp+148h] [rbp+48h]
  int *v57; // [rsp+150h] [rbp+50h]
  __int64 v58; // [rsp+158h] [rbp+58h]
  void *v59; // [rsp+160h] [rbp+60h] BYREF
  int v60; // [rsp+168h] [rbp+68h]
  int v61; // [rsp+16Ch] [rbp+6Ch]
  void *v62; // [rsp+170h] [rbp+70h]
  int v63; // [rsp+178h] [rbp+78h]
  int v64; // [rsp+17Ch] [rbp+7Ch]
  DWORD *v65; // [rsp+180h] [rbp+80h]
  __int64 v66; // [rsp+188h] [rbp+88h]
  unsigned __int32 *v67; // [rsp+190h] [rbp+90h]
  __int64 v68; // [rsp+198h] [rbp+98h]

  v41 = -2LL;
  v6 = 0LL;
  v7 = 0LL;
  GetWindowThreadProcessId(a3, &dwProcessId);
  if ( hProvider > 5u )
  {
    v35 = dwProcessId;
    v55 = &v35;
    v56 = 4LL;
    v36 = a2;
    v57 = &v36;
    v58 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18048504E - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = 0LL;
    UserData = off_180552558;
    v50 = *(unsigned __int16 *)off_180552558;
    v51 = 2;
    v52 = &unk_180485059;
    v53 = 35;
    v54 = 1;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  AcquireSRWLockExclusive((PSRWLOCK)this + 4);
  v8 = (HWND)*((_QWORD *)this + 17);
  ReleaseSRWLockExclusive((PSRWLOCK)this + 4);
  if ( ((a2 - 17) & 0xFFFFFFFFFFFFFFF9uLL) != 0 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 4);
    if ( a3 == *((HWND *)this + 16) )
      CBamThrottleSettings::WindowsSyncAndReport((LPARAM)this - 136, 0, 1);
    else
      ReleaseSRWLockExclusive((PSRWLOCK)this + 4);
    v31 = 0;
    goto LABEL_7;
  }
  GetWindowThreadProcessId(v8, &v37);
  if ( v37 == dwProcessId )
  {
    v31 = 0;
    goto LABEL_7;
  }
  InputBuffer = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v11 = OpenProcess(0x2000u, 0, dwProcessId);
  v7 = v11;
  if ( v11 )
  {
    v47 = v11;
    LODWORD(v48) = 4;
  }
  else
  {
    LODWORD(v47) = dwProcessId;
    LODWORD(v48) = 5;
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v31 = LastError;
    if ( hProvider > 5u )
    {
      v33 = dwProcessId;
      v65 = &v33;
      v66 = 4LL;
      v67 = &v31;
      v68 = 4LL;
      *(_DWORD *)&v40.Id = ((unsigned int)&unk_18048501E - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      *(_DWORD *)&v40.Level = 5;
      v40.Keyword = 0LL;
      v59 = off_180552558;
      v60 = *(unsigned __int16 *)off_180552558;
      v61 = 2;
      v62 = &unk_180485029;
      v63 = 36;
      v64 = 1;
      EventWriteTransfer(RegHandle, &v40, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&v59);
    }
  }
  LODWORD(InputBuffer) = 1;
  AcquireSRWLockExclusive((PSRWLOCK)this + 4);
  v33 = dwProcessId;
  v12 = (char *)this + 80;
  v13 = (0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * dwProcessId) ^ ((0xFF51AFD7ED558CCDuLL * dwProcessId) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * dwProcessId) ^ ((0xFF51AFD7ED558CCDuLL * dwProcessId) >> 33))) >> 33);
  FileHandle = (HANDLE)v13;
  v14 = 0LL;
  v15 = *((_BYTE *)this + 112);
  v16 = 8LL << v15;
  v17 = *((_QWORD *)this + 12);
  if ( v17 )
  {
    v18 = (char **)(v17 + 16 * (v13 & ((8LL << v15) - 1)));
    if ( *v18 )
    {
      v14 = *v18;
      for ( i = *(char **)v18[1]; v14 != i; v14 = *(char **)v14 )
      {
        v20 = *((_QWORD *)v14 + 2);
        if ( v20 >= v13 )
        {
          if ( v20 > v13 )
            break;
          if ( dwProcessId == *((_DWORD *)v14 + 6) )
            goto LABEL_23;
        }
      }
    }
  }
  else
  {
    if ( v16 > 0xFFFFFFFFFFFFFFFLL )
    {
      v30 = 0LL;
    }
    else
    {
      v30 = operator new(16 * v16, (const struct std::nothrow_t *)&std::nothrow);
      v12 = (char *)this + 80;
    }
    *((_QWORD *)v12 + 2) = v30;
    if ( !v30 )
      goto LABEL_23;
    utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_InitBuckets((__int64)v12);
  }
  v25 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v25 )
  {
    v25[6] = v33;
    *((_BYTE *)v25 + 28) = 0;
    v26 = (unsigned __int64)FileHandle;
    *((_QWORD *)v25 + 2) = FileHandle;
    v27 = (char **)(*((_QWORD *)this + 12) + 16 * (v26 & ((8LL << *((_BYTE *)this + 112)) - 1)));
    if ( !v14 )
    {
      *v27 = (char *)v25;
      v14 = (char *)this + 80;
LABEL_37:
      v27[1] = (char *)v25;
      goto LABEL_38;
    }
    if ( *v27 == v14 )
    {
      *v27 = (char *)v25;
    }
    else if ( *(char **)v27[1] == v14 )
    {
      goto LABEL_37;
    }
LABEL_38:
    v28 = (_QWORD *)*((_QWORD *)v14 + 1);
    *((_QWORD *)v25 + 1) = v28;
    *(_QWORD *)v25 = v14;
    *v28 = v25;
    *((_QWORD *)v14 + 1) = v25;
    ++*((_QWORD *)this + 13);
    v29 = *((_BYTE *)this + 112);
    if ( (unsigned __int64)*((unsigned __int8 *)this + 113) < *((_QWORD *)this + 13) >> v29 )
      utl::_HashTable<unsigned long,utl::pair<unsigned long const,bool>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,bool>>,0>::_Rehash(
        (__int64)this + 80,
        v29 + 1);
  }
LABEL_23:
  if ( ((a2 - 19) & 0xFFFFFFFFFFFFFFFBuLL) == 0 )
    *((_QWORD *)this + 17) = a3;
  ReleaseSRWLockExclusive((PSRWLOCK)this + 4);
  FileHandle = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Device\\Bam");
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v21 = NtOpenFile(&FileHandle, 0x120089u, &ObjectAttributes, &IoStatusBlock, 7u, 0x20u);
  v22 = v21 | 0x10000000;
  if ( v21 < 0 )
  {
    if ( FileHandle )
      NtClose(FileHandle);
  }
  else
  {
    v6 = FileHandle;
    FileHandle = 0LL;
    v22 = 0;
  }
  v31 = v22;
  if ( v22 >= 0 )
    v31 = NtDeviceIoControlFile(v6, 0LL, 0LL, 0LL, &v45, 0x220004u, &InputBuffer, 0x18u, 0LL, 0) | 0x10000000;
LABEL_7:
  AcquireSRWLockExclusive((PSRWLOCK)this + 4);
  v9 = *((_DWORD *)this + 31);
  *((_DWORD *)this + 31) = 1;
  ReleaseSRWLockExclusive((PSRWLOCK)this + 4);
  if ( !v9 )
  {
    v23 = *((unsigned int *)this + 41);
    pftDueTime = (_FILETIME)(-10000 * v23);
    SetThreadpoolTimer(*((PTP_TIMER *)this + 3), &pftDueTime, 0, v23);
  }
  if ( v6 )
    NtClose(v6);
  if ( v7 )
    CloseHandle(v7);
  return v31;
}
