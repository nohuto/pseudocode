/*
 * XREFs of ?WindowsSyncAndReport@CBamThrottleSettings@@AEAAXHH@Z @ 0x18002B340
 * Callers:
 *     ?s_WindowsSync@CBamThrottleSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18002A8A0 (-s_WindowsSync@CBamThrottleSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 *     ?OnShellHookMessage@CBamThrottleSettings@@UEAAJ_K_J@Z @ 0x18002AAA0 (-OnShellHookMessage@CBamThrottleSettings@@UEAAJ_K_J@Z.c)
 *     ?DisplaySettingsChange@CBamThrottleSettings@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1801CB220 (-DisplaySettingsChange@CBamThrottleSettings@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DIS.c)
 * Callees:
 *     ?_InitBuckets@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAAXXZ @ 0x180029020 (-_InitBuckets@-$_HashTable@KU-$pair@$$CBKPEAVCTrackedProcess@@@utl@@U-$hash@K@2@U-$equal_to@K@2@.c)
 *     ?_Rehash@?$_HashTable@KU?$pair@$$CBK_N@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBK_N@utl@@@2@$0A@@utl@@AEAA_NE@Z @ 0x180029054 (-_Rehash@-$_HashTable@KU-$pair@$$CBK_N@utl@@U-$hash@K@2@U-$equal_to@K@2@V-$allocator@U-$pair@$$C.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1800F0144 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$?8UIImmersiveMonitorManager@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@UIImmersiveMonitorManager@@@01@$$T@Z @ 0x1801CB050 (--$-8UIImmersiveMonitorManager@@@WRL@Microsoft@@YA_NAEBV-$ComPtr@UIImmersiveMonitorManager@@@01@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CBamThrottleSettings::WindowsSyncAndReport(
        CBamThrottleSettings *this,
        int FullEnumeration,
        int LockAcquiredByCaller)
{
  CBamThrottleSettings *v4; // r15
  int *InputBuffer; // r13
  void *v6; // r14
  int v7; // r12d
  _QWORD *v8; // rcx
  HRESULT v9; // eax
  unsigned __int64 MySize; // r8
  unsigned __int64 v11; // r9
  unsigned __int8 MyTableSize; // di
  unsigned __int64 v13; // rdi
  __int64 v14; // rbx
  utl::_HashBucket<utl::pair<unsigned long const ,bool> > *v15; // rsi
  __int64 v16; // rcx
  utl::unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> > > *MyDnext; // rcx
  utl::_HashNode<utl::pair<unsigned long const ,bool> > *v18; // r11
  utl::_HashBucket<utl::pair<unsigned long const ,bool> > *v19; // r10
  utl::_HashNode<utl::pair<unsigned long const ,bool> > *LastPtr; // rax
  utl::_HashNode<utl::pair<unsigned long const ,bool> > *v21; // rax
  utl::_HashNode<utl::pair<unsigned long const ,bool> > *v22; // r8
  utl::_HashNode<utl::pair<unsigned long const ,bool> > *MyDprev; // r9
  ULONG v24; // edi
  int *v25; // rax
  int v26; // r14d
  utl::unordered_map<unsigned long,CTrackedProcess *,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,CTrackedProcess *> > > *p_Processes; // r12
  utl::_HashNode<utl::pair<unsigned long const ,CTrackedProcess *> > *v28; // rbx
  unsigned __int64 first; // r15
  CTrackedProcess *second; // rcx
  int v31; // edi
  HANDLE v32; // rax
  signed int LastError; // eax
  utl::_HashBucket<utl::pair<unsigned long const ,bool> > *MyBuckets; // r9
  unsigned __int64 v35; // rdx
  unsigned __int8 v36; // cl
  utl::unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> > > *p_PreviousReport; // rax
  utl::_HashNode<utl::pair<unsigned long const ,bool> > *v38; // r8
  unsigned __int64 v39; // rcx
  unsigned __int64 v40; // r14
  utl::unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> > > *FirstPtr; // rdi
  unsigned __int64 v42; // rax
  utl::_HashBucket<utl::pair<unsigned long const ,bool> > *v43; // rax
  utl::_HashNode<utl::pair<unsigned long const ,bool> > *i; // rcx
  unsigned __int64 v45; // rax
  utl::_HashNode<utl::pair<unsigned long const ,bool> > *v46; // rax
  utl::_HashNode<utl::pair<unsigned long const ,bool> > *v47; // rsi
  utl::_HashBucket<utl::pair<unsigned long const ,bool> > *v48; // rdx
  utl::_HashNode<utl::pair<unsigned long const ,bool> > *v49; // rax
  char v50; // al
  utl::_HashNode<utl::pair<unsigned long const ,CTrackedProcess *> > *v51; // rsi
  __int64 v52; // rdi
  utl::_HashNode<utl::pair<unsigned long const ,CTrackedProcess *> > *v53; // rcx
  utl::_HashNode<utl::pair<unsigned long const ,CTrackedProcess *> > *v54; // rdx
  utl::_HashNode<utl::pair<unsigned long const ,CTrackedProcess *> > *v55; // rax
  utl::_HashBucket<utl::pair<unsigned long const ,CTrackedProcess *> > *v56; // rax
  utl::_HashNode<utl::pair<unsigned long const ,CTrackedProcess *> > *v57; // rdx
  utl::unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> > > *v58; // r15
  utl::_HashNode<utl::pair<unsigned long const ,bool> > *v59; // rbx
  int v60; // esi
  DWORD v61; // r14d
  HANDLE v62; // rax
  signed int v63; // eax
  utl::unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> > > *v64; // rdx
  utl::_HashNode<utl::pair<unsigned long const ,bool> > *v65; // rcx
  utl::unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> > > **v66; // rcx
  utl::_Dlist<utl::_HashNode<utl::pair<unsigned long const ,bool> > > MyList; // xmm1
  utl::_HashBucket<utl::pair<unsigned long const ,bool> > *v68; // rcx
  unsigned __int64 v69; // rcx
  int v70; // edi
  NTSTATUS v71; // eax
  HRESULT v72; // ebx
  utl::_HashNode<utl::pair<unsigned long const ,bool> > *j; // rax
  unsigned int k; // ebx
  utl::_HashNode<utl::pair<unsigned long const ,bool> > *v75; // rcx
  utl::_HashNode<utl::pair<unsigned long const ,bool> > *v76; // rdx
  utl::_HashNode<utl::pair<unsigned long const ,bool> > *v77; // rax
  int v78; // [rsp+50h] [rbp-B0h]
  HRESULT hr; // [rsp+54h] [rbp-ACh] BYREF
  HRESULT v80; // [rsp+58h] [rbp-A8h] BYREF
  int v81; // [rsp+5Ch] [rbp-A4h]
  utl::unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> > > CurrentProcesses; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v83; // [rsp+88h] [rbp-78h]
  signed int v84; // [rsp+8Ch] [rbp-74h] BYREF
  signed int v85; // [rsp+90h] [rbp-70h] BYREF
  unsigned int MonitorCount; // [rsp+94h] [rbp-6Ch] BYREF
  void *v87; // [rsp+98h] [rbp-68h]
  void *FileHandle; // [rsp+A0h] [rbp-60h] BYREF
  CBamThrottleSettings *v89; // [rsp+A8h] [rbp-58h]
  unsigned int v90; // [rsp+B0h] [rbp-50h] BYREF
  int v91; // [rsp+B4h] [rbp-4Ch] BYREF
  int v92; // [rsp+B8h] [rbp-48h] BYREF
  int v93; // [rsp+BCh] [rbp-44h]
  DWORD v94; // [rsp+C0h] [rbp-40h] BYREF
  int v95; // [rsp+C4h] [rbp-3Ch] BYREF
  ULONG InputBufferLength; // [rsp+C8h] [rbp-38h]
  CTrackedProcess *v97; // [rsp+D0h] [rbp-30h]
  _EVENT_DESCRIPTOR EventDescriptor; // [rsp+D8h] [rbp-28h] BYREF
  _EVENT_DESCRIPTOR v99; // [rsp+E8h] [rbp-18h] BYREF
  _EVENT_DESCRIPTOR v100; // [rsp+F8h] [rbp-8h] BYREF
  _EVENT_DESCRIPTOR v101; // [rsp+108h] [rbp+8h] BYREF
  _EVENT_DESCRIPTOR v102; // [rsp+118h] [rbp+18h] BYREF
  __int64 v103; // [rsp+130h] [rbp+30h]
  _UNICODE_STRING DestinationString; // [rsp+138h] [rbp+38h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+148h] [rbp+48h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+178h] [rbp+78h] BYREF
  _IO_STATUS_BLOCK v107; // [rsp+188h] [rbp+88h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+198h] [rbp+98h] BYREF
  _EVENT_DATA_DESCRIPTOR v109; // [rsp+1C8h] [rbp+C8h] BYREF
  unsigned __int16 *p_TlgEvtMetaSize; // [rsp+1D8h] [rbp+D8h]
  int v111; // [rsp+1E0h] [rbp+E0h]
  int v112; // [rsp+1E4h] [rbp+E4h]
  HRESULT *p_hr; // [rsp+1E8h] [rbp+E8h]
  __int64 v114; // [rsp+1F0h] [rbp+F0h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+200h] [rbp+100h] BYREF
  void *v116; // [rsp+210h] [rbp+110h]
  int v117; // [rsp+218h] [rbp+118h]
  int v118; // [rsp+21Ch] [rbp+11Ch]
  unsigned int *v119; // [rsp+220h] [rbp+120h]
  __int64 v120; // [rsp+228h] [rbp+128h]
  HRESULT *v121; // [rsp+230h] [rbp+130h]
  __int64 v122; // [rsp+238h] [rbp+138h]
  _EVENT_DATA_DESCRIPTOR v123; // [rsp+240h] [rbp+140h] BYREF
  void *v124; // [rsp+250h] [rbp+150h]
  int v125; // [rsp+258h] [rbp+158h]
  int v126; // [rsp+25Ch] [rbp+15Ch]
  int *v127; // [rsp+260h] [rbp+160h]
  __int64 v128; // [rsp+268h] [rbp+168h]
  int *v129; // [rsp+270h] [rbp+170h]
  __int64 v130; // [rsp+278h] [rbp+178h]
  signed int *v131; // [rsp+280h] [rbp+180h]
  __int64 v132; // [rsp+288h] [rbp+188h]
  _EVENT_DATA_DESCRIPTOR v133; // [rsp+290h] [rbp+190h] BYREF
  void *v134; // [rsp+2A0h] [rbp+1A0h]
  int v135; // [rsp+2A8h] [rbp+1A8h]
  int v136; // [rsp+2ACh] [rbp+1ACh]
  DWORD *v137; // [rsp+2B0h] [rbp+1B0h]
  __int64 v138; // [rsp+2B8h] [rbp+1B8h]
  int *v139; // [rsp+2C0h] [rbp+1C0h]
  __int64 v140; // [rsp+2C8h] [rbp+1C8h]
  signed int *v141; // [rsp+2D0h] [rbp+1D0h]
  __int64 v142; // [rsp+2D8h] [rbp+1D8h]
  int v143; // [rsp+338h] [rbp+238h] BYREF

  v143 = FullEnumeration;
  v103 = -2LL;
  v4 = this;
  v89 = this;
  CurrentProcesses._MyList._MyHead._MyDnext = (utl::_HashNode<utl::pair<unsigned long const ,bool> > *)&CurrentProcesses;
  CurrentProcesses._MyList._MyHead._MyDprev = (utl::_HashNode<utl::pair<unsigned long const ,bool> > *)&CurrentProcesses;
  CurrentProcesses._MyBuckets = 0LL;
  CurrentProcesses._MySize = 0LL;
  *(_WORD *)&CurrentProcesses._MyTableSize = 2048;
  InputBuffer = 0LL;
  v6 = 0LL;
  v87 = 0LL;
  v7 = 0;
  if ( TlgBampShellTraceLoggingHandleProv.LevelPlus1 > 5 )
  {
    _TlgData[2].Ptr = (unsigned __int64)&v143;
    *(_QWORD *)&_TlgData[2].Size = 4LL;
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&TlgEvent_10._TlgChannel - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)&TlgEvent_10._TlgLevel;
    EventDescriptor.Keyword = 0LL;
    _TlgData[0].Ptr = (unsigned __int64)TlgBampShellTraceLoggingHandleProv.ProviderMetadataPtr;
    _TlgData[0].Size = *TlgBampShellTraceLoggingHandleProv.ProviderMetadataPtr;
    _TlgData[0].Reserved = 2;
    _TlgData[1].Ptr = (unsigned __int64)&TlgEvent_10._TlgEvtMetaSize;
    _TlgData[1].Size = 41;
    _TlgData[1].Reserved = 1;
    EventWriteTransfer(TlgBampShellTraceLoggingHandleProv.RegHandle, &EventDescriptor, 0LL, 0LL, 3u, _TlgData);
  }
  v81 = 1;
  if ( !LockAcquiredByCaller )
    AcquireSRWLockExclusive(&v4->_WindowsSyncLock.m_SRWLock);
  if ( Microsoft::WRL::operator==<IImmersiveMonitorManager>(&v4->_MonitorManager, FullEnumeration) )
  {
    v9 = -2147467262;
LABEL_9:
    v80 = v9;
    goto LABEL_10;
  }
  v9 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)*v8 + 32LL))(*v8, &MonitorCount);
  v80 = v9;
  if ( v9 >= 0 )
  {
    v9 = 0;
    goto LABEL_9;
  }
LABEL_10:
  v83 = MonitorCount;
  if ( TlgBampShellTraceLoggingHandleProv.LevelPlus1 > 5 )
  {
    v90 = MonitorCount;
    v119 = &v90;
    v120 = 4LL;
    v121 = &v80;
    v122 = 4LL;
    *(_DWORD *)&v99.Id = ((unsigned int)&unk_18055DA37 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    *(_DWORD *)&v99.Level = 5;
    v99.Keyword = 0LL;
    UserData.Ptr = (unsigned __int64)TlgBampShellTraceLoggingHandleProv.ProviderMetadataPtr;
    UserData.Size = *TlgBampShellTraceLoggingHandleProv.ProviderMetadataPtr;
    UserData.Reserved = 2;
    v116 = &unk_18055DA42;
    v117 = 42;
    v118 = 1;
    EventWriteTransfer(TlgBampShellTraceLoggingHandleProv.RegHandle, &v99, 0LL, 0LL, 4u, &UserData);
    v9 = v80;
  }
  hr = v9;
  if ( v9 < 0 )
    goto LABEL_125;
  v4->_ForegroundWindow = GetForegroundWindow();
  v4->_MaximizedWindowAlreadyEnumerated = 0;
  v4->_MaximizedWindow = 0LL;
  v4->_FullEnumeration = v143;
  EnumWindows(CBamThrottleSettings::s_EnumWindowsProc, (LPARAM)v4);
  MySize = v4->_Processes._MySize;
  v11 = ((MySize + 7) >> 3) * CurrentProcesses._MyLoadFactor;
  if ( 8 * (v11 / CurrentProcesses._MyLoadFactor) < MySize )
    goto LABEL_124;
  MyTableSize = 0;
  if ( v11 > 8 )
  {
    _BitScanReverse64(&v13, v11 - 1);
    MyTableSize = v13 - 2;
  }
  if ( !CurrentProcesses._MyBuckets || MyTableSize > CurrentProcesses._MyTableSize )
  {
    if ( MyTableSize > 0x38u )
      goto LABEL_124;
    v14 = 8LL << MyTableSize;
    if ( (unsigned __int64)(8LL << MyTableSize) > 0xFFFFFFFFFFFFFFFLL )
      goto LABEL_124;
    v15 = (utl::_HashBucket<utl::pair<unsigned long const ,bool> > *)operator new(16 * v14, &utl::nothrow);
    if ( !v15 )
      goto LABEL_124;
    if ( CurrentProcesses._MyBuckets )
      operator delete(CurrentProcesses._MyBuckets, &utl::nothrow);
    CurrentProcesses._MyBuckets = v15;
    CurrentProcesses._MyTableSize = MyTableSize;
    if ( v14 )
    {
      v16 = 0LL;
      do
      {
        CurrentProcesses._MyBuckets[v16]._FirstPtr = 0LL;
        CurrentProcesses._MyBuckets[v16++]._LastPtr = 0LL;
        --v14;
      }
      while ( v14 );
      MyTableSize = CurrentProcesses._MyTableSize;
    }
    MyDnext = (utl::unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> > > *)CurrentProcesses._MyList._MyHead._MyDnext;
    while ( MyDnext != &CurrentProcesses )
    {
      v18 = (utl::_HashNode<utl::pair<unsigned long const ,bool> > *)MyDnext;
      MyDnext = (utl::unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> > > *)MyDnext->_MyList._MyHead._MyDnext;
      v19 = &CurrentProcesses._MyBuckets[((8LL << MyTableSize) - 1) & v18->_MyMixedHash];
      LastPtr = v19->_LastPtr;
      if ( LastPtr )
      {
        v21 = LastPtr->_MyDnext;
        if ( v21 != v18 )
        {
          v22 = v18->_MyDnext;
          MyDprev = v18->_MyDnext->_MyDprev;
          v18->_MyDprev->utl::_DlistNodeBase<utl::_HashNode<utl::pair<unsigned long const ,bool> > >::_MyDnext = v18->_MyDnext;
          v22->_MyDprev = v18->_MyDprev;
          v18->_MyDprev = v21->_MyDprev;
          v21->_MyDprev->utl::_DlistNodeBase<utl::_HashNode<utl::pair<unsigned long const ,bool> > >::_MyDnext = v18;
          MyDprev->_MyDnext = v21;
          v21->_MyDprev = MyDprev;
        }
        v19->_LastPtr = v18;
      }
      else
      {
        v19->_FirstPtr = v18;
        v19->_LastPtr = v18;
      }
    }
  }
  v24 = 16 * (v4->_Processes._MySize + v4->_PreviousReport._MySize) + 8;
  InputBufferLength = v24;
  v25 = (int *)malloc(v24);
  InputBuffer = v25;
  if ( !v25 )
  {
LABEL_124:
    hr = -2147024882;
LABEL_125:
    v70 = v81;
    goto $Exit_1;
  }
  memset_0(v25, 0, v24);
  v26 = 0;
  v78 = 0;
  v93 = v143;
  p_Processes = &v4->_Processes;
  v28 = v4->_Processes._MyList._MyHead._MyDnext;
  while ( (utl::unordered_map<unsigned long,CTrackedProcess *,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,CTrackedProcess *> > > *)p_Processes->_MyList._MyHead._MyDnext != p_Processes )
  {
    first = v28->_MyVal.first;
    second = v28->_MyVal.second;
    v97 = second;
    if ( second->_InFocus )
    {
      v31 = 4;
    }
    else if ( second->_Visible )
    {
      v31 = 3;
    }
    else if ( second->_Minimized )
    {
      v31 = 1;
    }
    else
    {
      v31 = (v83 > 1) + 2;
    }
    v32 = OpenProcess(0x2000u, 0, first);
    if ( v32 )
    {
      *(_QWORD *)&InputBuffer[4 * v26 + 2] = v32;
      v84 = 0;
    }
    else
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      v84 = LastError;
      InputBuffer[4 * v26 + 2] = first;
      v31 = 5;
    }
    InputBuffer[4 * v26 + 4] = v31;
    if ( TlgBampShellTraceLoggingHandleProv.LevelPlus1 > 5 )
    {
      v91 = first;
      v127 = &v91;
      v128 = 4LL;
      v92 = v31;
      v129 = &v92;
      v130 = 4LL;
      v131 = &v84;
      v132 = 4LL;
      *(_DWORD *)&v100.Id = ((unsigned int)&unk_18055D99E - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      *(_DWORD *)&v100.Level = 5;
      v100.Keyword = 0LL;
      v123.Ptr = (unsigned __int64)TlgBampShellTraceLoggingHandleProv.ProviderMetadataPtr;
      v123.Size = *TlgBampShellTraceLoggingHandleProv.ProviderMetadataPtr;
      v123.Reserved = 2;
      v124 = &unk_18055D9A9;
      v125 = 43;
      v126 = 1;
      EventWriteTransfer(TlgBampShellTraceLoggingHandleProv.RegHandle, &v100, 0LL, 0LL, 5u, &v123);
    }
    v78 = ++v26;
    if ( v143 )
    {
      MyBuckets = v89->_PreviousReport._MyBuckets;
      if ( MyBuckets
        && (v35 = (0xC4CEB9FE1A85EC53uLL
                 * ((0xFF51AFD7ED558CCDuLL * (first ^ (first >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (first ^ (first >> 33))) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * (first ^ (first >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (first ^ (first >> 33))) >> 33))) >> 33),
            v36 = v89->_PreviousReport._MyTableSize,
            (p_PreviousReport = (utl::unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> > > *)MyBuckets[v35 & ((8LL << v36) - 1)]._FirstPtr) != 0LL)
        && (v38 = MyBuckets[v35 & ((8LL << v36) - 1)]._LastPtr->_MyDnext,
            p_PreviousReport != (utl::unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> > > *)v38) )
      {
        while ( 1 )
        {
          v39 = (unsigned __int64)p_PreviousReport->_MyBuckets;
          if ( v39 >= v35 )
          {
            if ( v39 > v35 )
              goto LABEL_59;
            if ( (_DWORD)first == LODWORD(p_PreviousReport->_MySize) )
              break;
          }
          p_PreviousReport = (utl::unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> > > *)p_PreviousReport->_MyList._MyHead._MyDnext;
          if ( p_PreviousReport == (utl::unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> > > *)v38 )
            goto LABEL_59;
        }
      }
      else
      {
LABEL_59:
        p_PreviousReport = &v89->_PreviousReport;
      }
      if ( p_PreviousReport != &v89->_PreviousReport )
        BYTE4(p_PreviousReport->_MySize) = 1;
      v40 = (0xC4CEB9FE1A85EC53uLL
           * ((0xFF51AFD7ED558CCDuLL * (first ^ (first >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (first ^ (first >> 33))) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * (first ^ (first >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (first ^ (first >> 33))) >> 33))) >> 33);
      FirstPtr = 0LL;
      v42 = 8LL << CurrentProcesses._MyTableSize;
      if ( !CurrentProcesses._MyBuckets )
      {
        if ( v42 > 0xFFFFFFFFFFFFFFFLL )
          v43 = 0LL;
        else
          v43 = (utl::_HashBucket<utl::pair<unsigned long const ,bool> > *)operator new(16 * v42, &utl::nothrow);
        CurrentProcesses._MyBuckets = v43;
        if ( v43 )
        {
          utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_InitBuckets(&CurrentProcesses);
          goto LABEL_74;
        }
LABEL_84:
        if ( FirstPtr )
        {
          v50 = 0;
LABEL_87:
          if ( v50 )
          {
            v4 = v89;
            v7 = v93;
            v6 = v87;
            goto LABEL_124;
          }
          v26 = v78;
          goto LABEL_89;
        }
LABEL_86:
        v50 = 1;
        goto LABEL_87;
      }
      if ( CurrentProcesses._MyBuckets[v40 & ((8LL << CurrentProcesses._MyTableSize) - 1)]._FirstPtr )
      {
        FirstPtr = (utl::unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> > > *)CurrentProcesses._MyBuckets[v40 & ((8LL << CurrentProcesses._MyTableSize) - 1)]._FirstPtr;
        for ( i = CurrentProcesses._MyBuckets[v40 & ((8LL << CurrentProcesses._MyTableSize) - 1)]._LastPtr->_MyDnext;
              FirstPtr != (utl::unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> > > *)i;
              FirstPtr = (utl::unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> > > *)FirstPtr->_MyList._MyHead._MyDnext )
        {
          v45 = (unsigned __int64)FirstPtr->_MyBuckets;
          if ( v45 >= v40 )
          {
            if ( v45 > v40 )
              break;
            if ( (_DWORD)first == LODWORD(FirstPtr->_MySize) )
              goto LABEL_84;
          }
        }
      }
LABEL_74:
      v46 = (utl::_HashNode<utl::pair<unsigned long const ,bool> > *)operator new(0x20uLL, &utl::nothrow);
      v47 = v46;
      if ( !v46 )
        goto LABEL_86;
      v46->_MyVal.first = first;
      v46->_MyVal.second = 0;
      v46->_MyMixedHash = v40;
      v48 = &CurrentProcesses._MyBuckets[v40 & ((8LL << CurrentProcesses._MyTableSize) - 1)];
      if ( !FirstPtr )
      {
        v48->_FirstPtr = v46;
        FirstPtr = &CurrentProcesses;
        goto LABEL_80;
      }
      if ( (utl::unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> > > *)v48->_FirstPtr == FirstPtr )
      {
        v48->_FirstPtr = v46;
      }
      else if ( v48->_LastPtr->_MyDnext == (utl::_HashNode<utl::pair<unsigned long const ,bool> > *)FirstPtr )
      {
LABEL_80:
        v48->_LastPtr = v46;
      }
      v49 = FirstPtr->_MyList._MyHead._MyDprev;
      v47->_MyDprev = v49;
      v47->_MyDnext = (utl::_HashNode<utl::pair<unsigned long const ,bool> > *)FirstPtr;
      v49->_MyDnext = v47;
      FirstPtr->_MyList._MyHead._MyDprev = v47;
      if ( CurrentProcesses._MyLoadFactor < ++CurrentProcesses._MySize >> CurrentProcesses._MyTableSize )
        utl::_HashTable<unsigned long,utl::pair<unsigned long const,bool>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,bool>>,0>::_Rehash(
          &CurrentProcesses,
          CurrentProcesses._MyTableSize + 1);
      FirstPtr = (utl::unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> > > *)v47;
      goto LABEL_84;
    }
LABEL_89:
    v51 = v28->_MyDnext;
    v52 = (8LL << p_Processes->_MyTableSize) - 1;
    while ( v28 != v51 )
    {
      v53 = v28;
      v28 = v28->_MyDnext;
      v54 = v53->_MyDprev;
      v55 = v53->_MyDnext;
      v54->_MyDnext = v53->_MyDnext;
      v55->_MyDprev = v54;
      v56 = &p_Processes->_MyBuckets[v52 & v53->_MyMixedHash];
      if ( v56->_FirstPtr == v53 )
      {
        if ( v56->_LastPtr != v53 )
        {
          v56->_FirstPtr = v53->_MyDnext;
          goto LABEL_98;
        }
        v57 = 0LL;
        v56->_FirstPtr = 0LL;
      }
      else
      {
        if ( v56->_LastPtr != v53 )
          goto LABEL_98;
        v57 = v53->_MyDprev;
      }
      v56->_LastPtr = v57;
LABEL_98:
      operator delete(v53, &utl::nothrow);
      --p_Processes->_MySize;
    }
    v28 = p_Processes->_MyList._MyHead._MyDnext;
    operator delete(v97);
  }
  if ( v143 )
  {
    v58 = &v89->_PreviousReport;
    v59 = v89->_PreviousReport._MyList._MyHead._MyDnext;
    v60 = 0;
    while ( v59 != (utl::_HashNode<utl::pair<unsigned long const ,bool> > *)v58 )
    {
      if ( !v59->_MyVal.second )
      {
        v61 = v59->_MyVal.first;
        v62 = OpenProcess(0x2000u, 0, v61);
        if ( v62 )
        {
          *(_QWORD *)&InputBuffer[4 * v78 + 2] = v62;
          v85 = 0;
        }
        else
        {
          v63 = GetLastError();
          if ( v63 > 0 )
            v63 = (unsigned __int16)v63 | 0x80070000;
          v85 = v63;
          InputBuffer[4 * v78 + 2] = v61;
          v60 = 5;
        }
        InputBuffer[4 * v78 + 4] = v60;
        if ( TlgBampShellTraceLoggingHandleProv.LevelPlus1 <= 5 )
        {
          v60 = 0;
        }
        else
        {
          v94 = v61;
          v137 = &v94;
          v138 = 4LL;
          v95 = v60;
          v139 = &v95;
          v140 = 4LL;
          v60 = 0;
          v141 = &v85;
          v142 = 4LL;
          *(_DWORD *)&v101.Id = ((unsigned int)&unk_18055D99E - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
          *(_DWORD *)&v101.Level = 5;
          v101.Keyword = 0LL;
          v133.Ptr = (unsigned __int64)TlgBampShellTraceLoggingHandleProv.ProviderMetadataPtr;
          v133.Size = *TlgBampShellTraceLoggingHandleProv.ProviderMetadataPtr;
          v133.Reserved = 2;
          v134 = &unk_18055D9A9;
          v135 = 43;
          v136 = 1;
          EventWriteTransfer(TlgBampShellTraceLoggingHandleProv.RegHandle, &v101, 0LL, 0LL, 5u, &v133);
        }
        v26 = ++v78;
      }
      v59 = v59->_MyDnext;
    }
  }
  v4 = v89;
  v64 = &v89->_PreviousReport;
  v65 = CurrentProcesses._MyList._MyHead._MyDprev;
  CurrentProcesses._MyList._MyHead._MyDnext->_MyDprev = (utl::_HashNode<utl::pair<unsigned long const ,bool> > *)&v89->_PreviousReport;
  v65->_MyDnext = (utl::_HashNode<utl::pair<unsigned long const ,bool> > *)v64;
  v66 = (utl::unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> > > **)v64->_MyList._MyHead._MyDprev;
  v64->_MyList._MyHead._MyDnext->_MyDprev = (utl::_HashNode<utl::pair<unsigned long const ,bool> > *)&CurrentProcesses;
  *v66 = &CurrentProcesses;
  MyList = v64->_MyList;
  v64->_MyList = CurrentProcesses._MyList;
  CurrentProcesses._MyList = MyList;
  v68 = v64->_MyBuckets;
  v64->_MyBuckets = CurrentProcesses._MyBuckets;
  CurrentProcesses._MyBuckets = v68;
  v69 = v64->_MySize;
  v64->_MySize = CurrentProcesses._MySize;
  CurrentProcesses._MySize = v69;
  LOBYTE(v69) = v64->_MyTableSize;
  v64->_MyTableSize = CurrentProcesses._MyTableSize;
  CurrentProcesses._MyTableSize = v69;
  LOBYTE(v69) = v64->_MyLoadFactor;
  v64->_MyLoadFactor = CurrentProcesses._MyLoadFactor;
  CurrentProcesses._MyLoadFactor = v69;
  ReleaseSRWLockExclusive(&v4->_WindowsSyncLock.m_SRWLock);
  v70 = 0;
  v7 = 0;
  if ( !v26 )
    goto LABEL_123;
  *InputBuffer = v26;
  FileHandle = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Device\\Bam");
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v71 = NtOpenFile(&FileHandle, 0x120089u, &ObjectAttributes, &IoStatusBlock, 7u, 0x20u);
  v72 = v71 | 0x10000000;
  if ( v71 < 0 )
  {
    if ( FileHandle )
      NtClose(FileHandle);
    v6 = v87;
  }
  else
  {
    v6 = FileHandle;
    v87 = FileHandle;
    FileHandle = 0LL;
    v72 = 0;
  }
  hr = v72;
  if ( v72 >= 0 )
    NtDeviceIoControlFile(v6, 0LL, 0LL, 0LL, &v107, 0x220004u, InputBuffer, InputBufferLength, 0LL, 0);
  else
LABEL_123:
    v6 = v87;
$Exit_1:
  if ( TlgBampShellTraceLoggingHandleProv.LevelPlus1 > 5 )
  {
    p_hr = &hr;
    v114 = 4LL;
    *(_DWORD *)&v102.Id = ((unsigned int)&TlgEvent_9._TlgChannel - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    *(_DWORD *)&v102.Level = *(unsigned __int16 *)&TlgEvent_9._TlgLevel;
    v102.Keyword = 0LL;
    v109.Ptr = (unsigned __int64)TlgBampShellTraceLoggingHandleProv.ProviderMetadataPtr;
    v109.Size = *TlgBampShellTraceLoggingHandleProv.ProviderMetadataPtr;
    v109.Reserved = 2;
    p_TlgEvtMetaSize = &TlgEvent_9._TlgEvtMetaSize;
    v111 = 33;
    v112 = 1;
    EventWriteTransfer(TlgBampShellTraceLoggingHandleProv.RegHandle, &v102, 0LL, 0LL, 3u, &v109);
  }
  if ( v7 )
  {
    for ( j = v4->_PreviousReport._MyList._MyHead._MyDnext;
          j != (utl::_HashNode<utl::pair<unsigned long const ,bool> > *)&v4->_PreviousReport;
          j = j->_MyDnext )
    {
      j->_MyVal.second = 0;
    }
  }
  if ( v70 )
    ReleaseSRWLockExclusive(&v4->_WindowsSyncLock.m_SRWLock);
  if ( InputBuffer )
  {
    for ( k = 0; k < *InputBuffer; ++k )
    {
      if ( InputBuffer[4 * k + 4] != 5 )
        CloseHandle(*(HANDLE *)&InputBuffer[4 * k + 2]);
    }
    free(InputBuffer);
  }
  if ( v6 )
    NtClose(v6);
  while ( 1 )
  {
    v75 = CurrentProcesses._MyList._MyHead._MyDnext;
    if ( (utl::unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> > > *)CurrentProcesses._MyList._MyHead._MyDnext == &CurrentProcesses )
      break;
    v76 = CurrentProcesses._MyList._MyHead._MyDnext->_MyDprev;
    v77 = CurrentProcesses._MyList._MyHead._MyDnext->_MyDnext;
    v76->_MyDnext = CurrentProcesses._MyList._MyHead._MyDnext->_MyDnext;
    v77->_MyDprev = v76;
    operator delete(v75, &utl::nothrow);
  }
  CurrentProcesses._MySize = 0LL;
  if ( CurrentProcesses._MyBuckets )
    operator delete(CurrentProcesses._MyBuckets, &utl::nothrow);
}
