/*
 * XREFs of ?WindowsSyncAndReport@CBamThrottleSettings@@AEAAXHH@Z @ 0x1800725E0
 * Callers:
 *     ?s_WindowsSync@CBamThrottleSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180072540 (-s_WindowsSync@CBamThrottleSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 *     ?OnShellHookMessage@CBamThrottleSettings@@UEAAJ_K_J@Z @ 0x180078160 (-OnShellHookMessage@CBamThrottleSettings@@UEAAJ_K_J@Z.c)
 *     ?DisplaySettingsChange@CBamThrottleSettings@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18017C510 (-DisplaySettingsChange@CBamThrottleSettings@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DIS.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000AC68 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ??0ILockScreenAppRunningCallback@@QEAA@XZ @ 0x1800238B8 (--0ILockScreenAppRunningCallback@@QEAA@XZ.c)
 *     ?_Rehash@?$_HashTable@KU?$pair@$$CBK_N@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBK_N@utl@@@2@$0A@@utl@@AEAA_NE@Z @ 0x180025834 (-_Rehash@-$_HashTable@KU-$pair@$$CBK_N@utl@@U-$hash@K@2@U-$equal_to@K@2@V-$allocator@U-$pair@$$C.c)
 *     ?_InitBuckets@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAAXXZ @ 0x18002595C (-_InitBuckets@-$_HashTable@KU-$pair@$$CBKPEAVCTrackedProcess@@@utl@@U-$hash@K@2@U-$equal_to@K@2@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180075770 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ReleaseSRWLockShared_0 @ 0x1800AEC35 (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x1800AEC65 (AcquireSRWLockShared_0.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1800B0008 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ??1?$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ @ 0x1800BFC38 (--1-$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BFC64 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10
void __fastcall CBamThrottleSettings::WindowsSyncAndReport(
        CBamThrottleSettings *this,
        int FullEnumeration,
        int LockAcquiredByCaller)
{
  CBamThrottleSettings *v4; // r15
  unsigned int *InputBuffer; // r12
  void *v6; // r13
  __int64 v7; // rdi
  int v8; // esi
  IImmersiveMonitorManager *ptr; // rcx
  HRESULT v10; // eax
  unsigned int v11; // ebx
  unsigned __int64 MySize; // r8
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rax
  int v15; // edi
  __int64 v16; // rbx
  utl::_HashBucket<utl::pair<unsigned long const ,bool> > *v17; // rsi
  __int64 v18; // rcx
  utl::unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> > > *MyDnext; // r8
  ULONG v20; // r13d
  unsigned int *v21; // rax
  unsigned int v22; // ecx
  utl::unordered_map<unsigned long,CTrackedProcess *,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,CTrackedProcess *> > > *p_Processes; // r14
  utl::_HashNode<utl::pair<unsigned long const ,CTrackedProcess *> > *v24; // rbx
  unsigned __int64 first; // r12
  CTrackedProcess *second; // r13
  int v27; // edi
  char *v28; // rsi
  HANDLE v29; // rax
  utl::unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> > > *FirstPtr; // rsi
  utl::_HashBucket<utl::pair<unsigned long const ,bool> > *MyBuckets; // r8
  unsigned __int64 v32; // r9
  utl::unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> > > *p_PreviousReport; // rax
  utl::_HashNode<utl::pair<unsigned long const ,bool> > *v34; // r8
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // r14
  unsigned __int64 v37; // r8
  utl::_HashBucket<utl::pair<unsigned long const ,bool> > *v38; // rcx
  utl::_HashNode<utl::pair<unsigned long const ,bool> > *v39; // rax
  utl::unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> > > **v40; // rdi
  utl::_HashBucket<utl::pair<unsigned long const ,bool> > *v41; // rdx
  utl::_HashNode<utl::pair<unsigned long const ,bool> > *v42; // rax
  char v43; // al
  utl::_HashNode<utl::pair<unsigned long const ,CTrackedProcess *> > *v44; // rdi
  __int64 v45; // rsi
  utl::_HashNode<utl::pair<unsigned long const ,CTrackedProcess *> > *v46; // rcx
  utl::_HashNode<utl::pair<unsigned long const ,CTrackedProcess *> > *v47; // rax
  utl::_HashBucket<utl::pair<unsigned long const ,CTrackedProcess *> > *v48; // rdx
  utl::_HashNode<utl::pair<unsigned long const ,CTrackedProcess *> > *v49; // rax
  signed int LastError; // eax
  utl::_HashNode<utl::pair<unsigned long const ,bool> > *v51; // rcx
  utl::_HashBucket<utl::pair<unsigned long const ,bool> > *v52; // rax
  utl::unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> > > *v53; // rdi
  utl::_HashNode<utl::pair<unsigned long const ,bool> > *v54; // rbx
  _QWORD *v55; // r15
  _RTL_SRWLOCK *p_lock; // rsi
  char *v57; // rax
  char *v58; // rbx
  unsigned __int64 celem; // r8
  HRESULT v60; // r14d
  __int64 v61; // r9
  unsigned __int64 v62; // rsi
  unsigned __int64 v63; // r14
  char *v64; // r12
  unsigned __int64 v65; // r13
  Microsoft::WRL::ComPtr<IGITCookieObject> *parray; // rsi
  Microsoft::WRL::ComPtr<IGITCookieObject> *v67; // r12
  __int64 v68; // rdx
  __int64 v69; // rdx
  IGITCookieObject **v70; // rax
  IGITCookieObject *v71; // rcx
  void **Myfirst; // rsi
  char v73; // bl
  CTrackedWindow **v74; // rax
  _DWORD *v75; // r12
  IObjectArray *v76; // r14
  HWND__ *v77; // r13
  int v78; // eax
  BOOL v79; // ecx
  bool v80; // bl
  _DWORD *v81; // rbx
  _DWORD *v82; // rax
  _DWORD *v83; // rdi
  IObjectArray *v84; // rcx
  utl::_HashNode<utl::pair<unsigned long const ,bool> > *v85; // rcx
  _QWORD *p_MyDnext; // rcx
  utl::_Dlist<utl::_HashNode<utl::pair<unsigned long const ,bool> >,utl::pair<unsigned long const ,bool> > v87; // xmm1
  utl::_HashBucket<utl::pair<unsigned long const ,bool> > *v88; // rcx
  unsigned __int64 v89; // rcx
  NTSTATUS v90; // eax
  HRESULT v91; // ebx
  utl::_HashNode<utl::pair<unsigned long const ,bool> > *v92; // rcx
  utl::_HashNode<utl::pair<unsigned long const ,bool> > *v93; // rdx
  utl::_HashNode<utl::pair<unsigned long const ,bool> > *v94; // rax
  int v95; // esi
  DWORD v96; // r14d
  __int64 v97; // r12
  HANDLE v98; // rax
  signed int v99; // eax
  utl::_HashNode<utl::pair<unsigned long const ,bool> > *v100; // r11
  utl::_HashBucket<utl::pair<unsigned long const ,bool> > *v101; // r10
  utl::_HashNode<utl::pair<unsigned long const ,bool> > *LastPtr; // rax
  utl::_HashNode<utl::pair<unsigned long const ,bool> > *v103; // rax
  utl::_HashNode<utl::pair<unsigned long const ,bool> > *MyDprev; // rdx
  utl::_HashBucket<utl::pair<unsigned long const ,bool> > *v105; // rax
  int v106; // r14d
  utl::_HashNode<utl::pair<unsigned long const ,bool> > *i; // rax
  bool v108; // [rsp+50h] [rbp-B0h]
  char v109; // [rsp+51h] [rbp-AFh]
  unsigned int v110; // [rsp+54h] [rbp-ACh]
  int v111; // [rsp+58h] [rbp-A8h]
  HRESULT hr; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int TaskPoolContext; // [rsp+60h] [rbp-A0h]
  int v114; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v115; // [rsp+68h] [rbp-98h]
  utl::unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> > > CurrentProcesses; // [rsp+70h] [rbp-90h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> listeners; // [rsp+98h] [rbp-68h] BYREF
  char v118; // [rsp+A0h] [rbp-60h]
  char v119; // [rsp+A1h] [rbp-5Fh]
  unsigned __int8 MyTableSize; // [rsp+A2h] [rbp-5Eh]
  unsigned __int8 MyLoadFactor; // [rsp+A3h] [rbp-5Dh]
  signed int v122; // [rsp+A4h] [rbp-5Ch] BYREF
  signed int v123; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int MonitorCount; // [rsp+ACh] [rbp-54h] BYREF
  ULONG InputBufferLength; // [rsp+B0h] [rbp-50h]
  unsigned int v126; // [rsp+B4h] [rbp-4Ch]
  PVOID v127; // [rsp+B8h] [rbp-48h]
  void *v128; // [rsp+C0h] [rbp-40h]
  void *FileHandle; // [rsp+C8h] [rbp-38h] BYREF
  _DWORD v130[2]; // [rsp+D0h] [rbp-30h] BYREF
  int v131; // [rsp+D8h] [rbp-28h] BYREF
  int v132; // [rsp+DCh] [rbp-24h] BYREF
  DWORD v133; // [rsp+E0h] [rbp-20h] BYREF
  int v134; // [rsp+E4h] [rbp-1Ch] BYREF
  Microsoft::WRL::Details::MakeAllocator<UserOobeHostAppManager> v135; // [rsp+E8h] [rbp-18h] BYREF
  LPMALLOC ppMalloc; // [rsp+F0h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<CGITCookieObject> v137; // [rsp+F8h] [rbp-8h] BYREF
  int v138; // [rsp+100h] [rbp+0h]
  char v139; // [rsp+104h] [rbp+4h]
  CBamThrottleSettings *v140; // [rsp+108h] [rbp+8h]
  _DWORD *v141; // [rsp+110h] [rbp+10h]
  _EVENT_DESCRIPTOR EventDescriptor; // [rsp+118h] [rbp+18h] BYREF
  _EVENT_DESCRIPTOR v143; // [rsp+128h] [rbp+28h] BYREF
  _EVENT_DESCRIPTOR v144; // [rsp+138h] [rbp+38h] BYREF
  _EVENT_DESCRIPTOR v145; // [rsp+148h] [rbp+48h] BYREF
  _EVENT_DESCRIPTOR v146; // [rsp+158h] [rbp+58h] BYREF
  _QWORD v147[2]; // [rsp+168h] [rbp+68h] BYREF
  bool v148; // [rsp+178h] [rbp+78h]
  unsigned int ProcessId; // [rsp+180h] [rbp+80h]
  utl::unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> > > *v150; // [rsp+188h] [rbp+88h]
  __int64 v151; // [rsp+198h] [rbp+98h]
  utl::unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> > > *v152; // [rsp+1A0h] [rbp+A0h]
  __int64 v153; // [rsp+1A8h] [rbp+A8h]
  utl::_HashNode<utl::pair<unsigned long const ,CTrackedProcess *> > *v154; // [rsp+1B0h] [rbp+B0h]
  utl::unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> > > *v155; // [rsp+1B8h] [rbp+B8h]
  __int64 v156; // [rsp+1C0h] [rbp+C0h]
  __int64 v157; // [rsp+1C8h] [rbp+C8h]
  utl::_HashBucket<utl::pair<unsigned long const ,bool> > *v158; // [rsp+1D0h] [rbp+D0h]
  unsigned __int64 v159; // [rsp+1D8h] [rbp+D8h]
  _UNICODE_STRING DestinationString; // [rsp+1E0h] [rbp+E0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+1F0h] [rbp+F0h] BYREF
  utl::_Dlist<utl::_HashNode<utl::pair<unsigned long const ,bool> >,utl::pair<unsigned long const ,bool> > MyList; // [rsp+220h] [rbp+120h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+230h] [rbp+130h] BYREF
  _IO_STATUS_BLOCK v164; // [rsp+240h] [rbp+140h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+250h] [rbp+150h] BYREF
  _EVENT_DATA_DESCRIPTOR v166; // [rsp+280h] [rbp+180h] BYREF
  unsigned __int16 *p_TlgEvtMetaSize; // [rsp+290h] [rbp+190h]
  int v168; // [rsp+298h] [rbp+198h]
  int v169; // [rsp+29Ch] [rbp+19Ch]
  HRESULT *p_hr; // [rsp+2A0h] [rbp+1A0h]
  __int64 v171; // [rsp+2A8h] [rbp+1A8h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+2B0h] [rbp+1B0h] BYREF
  void *v173; // [rsp+2C0h] [rbp+1C0h]
  int v174; // [rsp+2C8h] [rbp+1C8h]
  int v175; // [rsp+2CCh] [rbp+1CCh]
  _DWORD *v176; // [rsp+2D0h] [rbp+1D0h]
  __int64 v177; // [rsp+2D8h] [rbp+1D8h]
  int *v178; // [rsp+2E0h] [rbp+1E0h]
  __int64 v179; // [rsp+2E8h] [rbp+1E8h]
  _EVENT_DATA_DESCRIPTOR v180; // [rsp+2F0h] [rbp+1F0h] BYREF
  void *v181; // [rsp+300h] [rbp+200h]
  int v182; // [rsp+308h] [rbp+208h]
  int v183; // [rsp+30Ch] [rbp+20Ch]
  int *v184; // [rsp+310h] [rbp+210h]
  __int64 v185; // [rsp+318h] [rbp+218h]
  int *v186; // [rsp+320h] [rbp+220h]
  __int64 v187; // [rsp+328h] [rbp+228h]
  signed int *v188; // [rsp+330h] [rbp+230h]
  __int64 v189; // [rsp+338h] [rbp+238h]
  _EVENT_DATA_DESCRIPTOR v190; // [rsp+340h] [rbp+240h] BYREF
  void *v191; // [rsp+350h] [rbp+250h]
  int v192; // [rsp+358h] [rbp+258h]
  int v193; // [rsp+35Ch] [rbp+25Ch]
  DWORD *v194; // [rsp+360h] [rbp+260h]
  __int64 v195; // [rsp+368h] [rbp+268h]
  int *v196; // [rsp+370h] [rbp+270h]
  __int64 v197; // [rsp+378h] [rbp+278h]
  signed int *v198; // [rsp+380h] [rbp+280h]
  __int64 v199; // [rsp+388h] [rbp+288h]
  void *retaddr; // [rsp+3D8h] [rbp+2D8h]
  int v201; // [rsp+3E8h] [rbp+2E8h] BYREF

  v201 = FullEnumeration;
  v151 = -2LL;
  v4 = this;
  v140 = this;
  CurrentProcesses._MyList._MyHead._MyDnext = (utl::_HashNode<utl::pair<unsigned long const ,bool> > *)&CurrentProcesses;
  CurrentProcesses._MyList._MyHead._MyDprev = (utl::_HashNode<utl::pair<unsigned long const ,bool> > *)&CurrentProcesses;
  CurrentProcesses._MyBuckets = 0LL;
  CurrentProcesses._MySize = 0LL;
  *(_WORD *)&CurrentProcesses._MyTableSize = 2048;
  InputBuffer = 0LL;
  v6 = 0LL;
  v128 = 0LL;
  LODWORD(v7) = 0;
  if ( TlgBampShellTraceLoggingHandleProv.LevelPlus1 > 5 )
  {
    _TlgData[2].Ptr = (unsigned __int64)&v201;
    *(_QWORD *)&_TlgData[2].Size = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)&TlgEvent_119._TlgLevel;
    EventDescriptor.Keyword = 0LL;
    _TlgData[0].Ptr = (unsigned __int64)TlgBampShellTraceLoggingHandleProv.ProviderMetadataPtr;
    _TlgData[0].Size = *TlgBampShellTraceLoggingHandleProv.ProviderMetadataPtr;
    _TlgData[0].Reserved = 2;
    _TlgData[1].Ptr = (unsigned __int64)&TlgEvent_119._TlgEvtMetaSize;
    _TlgData[1].Size = 41;
    _TlgData[1].Reserved = 1;
    InputBufferLength = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(TlgBampShellTraceLoggingHandleProv.RegHandle, &EventDescriptor, 0LL, 0LL, 3u, _TlgData);
  }
  v8 = 1;
  TaskPoolContext = 1;
  if ( !LockAcquiredByCaller )
    AcquireSRWLockExclusive(&v4->_WindowsSyncLock.m_SRWLock);
  ptr = v4->_MonitorManager.ptr_;
  if ( ptr )
  {
    v10 = ptr->GetConnectedCount(ptr, &MonitorCount);
    v114 = v10;
    if ( v10 >= 0 )
    {
      v11 = 0;
      v10 = 0;
      v114 = 0;
      goto LABEL_8;
    }
  }
  else
  {
    v10 = -2147467262;
    v114 = -2147467262;
  }
  v11 = 0;
LABEL_8:
  v115 = MonitorCount;
  if ( TlgBampShellTraceLoggingHandleProv.LevelPlus1 > 5 )
  {
    v130[0] = MonitorCount;
    v176 = v130;
    v177 = 4LL;
    v178 = &v114;
    v179 = 4LL;
    *(_DWORD *)&v143.Id = 184549376;
    *(_DWORD *)&v143.Level = 5;
    v143.Keyword = 0LL;
    UserData.Ptr = (unsigned __int64)TlgBampShellTraceLoggingHandleProv.ProviderMetadataPtr;
    UserData.Size = *TlgBampShellTraceLoggingHandleProv.ProviderMetadataPtr;
    UserData.Reserved = 2;
    v173 = &unk_1804FB026;
    v174 = 42;
    v175 = 1;
    InputBufferLength = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(TlgBampShellTraceLoggingHandleProv.RegHandle, &v143, 0LL, 0LL, 4u, &UserData);
    v10 = v114;
  }
  hr = v10;
  if ( v10 < 0 )
    goto $Exit_4;
  v4->_ForegroundWindow = GetForegroundWindow();
  v4->_MaximizedWindowAlreadyEnumerated = 0;
  v4->_MaximizedWindow = 0LL;
  v4->_FullEnumeration = v201;
  EnumWindows(CBamThrottleSettings::s_EnumWindowsProc, (LPARAM)v4);
  MySize = v4->_Processes._MySize;
  v13 = ((MySize + 7) >> 3) * CurrentProcesses._MyLoadFactor;
  if ( CurrentProcesses._MyLoadFactor == 8LL )
    v14 = v13 >> 3;
  else
    v14 = v13 / CurrentProcesses._MyLoadFactor;
  if ( 8 * v14 < MySize )
  {
LABEL_216:
    hr = -2147024882;
    goto LABEL_217;
  }
  if ( v13 > 8 )
  {
    _BitScanReverse64((unsigned __int64 *)&v7, v13 - 1);
    v130[1] = v15;
    LOBYTE(v7) = v15 - 2;
  }
  if ( !CurrentProcesses._MyBuckets || (unsigned __int8)v7 > CurrentProcesses._MyTableSize )
  {
    if ( (unsigned __int8)v7 <= 0x38u )
    {
      v16 = 8LL << v7;
      if ( (unsigned __int64)(8LL << v7) <= 0xFFFFFFFFFFFFFFFLL )
      {
        v17 = (utl::_HashBucket<utl::pair<unsigned long const ,bool> > *)operator new(16 * v16, &std::nothrow);
        if ( v17 )
        {
          if ( CurrentProcesses._MyBuckets )
            operator delete(CurrentProcesses._MyBuckets, &std::nothrow);
          CurrentProcesses._MyBuckets = v17;
          CurrentProcesses._MyTableSize = v7;
          if ( v16 )
          {
            v18 = 0LL;
            do
            {
              CurrentProcesses._MyBuckets[v18]._FirstPtr = 0LL;
              CurrentProcesses._MyBuckets[v18++]._LastPtr = 0LL;
              --v16;
            }
            while ( v16 );
            LOBYTE(v7) = CurrentProcesses._MyTableSize;
          }
          MyDnext = (utl::unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> > > *)CurrentProcesses._MyList._MyHead._MyDnext;
          while ( MyDnext != &CurrentProcesses )
          {
            v100 = (utl::_HashNode<utl::pair<unsigned long const ,bool> > *)MyDnext;
            MyDnext = (utl::unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> > > *)MyDnext->_MyList._MyHead._MyDnext;
            v101 = &CurrentProcesses._MyBuckets[((8LL << v7) - 1) & v100->_MyMixedHash];
            LastPtr = v101->_LastPtr;
            if ( LastPtr )
            {
              v103 = LastPtr->_MyDnext;
              if ( v103 != v100 )
              {
                MyDprev = MyDnext->_MyList._MyHead._MyDprev;
                v100->_MyDprev->utl::_DlistNodeBase<utl::_HashNode<utl::pair<unsigned long const ,bool> > >::_MyDnext = (utl::_HashNode<utl::pair<unsigned long const ,bool> > *)MyDnext;
                MyDnext->_MyList._MyHead._MyDprev = v100->_MyDprev;
                v100->_MyDprev = v103->_MyDprev;
                v103->_MyDprev->utl::_DlistNodeBase<utl::_HashNode<utl::pair<unsigned long const ,bool> > >::_MyDnext = v100;
                MyDprev->_MyDnext = v103;
                v103->_MyDprev = MyDprev;
              }
              v101->_LastPtr = v100;
            }
            else
            {
              v101->_FirstPtr = v100;
              v101->_LastPtr = v100;
            }
          }
          MySize = v4->_Processes._MySize;
          v8 = TaskPoolContext;
          goto LABEL_29;
        }
        v8 = TaskPoolContext;
      }
    }
    LODWORD(v7) = 0;
    goto LABEL_216;
  }
LABEL_29:
  v20 = 16 * (MySize + v4->_PreviousReport._MySize) + 8;
  InputBufferLength = v20;
  v21 = (unsigned int *)malloc(v20);
  InputBuffer = v21;
  v127 = v21;
  if ( !v21 )
  {
    LODWORD(v7) = 0;
    v6 = 0LL;
    goto LABEL_216;
  }
  memset_0(v21, 0, v20);
  v22 = 0;
  v110 = 0;
  v111 = v201;
  p_Processes = &v4->_Processes;
  v24 = v4->_Processes._MyList._MyHead._MyDnext;
  while ( (utl::unordered_map<unsigned long,CTrackedProcess *,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,CTrackedProcess *> > > *)p_Processes->_MyList._MyHead._MyDnext != p_Processes )
  {
    first = v24->_MyVal.first;
    ProcessId = v24->_MyVal.first;
    second = v24->_MyVal.second;
    if ( second->_InFocus )
    {
      v27 = 4;
    }
    else if ( second->_Visible )
    {
      v27 = 3;
    }
    else if ( second->_Minimized )
    {
      v27 = 1;
    }
    else if ( v115 > 1 )
    {
      v27 = 3;
    }
    else
    {
      v27 = 2;
    }
    v28 = (char *)v127 + 16 * v22;
    v29 = OpenProcess(0x2000u, 0, first);
    if ( v29 )
    {
      *((_QWORD *)v28 + 1) = v29;
      v122 = 0;
    }
    else
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      v122 = LastError;
      *((_DWORD *)v28 + 2) = first;
      v27 = 5;
    }
    *((_DWORD *)v28 + 4) = v27;
    FirstPtr = 0LL;
    if ( TlgBampShellTraceLoggingHandleProv.LevelPlus1 > 5 )
    {
      v131 = first;
      v184 = &v131;
      v185 = 4LL;
      v132 = v27;
      v186 = &v132;
      v187 = 4LL;
      v188 = &v122;
      v189 = 4LL;
      *(_DWORD *)&v144.Id = 184549376;
      *(_DWORD *)&v144.Level = 5;
      v144.Keyword = 0LL;
      v180.Ptr = (unsigned __int64)TlgBampShellTraceLoggingHandleProv.ProviderMetadataPtr;
      v180.Size = *TlgBampShellTraceLoggingHandleProv.ProviderMetadataPtr;
      v180.Reserved = 2;
      v181 = &unk_1804FAF8D;
      v182 = 43;
      v183 = 1;
      v126 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(TlgBampShellTraceLoggingHandleProv.RegHandle, &v144, 0LL, 0LL, 5u, &v180);
    }
    ++v110;
    if ( v201 )
    {
      MyBuckets = v4->_PreviousReport._MyBuckets;
      if ( MyBuckets
        && (v32 = (0xC4CEB9FE1A85EC53uLL
                 * ((0xFF51AFD7ED558CCDuLL * (first ^ (first >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (first ^ (first >> 33))) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * (first ^ (first >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (first ^ (first >> 33))) >> 33))) >> 33),
            (p_PreviousReport = (utl::unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> > > *)MyBuckets[v32 & ((8LL << v4->_PreviousReport._MyTableSize) - 1)]._FirstPtr) != 0LL)
        && (v34 = MyBuckets[v32 & ((8LL << v4->_PreviousReport._MyTableSize) - 1)]._LastPtr->_MyDnext,
            p_PreviousReport != (utl::unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> > > *)v34) )
      {
        while ( 1 )
        {
          v35 = (unsigned __int64)p_PreviousReport->_MyBuckets;
          if ( v35 >= v32 )
          {
            if ( v35 > v32 )
              goto LABEL_74;
            if ( (_DWORD)first == LODWORD(p_PreviousReport->_MySize) )
              break;
          }
          p_PreviousReport = (utl::unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> > > *)p_PreviousReport->_MyList._MyHead._MyDnext;
          if ( p_PreviousReport == (utl::unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> > > *)v34 )
            goto LABEL_74;
        }
      }
      else
      {
LABEL_74:
        p_PreviousReport = &v4->_PreviousReport;
      }
      v152 = &v4->_PreviousReport;
      if ( p_PreviousReport != &v4->_PreviousReport )
        BYTE4(p_PreviousReport->_MySize) = 1;
      v118 = 0;
      v138 = first;
      v139 = 0;
      v119 = 0;
      v153 = 0LL;
      v150 = 0LL;
      v36 = (0xC4CEB9FE1A85EC53uLL
           * ((0xFF51AFD7ED558CCDuLL * (first ^ (first >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (first ^ (first >> 33))) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * (first ^ (first >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (first ^ (first >> 33))) >> 33))) >> 33);
      v37 = 8LL << CurrentProcesses._MyTableSize;
      if ( CurrentProcesses._MyBuckets )
      {
        v38 = &CurrentProcesses._MyBuckets[v36 & ((8LL << CurrentProcesses._MyTableSize) - 1)];
        if ( v38->_FirstPtr )
        {
          FirstPtr = (utl::unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> > > *)v38->_FirstPtr;
          v51 = v38->_LastPtr->_MyDnext;
          if ( FirstPtr != (utl::unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> > > *)v51 )
          {
            while ( 1 )
            {
              v52 = FirstPtr->_MyBuckets;
              if ( (unsigned __int64)v52 >= v36 )
              {
                if ( (unsigned __int64)v52 > v36 )
                  goto LABEL_51;
                if ( (_DWORD)first == LODWORD(FirstPtr->_MySize) )
                  break;
              }
              FirstPtr = (utl::unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> > > *)FirstPtr->_MyList._MyHead._MyDnext;
              if ( FirstPtr == (utl::unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> > > *)v51 )
                goto LABEL_51;
            }
LABEL_196:
            v150 = FirstPtr;
LABEL_58:
            if ( FirstPtr )
            {
              v43 = 0;
LABEL_60:
              if ( v43 )
              {
                LODWORD(v7) = v111;
                v8 = TaskPoolContext;
                InputBuffer = (unsigned int *)v127;
                v6 = v128;
                goto LABEL_216;
              }
              p_Processes = &v4->_Processes;
              goto LABEL_62;
            }
LABEL_197:
            v43 = 1;
            goto LABEL_60;
          }
        }
      }
      else
      {
        if ( v37 > 0xFFFFFFFFFFFFFFFLL )
          v105 = 0LL;
        else
          v105 = (utl::_HashBucket<utl::pair<unsigned long const ,bool> > *)operator new(16 * v37, &std::nothrow);
        CurrentProcesses._MyBuckets = v105;
        if ( !v105 )
          goto LABEL_196;
        utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_InitBuckets(&CurrentProcesses);
      }
LABEL_51:
      v39 = (utl::_HashNode<utl::pair<unsigned long const ,bool> > *)operator new(0x20uLL, &std::nothrow);
      v40 = (utl::unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> > > **)v39;
      if ( !v39 )
        goto LABEL_197;
      v39->_MyVal.first = first;
      v39->_MyVal.second = 0;
      v39->_MyMixedHash = v36;
      v41 = &CurrentProcesses._MyBuckets[v36 & ((8LL << CurrentProcesses._MyTableSize) - 1)];
      if ( !FirstPtr )
      {
        v41->_FirstPtr = v39;
        FirstPtr = &CurrentProcesses;
        goto LABEL_54;
      }
      if ( (utl::unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> > > *)v41->_FirstPtr == FirstPtr )
      {
        v41->_FirstPtr = v39;
      }
      else if ( v41->_LastPtr->_MyDnext == (utl::_HashNode<utl::pair<unsigned long const ,bool> > *)FirstPtr )
      {
LABEL_54:
        v41->_LastPtr = v39;
      }
      v42 = FirstPtr->_MyList._MyHead._MyDprev;
      v40[1] = (utl::unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> > > *)v42;
      *v40 = FirstPtr;
      v42->_MyDnext = (utl::_HashNode<utl::pair<unsigned long const ,bool> > *)v40;
      FirstPtr->_MyList._MyHead._MyDprev = (utl::_HashNode<utl::pair<unsigned long const ,bool> > *)v40;
      if ( CurrentProcesses._MyLoadFactor < ++CurrentProcesses._MySize >> CurrentProcesses._MyTableSize )
        utl::_HashTable<unsigned long,utl::pair<unsigned long const,bool>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,bool>>,0>::_Rehash(
          &CurrentProcesses,
          CurrentProcesses._MyTableSize + 1);
      FirstPtr = (utl::unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> > > *)v40;
      v150 = (utl::unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> > > *)v40;
      goto LABEL_58;
    }
LABEL_62:
    v44 = v24->_MyDnext;
    v45 = (8LL << v4->_Processes._MyTableSize) - 1;
    while ( v24 != v44 )
    {
      v46 = v24;
      v24 = v24->_MyDnext;
      v47 = v46->_MyDprev;
      v47->_MyDnext = v24;
      v24->_MyDprev = v47;
      v48 = &v4->_Processes._MyBuckets[v45 & v46->_MyMixedHash];
      if ( v48->_FirstPtr == v46 )
      {
        if ( v48->_LastPtr == v46 )
        {
          v49 = 0LL;
          v48->_FirstPtr = 0LL;
LABEL_67:
          v48->_LastPtr = v49;
          goto LABEL_68;
        }
        v48->_FirstPtr = v46->_MyDnext;
      }
      else if ( v48->_LastPtr == v46 )
      {
        v49 = v46->_MyDprev;
        goto LABEL_67;
      }
LABEL_68:
      operator delete(v46, &std::nothrow);
      --v4->_Processes._MySize;
    }
    v24 = p_Processes->_MyList._MyHead._MyDnext;
    v154 = p_Processes->_MyList._MyHead._MyDnext;
    operator delete(second);
    v22 = v110;
  }
  if ( !v201 )
  {
    LODWORD(v7) = 0;
    goto LABEL_139;
  }
  v53 = &v4->_PreviousReport;
  v54 = v4->_PreviousReport._MyList._MyHead._MyDnext;
  v155 = &v4->_PreviousReport;
  v55 = v127;
  while ( v54 != (utl::_HashNode<utl::pair<unsigned long const ,bool> > *)v53 )
  {
    if ( !v54->_MyVal.second )
    {
      v95 = 0;
      v96 = v54->_MyVal.first;
      v97 = 2LL * v22;
      v98 = OpenProcess(0x2000u, 0, v96);
      if ( v98 )
      {
        v55[v97 + 1] = v98;
        v123 = 0;
      }
      else
      {
        v99 = GetLastError();
        if ( v99 > 0 )
          v99 = (unsigned __int16)v99 | 0x80070000;
        v123 = v99;
        LODWORD(v55[v97 + 1]) = v96;
        v95 = 5;
      }
      LODWORD(v55[v97 + 2]) = v95;
      if ( TlgBampShellTraceLoggingHandleProv.LevelPlus1 > 5 )
      {
        v133 = v96;
        v194 = &v133;
        v195 = 4LL;
        v134 = v95;
        v196 = &v134;
        v197 = 4LL;
        v198 = &v123;
        v199 = 4LL;
        *(_DWORD *)&v145.Id = 184549376;
        *(_DWORD *)&v145.Level = 5;
        v145.Keyword = 0LL;
        v190.Ptr = (unsigned __int64)TlgBampShellTraceLoggingHandleProv.ProviderMetadataPtr;
        v190.Size = *TlgBampShellTraceLoggingHandleProv.ProviderMetadataPtr;
        v190.Reserved = 2;
        v191 = &unk_1804FAF8D;
        v192 = 43;
        v193 = 1;
        v126 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EventWriteTransfer(TlgBampShellTraceLoggingHandleProv.RegHandle, &v145, 0LL, 0LL, 5u, &v190);
      }
      v22 = ++v110;
    }
    v54 = v54->_MyDnext;
  }
  LODWORD(v7) = 0;
  v4 = v140;
  listeners.ptr_ = 0LL;
  p_lock = &v140->_WindowOccludedChangeListeners._lock;
  AcquireSRWLockShared_0(&v140->_WindowOccludedChangeListeners._lock);
  listeners.ptr_ = 0LL;
  v57 = (char *)operator new(0x50uLL, &std::nothrow);
  v58 = v57;
  v135.buffer_ = v57;
  if ( !v57 )
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v135);
    goto LABEL_110;
  }
  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)v57);
  ILockScreenAppRunningCallback::ILockScreenAppRunningCallback((Windows::Storage::IStreamedFileDataRequestedHandler *)v58 + 4);
  *((_DWORD *)v58 + 11) = 1;
  *(_QWORD *)v58 = Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  *((_QWORD *)v58 + 4) = Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)v58 = CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  *((_QWORD *)v58 + 4) = CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  LODWORD(v7) = 0;
  *((_QWORD *)v58 + 6) = 0LL;
  *((_QWORD *)v58 + 7) = 0LL;
  *((_QWORD *)v58 + 8) = 0LL;
  *((_QWORD *)v58 + 9) = 0LL;
  v137.ptr_ = (CGITCookieObject *)v58;
  v135.buffer_ = 0LL;
  celem = v4->_WindowOccludedChangeListeners._rgspCallbacks._celem;
  if ( !celem )
  {
LABEL_109:
    (**(void (__fastcall ***)(char *, GUID *, Microsoft::WRL::ComPtr<IObjectArray> *))v58)(
      v58,
      &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
      &listeners);
    v137.ptr_ = 0LL;
    (*(void (__fastcall **)(char *))(*(_QWORD *)v58 + 16LL))(v58);
    goto LABEL_110;
  }
  v60 = -2147024774;
  if ( celem > 0xFFFFFFFE )
  {
LABEL_205:
    wil::details::in1diag3::Return_Hr(retaddr, 0x5Fu, "shell\\lib\\gitreglist.cpp", v60);
    goto LABEL_206;
  }
  v61 = 0LL;
  v156 = (0 * (unsigned __int128)2uLL) >> 64;
  if ( !is_mul_ok(0LL, 2uLL) )
  {
    v60 = -2147024362;
    goto LABEL_204;
  }
  v62 = celem;
  v157 = (celem * (unsigned __int128)8uLL) >> 64;
  v63 = 8 * celem;
  if ( !is_mul_ok(celem, 8uLL) )
  {
    v60 = -2147024362;
    goto LABEL_101;
  }
  v64 = (char *)CoTaskMemRealloc(0LL, 8 * celem);
  if ( !v64 )
  {
    v60 = -2147024882;
LABEL_204:
    p_lock = &v4->_WindowOccludedChangeListeners._lock;
    goto LABEL_205;
  }
  if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
  {
    v65 = ppMalloc->GetSize(ppMalloc, v64);
    ppMalloc->Release(ppMalloc);
    if ( v65 > v63 )
      memset_0(&v64[v63], 0, v65 - v63);
  }
  v60 = 0;
  *((_QWORD *)v58 + 9) = v62;
  *((_QWORD *)v58 + 6) = v64;
LABEL_101:
  if ( v60 < 0 )
    goto LABEL_204;
  parray = v4->_WindowOccludedChangeListeners._rgspCallbacks._parray;
  v67 = &parray[v4->_WindowOccludedChangeListeners._rgspCallbacks._celem];
  if ( parray == v67 )
  {
LABEL_108:
    p_lock = &v4->_WindowOccludedChangeListeners._lock;
    goto LABEL_109;
  }
  while ( 1 )
  {
    v68 = *((_QWORD *)v58 + 7);
    if ( v68 == *((_QWORD *)v58 + 9) )
    {
      v106 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
               (CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject> > > *)(v58 + 48),
               v68 + 1,
               (Microsoft::WRL::ComPtr<IGITCookieObject> *)celem);
      if ( v106 < 0 )
        break;
    }
    v69 = (*((_QWORD *)v58 + 7))++;
    v70 = (IGITCookieObject **)(*((_QWORD *)v58 + 6) + 8 * v69);
    if ( v70 )
    {
      v71 = parray->ptr_;
      *v70 = parray->ptr_;
      if ( v71 )
        ((void (__fastcall *)(IGITCookieObject *, __int64, unsigned __int64, __int64))v71->AddRef)(v71, v69, celem, v61);
    }
    if ( ++parray == v67 )
      goto LABEL_108;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 0x63u, "shell\\lib\\gitreglist.cpp", v106);
  p_lock = &v4->_WindowOccludedChangeListeners._lock;
LABEL_206:
  Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>(&v137);
  Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v135);
LABEL_110:
  ReleaseSRWLockShared_0(p_lock);
  Myfirst = (void **)v4->_windows._Myfirst;
  v73 = 0;
  v109 = 0;
  v74 = (CTrackedWindow **)Myfirst;
  while ( v74 != v4->_windows._Mylast )
  {
    v75 = *Myfirst;
    v76 = listeners.ptr_;
    if ( listeners.ptr_ )
    {
      v77 = *(HWND__ **)v75;
      v78 = v75[3];
      v79 = !v73 && !v78;
      v80 = !v75[2] && !v79 && !v78 && v115 <= 1;
      v108 = v80;
      v147[0] = listeners.ptr_;
      listeners.ptr_->AddRef(listeners.ptr_);
      v147[1] = v77;
      v148 = v80;
      TaskPoolContext = v4->_TaskPoolContext;
      v81 = 0LL;
      v141 = 0LL;
      v82 = operator new(0x28uLL, &std::nothrow);
      v83 = v82;
      if ( v82 )
      {
        v82[3] = 1;
        *(_QWORD *)v82 = Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::`vftable';
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
          Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
        *((_QWORD *)v83 + 2) = 0LL;
        if ( v83 + 4 != (_DWORD *)v147 )
        {
          *((_QWORD *)v83 + 2) = v76;
          v76 = 0LL;
          v147[0] = 0LL;
        }
        *((_QWORD *)v83 + 3) = v77;
        *((_BYTE *)v83 + 32) = v108;
        *(_QWORD *)v83 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_87656db770c78dcc8695638af9b6eece___::_vftable_;
        v81 = v83;
        v141 = v83;
      }
      LODWORD(v7) = 0;
      SHTaskPoolQueueTask(3LL, 2LL, TaskPoolContext);
      if ( v81 )
        (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v81 + 16LL))(v81);
      if ( v76 )
      {
        v147[0] = 0LL;
        v76->Release(v76);
      }
      if ( v4->_MaximizedWindow == v77 )
      {
        v73 = 1;
        v109 = 1;
      }
      else
      {
        v73 = v109;
      }
    }
    memmove_0(Myfirst, Myfirst + 1, ((char *)v4->_windows._Mylast - (char *)(Myfirst + 1)) & 0xFFFFFFFFFFFFFFF8uLL);
    --v4->_windows._Mylast;
    Myfirst = (void **)v4->_windows._Myfirst;
    v74 = (CTrackedWindow **)Myfirst;
    if ( v75 )
    {
      operator delete(v75);
      v74 = v4->_windows._Myfirst;
    }
  }
  v84 = listeners.ptr_;
  if ( listeners.ptr_ )
  {
    listeners.ptr_ = 0LL;
    v84->Release(v84);
  }
LABEL_139:
  v85 = CurrentProcesses._MyList._MyHead._MyDprev;
  CurrentProcesses._MyList._MyHead._MyDnext->_MyDprev = (utl::_HashNode<utl::pair<unsigned long const ,bool> > *)&v4->_PreviousReport;
  v85->_MyDnext = (utl::_HashNode<utl::pair<unsigned long const ,bool> > *)&v4->_PreviousReport;
  p_MyDnext = &v4->_PreviousReport._MyList._MyHead._MyDprev->_MyDnext;
  v4->_PreviousReport._MyList._MyHead._MyDnext->_MyDprev = (utl::_HashNode<utl::pair<unsigned long const ,bool> > *)&CurrentProcesses;
  *p_MyDnext = &CurrentProcesses;
  MyList = v4->_PreviousReport._MyList;
  v87 = MyList;
  v4->_PreviousReport._MyList = CurrentProcesses._MyList;
  CurrentProcesses._MyList = v87;
  v158 = v4->_PreviousReport._MyBuckets;
  v88 = v158;
  v4->_PreviousReport._MyBuckets = CurrentProcesses._MyBuckets;
  CurrentProcesses._MyBuckets = v88;
  v159 = v4->_PreviousReport._MySize;
  v89 = v159;
  v4->_PreviousReport._MySize = CurrentProcesses._MySize;
  CurrentProcesses._MySize = v89;
  MyTableSize = v4->_PreviousReport._MyTableSize;
  LOBYTE(v89) = MyTableSize;
  v4->_PreviousReport._MyTableSize = CurrentProcesses._MyTableSize;
  CurrentProcesses._MyTableSize = v89;
  MyLoadFactor = v4->_PreviousReport._MyLoadFactor;
  LOBYTE(v89) = MyLoadFactor;
  v4->_PreviousReport._MyLoadFactor = CurrentProcesses._MyLoadFactor;
  CurrentProcesses._MyLoadFactor = v89;
  ReleaseSRWLockExclusive(&v4->_WindowsSyncLock.m_SRWLock);
  v8 = 0;
  InputBuffer = (unsigned int *)v127;
  if ( v110 )
  {
    *(_DWORD *)v127 = v110;
    FileHandle = 0LL;
    RtlInitUnicodeString(&DestinationString, L"\\Device\\Bam");
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 64;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v90 = NtOpenFile(&FileHandle, 0x120089u, &ObjectAttributes, &IoStatusBlock, 7u, 0x20u);
    v91 = v90 | 0x10000000;
    if ( v90 < 0 )
    {
      if ( FileHandle )
        NtClose(FileHandle);
      v6 = 0LL;
    }
    else
    {
      v6 = FileHandle;
      FileHandle = 0LL;
      v91 = 0;
    }
    hr = v91;
    if ( v91 >= 0 )
    {
      v11 = 0;
      NtDeviceIoControlFile(v6, 0LL, 0LL, 0LL, &v164, 0x220004u, InputBuffer, InputBufferLength, 0LL, 0);
      goto $Exit_4;
    }
  }
  else
  {
    v6 = v128;
  }
LABEL_217:
  v11 = 0;
$Exit_4:
  if ( TlgBampShellTraceLoggingHandleProv.LevelPlus1 > 5 )
  {
    p_hr = &hr;
    v171 = 4LL;
    *(_DWORD *)&v146.Id = 184549376;
    *(_DWORD *)&v146.Level = *(unsigned __int16 *)&TlgEvent_118._TlgLevel;
    v146.Keyword = 0LL;
    v166.Ptr = (unsigned __int64)TlgBampShellTraceLoggingHandleProv.ProviderMetadataPtr;
    v166.Size = *TlgBampShellTraceLoggingHandleProv.ProviderMetadataPtr;
    v166.Reserved = 2;
    p_TlgEvtMetaSize = &TlgEvent_118._TlgEvtMetaSize;
    v168 = 33;
    v169 = 1;
    v126 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(TlgBampShellTraceLoggingHandleProv.RegHandle, &v146, 0LL, 0LL, 3u, &v166);
  }
  if ( (_DWORD)v7 )
  {
    for ( i = v4->_PreviousReport._MyList._MyHead._MyDnext;
          i != (utl::_HashNode<utl::pair<unsigned long const ,bool> > *)&v4->_PreviousReport;
          i = i->_MyDnext )
    {
      i->_MyVal.second = 0;
    }
  }
  if ( v8 )
    ReleaseSRWLockExclusive(&v4->_WindowsSyncLock.m_SRWLock);
  if ( InputBuffer )
  {
    if ( *InputBuffer )
    {
      do
      {
        if ( InputBuffer[4 * v11 + 4] != 5 )
          CloseHandle(*(HANDLE *)&InputBuffer[4 * v11 + 2]);
        ++v11;
      }
      while ( v11 < *InputBuffer );
    }
    free(InputBuffer);
  }
  if ( v6 )
    NtClose(v6);
  while ( 1 )
  {
    v92 = CurrentProcesses._MyList._MyHead._MyDnext;
    if ( (utl::unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> > > *)CurrentProcesses._MyList._MyHead._MyDnext == &CurrentProcesses )
      break;
    v93 = CurrentProcesses._MyList._MyHead._MyDnext->_MyDprev;
    v94 = CurrentProcesses._MyList._MyHead._MyDnext->_MyDnext;
    v93->_MyDnext = CurrentProcesses._MyList._MyHead._MyDnext->_MyDnext;
    v94->_MyDprev = v93;
    operator delete(v92, &std::nothrow);
  }
  CurrentProcesses._MySize = 0LL;
  if ( CurrentProcesses._MyBuckets )
    operator delete(CurrentProcesses._MyBuckets, &std::nothrow);
}
