/*
 * XREFs of ?OnShellHookMessage@CBamThrottleSettings@@UEAAJ_K_J@Z @ 0x18002AAA0
 * Callers:
 *     ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18002C510 (-s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z @ 0x18002CB70 (-OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z.c)
 *     ?OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z @ 0x18002D290 (-OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z.c)
 *     ?OnShellHookMessage@CShellHookNotificationHolder@@EEAAJ_K0_J@Z @ 0x18002D910 (-OnShellHookMessage@CShellHookNotificationHolder@@EEAAJ_K0_J@Z.c)
 * Callees:
 *     ?_InitBuckets@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAAXXZ @ 0x180029020 (-_InitBuckets@-$_HashTable@KU-$pair@$$CBKPEAVCTrackedProcess@@@utl@@U-$hash@K@2@U-$equal_to@K@2@.c)
 *     ?_Rehash@?$_HashTable@KU?$pair@$$CBK_N@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBK_N@utl@@@2@$0A@@utl@@AEAA_NE@Z @ 0x180029054 (-_Rehash@-$_HashTable@KU-$pair@$$CBK_N@utl@@U-$hash@K@2@U-$equal_to@K@2@V-$allocator@U-$pair@$$C.c)
 *     ?WindowsSyncAndReport@CBamThrottleSettings@@AEAAXHH@Z @ 0x18002B340 (-WindowsSyncAndReport@CBamThrottleSettings@@AEAAXHH@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CBamThrottleSettings::OnShellHookMessage(
        CBamThrottleSettings *this,
        unsigned __int64 Message,
        HWND MessageParam)
{
  void *v5; // r14
  void *v6; // r13
  IMarshal *ptr; // rbx
  HANDLE v9; // rax
  signed int LastError; // eax
  __int64 v11; // r8
  CImmersiveShellComponent::ISC_SERVICE **p_parrayT; // rbx
  unsigned __int64 v13; // r14
  unsigned __int64 v14; // rax
  void *v15; // rax
  CImmersiveShellComponent::ISC_SERVICE **i; // rcx
  CImmersiveShellComponent::ISC_SERVICE *v17; // rax
  CImmersiveShellComponent::ISC_SERVICE *v18; // rdx
  __int64 v19; // rdi
  CImmersiveShellComponent::ISC_SERVICE *v20; // rax
  char v21; // cl
  NTSTATUS v22; // eax
  HRESULT v23; // ebx
  int v24; // ebx
  _TP_TIMER *v25; // rcx
  volatile unsigned int refcount; // r9d
  HRESULT hr; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int ProcessId; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v30; // [rsp+58h] [rbp-A8h] BYREF
  void *FileHandle; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v32; // [rsp+68h] [rbp-98h] BYREF
  int v33; // [rsp+6Ch] [rbp-94h] BYREF
  DWORD ForegroundProcessId[4]; // [rsp+70h] [rbp-90h] BYREF
  _FILETIME pftDueTime; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v36; // [rsp+88h] [rbp-78h]
  IMarshal *v37; // [rsp+90h] [rbp-70h]
  _EVENT_DESCRIPTOR EventDescriptor; // [rsp+98h] [rbp-68h] BYREF
  _EVENT_DESCRIPTOR v39; // [rsp+A8h] [rbp-58h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C8h] [rbp-38h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+F8h] [rbp-8h] BYREF
  _IO_STATUS_BLOCK v43; // [rsp+108h] [rbp+8h] BYREF
  _BAM_PROCESS_WINDOW_STATE_REPORT Report; // [rsp+118h] [rbp+18h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[4]; // [rsp+130h] [rbp+30h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+170h] [rbp+70h] BYREF
  unsigned __int16 *p_TlgEvtMetaSize; // [rsp+180h] [rbp+80h]
  int v48; // [rsp+188h] [rbp+88h]
  int v49; // [rsp+18Ch] [rbp+8Ch]
  unsigned int *v50; // [rsp+190h] [rbp+90h]
  __int64 v51; // [rsp+198h] [rbp+98h]
  HRESULT *p_hr; // [rsp+1A0h] [rbp+A0h]
  __int64 v53; // [rsp+1A8h] [rbp+A8h]

  v36 = Message;
  v37 = (IMarshal *)MessageParam;
  v5 = 0LL;
  v6 = 0LL;
  GetWindowThreadProcessId(MessageParam, &ProcessId);
  if ( TlgBampShellTraceLoggingHandleProv.LevelPlus1 > 5 )
  {
    v32 = ProcessId;
    _TlgData[2].Ptr = (unsigned __int64)&v32;
    _TlgData[3].Ptr = (unsigned __int64)&v33;
    *(_QWORD *)&_TlgData[2].Size = 4LL;
    v33 = Message;
    *(_QWORD *)&_TlgData[3].Size = 4LL;
    *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)&TlgEvent_1._TlgLevel;
    _TlgData[0].Ptr = (unsigned __int64)TlgBampShellTraceLoggingHandleProv.ProviderMetadataPtr;
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&TlgEvent_1._TlgChannel - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    EventDescriptor.Keyword = 0LL;
    _TlgData[0].Size = *TlgBampShellTraceLoggingHandleProv.ProviderMetadataPtr;
    _TlgData[1].Ptr = (unsigned __int64)&TlgEvent_1._TlgEvtMetaSize;
    _TlgData[0].Reserved = 2;
    _TlgData[1].Size = 35;
    _TlgData[1].Reserved = 1;
    EventWriteTransfer(TlgBampShellTraceLoggingHandleProv.RegHandle, &EventDescriptor, 0LL, 0LL, 4u, _TlgData);
  }
  AcquireSRWLockExclusive((PSRWLOCK)&this->_spunkDirectSite);
  ptr = this->marshaller_.ptr_;
  ReleaseSRWLockExclusive((PSRWLOCK)&this->_spunkDirectSite);
  if ( ((Message - 17) & 0xFFFFFFFFFFFFFFF9uLL) != 0 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)&this->_spunkDirectSite);
    if ( MessageParam == *(HWND *)&this->gap18 )
      CBamThrottleSettings::WindowsSyncAndReport((CBamThrottleSettings *)((char *)this - 144), 0, 1);
    else
      ReleaseSRWLockExclusive((PSRWLOCK)&this->_spunkDirectSite);
    hr = 0;
    goto $Exit;
  }
  GetWindowThreadProcessId((HWND)ptr, ForegroundProcessId);
  if ( ForegroundProcessId[0] == ProcessId )
  {
    hr = 0;
    goto $Exit;
  }
  memset(&Report, 0, sizeof(Report));
  v9 = OpenProcess(0x2000u, 0, ProcessId);
  v6 = v9;
  if ( v9 )
  {
    Report.ProcessInfos[0].ProcessHandle = v9;
    Report.ProcessInfos[0].State = WindowInFocus;
  }
  else
  {
    Report.ProcessInfos[0].ProcessId = ProcessId;
    Report.ProcessInfos[0].State = HandleOpenFailure;
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    hr = LastError;
    if ( TlgBampShellTraceLoggingHandleProv.LevelPlus1 > 5 )
    {
      v30 = ProcessId;
      v50 = &v30;
      p_hr = &hr;
      v51 = 4LL;
      v53 = 4LL;
      *(_DWORD *)&v39.Level = *(unsigned __int16 *)&TlgEvent_2._TlgLevel;
      UserData.Ptr = (unsigned __int64)TlgBampShellTraceLoggingHandleProv.ProviderMetadataPtr;
      *(_DWORD *)&v39.Id = ((unsigned int)&TlgEvent_2._TlgChannel - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      v39.Keyword = 0LL;
      UserData.Size = *TlgBampShellTraceLoggingHandleProv.ProviderMetadataPtr;
      p_TlgEvtMetaSize = &TlgEvent_2._TlgEvtMetaSize;
      UserData.Reserved = 2;
      v48 = 36;
      v49 = 1;
      EventWriteTransfer(TlgBampShellTraceLoggingHandleProv.RegHandle, &v39, 0LL, 0LL, 4u, &UserData);
    }
  }
  Report.ProcessCount = 1;
  AcquireSRWLockExclusive((PSRWLOCK)&this->_spunkDirectSite);
  v11 = *(_QWORD *)&this->gap60;
  v30 = ProcessId;
  p_parrayT = 0LL;
  v13 = (0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * ProcessId) ^ ((0xFF51AFD7ED558CCDuLL * ProcessId) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * ProcessId) ^ ((0xFF51AFD7ED558CCDuLL * ProcessId) >> 33))) >> 33);
  v14 = 8LL << this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IMarshal> >::gap8;
  if ( v11 )
  {
    if ( *(_QWORD *)(v11 + 16 * (v13 & (v14 - 1))) )
    {
      p_parrayT = *(CImmersiveShellComponent::ISC_SERVICE ***)(v11 + 16 * (v13 & (v14 - 1)));
      for ( i = **(CImmersiveShellComponent::ISC_SERVICE ****)(v11 + 16 * (v13 & (v14 - 1)) + 8);
            p_parrayT != i;
            p_parrayT = (CImmersiveShellComponent::ISC_SERVICE **)*p_parrayT )
      {
        v17 = p_parrayT[2];
        if ( (unsigned __int64)v17 >= v13 )
        {
          if ( (unsigned __int64)v17 > v13 )
            break;
          if ( ProcessId == *((_DWORD *)p_parrayT + 6) )
            goto LABEL_37;
        }
      }
    }
  }
  else
  {
    if ( v14 > 0xFFFFFFFFFFFFFFFLL )
      v15 = 0LL;
    else
      v15 = operator new(16 * v14, &utl::nothrow);
    *(_QWORD *)&this->gap60 = v15;
    if ( !v15 )
      goto LABEL_37;
    utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_InitBuckets((utl::_HashTable<unsigned long,utl::pair<unsigned long const ,bool>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> >,0> *)&this->_rgPublish._parrayT);
  }
  v18 = (CImmersiveShellComponent::ISC_SERVICE *)operator new(0x20uLL, &utl::nothrow);
  if ( v18 )
  {
    v18->dwCookie = v30;
    *((_BYTE *)&v18->dwCookie + 4) = 0;
    v18->punk = (IUnknown *)v13;
    v19 = *(_QWORD *)&this->gap60
        + 16
        * (v13 & ((8LL << this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IMarshal> >::gap8)
                - 1));
    if ( p_parrayT )
    {
      if ( *(CImmersiveShellComponent::ISC_SERVICE ***)v19 == p_parrayT )
      {
        *(_QWORD *)v19 = v18;
        goto LABEL_35;
      }
      if ( **(CImmersiveShellComponent::ISC_SERVICE ****)(v19 + 8) != p_parrayT )
      {
LABEL_35:
        v20 = p_parrayT[1];
        *(_QWORD *)v18->guidService.Data4 = v20;
        *(_QWORD *)&v18->guidService.Data1 = p_parrayT;
        *(_QWORD *)&v20->guidService.Data1 = v18;
        p_parrayT[1] = v18;
        ++this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IMarshal>::IMarshal::IUnknown::__vftable;
        v21 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IMarshal> >::gap8;
        if ( (unsigned __int8)this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1> < (unsigned __int64)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IMarshal>::IMarshal::IUnknown::__vftable >> v21 )
          utl::_HashTable<unsigned long,utl::pair<unsigned long const,bool>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,bool>>,0>::_Rehash(
            (utl::_HashTable<unsigned long,utl::pair<unsigned long const ,bool>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> >,0> *)&this->_rgPublish._parrayT,
            v21 + 1);
        goto LABEL_37;
      }
    }
    else
    {
      *(_QWORD *)v19 = v18;
      p_parrayT = &this->_rgPublish._parrayT;
    }
    *(_QWORD *)(v19 + 8) = v18;
    goto LABEL_35;
  }
LABEL_37:
  if ( ((v36 - 19) & 0xFFFFFFFFFFFFFFFBuLL) == 0 )
    this->marshaller_.ptr_ = v37;
  ReleaseSRWLockExclusive((PSRWLOCK)&this->_spunkDirectSite);
  FileHandle = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Device\\Bam");
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v22 = NtOpenFile(&FileHandle, 0x120089u, &ObjectAttributes, &IoStatusBlock, 7u, 0x20u);
  v23 = v22 | 0x10000000;
  if ( v22 < 0 )
  {
    if ( FileHandle )
      NtClose(FileHandle);
    v5 = 0LL;
  }
  else
  {
    v5 = FileHandle;
    v23 = 0;
    FileHandle = 0LL;
  }
  hr = v23;
  if ( v23 >= 0 )
    hr = NtDeviceIoControlFile(v5, 0LL, 0LL, 0LL, &v43, 0x220004u, &Report, 0x18u, 0LL, 0) | 0x10000000;
$Exit:
  AcquireSRWLockExclusive((PSRWLOCK)&this->_spunkDirectSite);
  v24 = *(_DWORD *)(&this->Microsoft::WRL::Details::ImplementsBase + 3);
  *(_DWORD *)(&this->Microsoft::WRL::Details::ImplementsBase + 3) = 1;
  ReleaseSRWLockExclusive((PSRWLOCK)&this->_spunkDirectSite);
  if ( !v24 )
  {
    v25 = *(_TP_TIMER **)&this->_dwGITCookie;
    refcount = this->refcount_;
    pftDueTime = (_FILETIME)(-10000LL * refcount);
    SetThreadpoolTimer(v25, &pftDueTime, 0, refcount);
  }
  if ( v5 )
    NtClose(v5);
  if ( v6 )
    CloseHandle(v6);
  return (unsigned int)hr;
}
