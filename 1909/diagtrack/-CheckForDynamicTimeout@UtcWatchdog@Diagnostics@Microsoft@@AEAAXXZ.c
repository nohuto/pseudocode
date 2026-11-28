/*
 * XREFs of ?CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180033090
 * Callers:
 *     ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800BCBB8 (-OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x180002B90 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::emplace_unsigned_long_const_&__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_ @ 0x180031F3C (std--_Tree_std--_Tmap_traits_unsigned_long__Microsoft--Diagnostics--UtcWatchdog--Ch_ea_180031F3C.c)
 *     std::map_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_____::map_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_____ @ 0x1800325FC (std--map_unsigned_long__Microsoft--Diagnostics--UtcWatchdog--CheckForDynamicTimeout_--_2_--LateT.c)
 *     std::map_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_____::_map_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_____ @ 0x18003291C (std--map_unsigned_long__Microsoft--Diagnostics--UtcWatchdog--CheckForDynamicTimeout_ea_18003291C.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo::_LateThreadInfo @ 0x180032978 (_Microsoft--Diagnostics--UtcWatchdog--CheckForDynamicTimeout_--_2_--LateThreadInfo--_LateThreadI.c)
 *     std::_Tree_const_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_______::operator__ @ 0x1800329CC (std--_Tree_const_iterator_std--_Tree_val_std--_Tree_simple_types_std--pair_unsigned_long_const__.c)
 *     ??9?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEBA_NAEBV01@@Z @ 0x180032A04 (--9-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKUThreadState@UtcWatchd.c)
 *     std::_Tree_const_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_______::operator___0 @ 0x180032A44 (std--_Tree_const_iterator_std--_Tree_val_std--_Tree_simple_types_std--pair_unsigned_ea_180032A44.c)
 *     std::_Tree_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_______::operator__ @ 0x180032B00 (std--_Tree_iterator_std--_Tree_val_std--_Tree_simple_types_std--pair_unsigned_long_const___Micro.c)
 *     ?ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMonitor@23@@Z @ 0x180034D50 (-ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMo.c)
 *     std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::empty @ 0x180037544 (std--_Tree_std--_Tmap_traits_unsigned_long__Microsoft--Diagnostics--UtcWatchdog--Ch_ea_180037544.c)
 *     std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::find @ 0x180038008 (std--_Tree_std--_Tmap_traits_unsigned_long__Microsoft--Diagnostics--UtcWatchdog--Ch_ea_180038008.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003BA10 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ @ 0x180041F18 (--1-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?get@?$_Ptr_base@VMetadata@Diagnostics@Microsoft@@@std@@IEBAPEAVMetadata@Diagnostics@Microsoft@@XZ @ 0x180045E44 (-get@-$_Ptr_base@VMetadata@Diagnostics@Microsoft@@@std@@IEBAPEAVMetadata@Diagnostics@Microsoft@@.c)
 *     ??$?0PEAX$$V@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@$$QEAPEAX@Z @ 0x18004C344 (--$-0PEAX$$V@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseH.c)
 *     ?QueryUbiTimeMillis@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18004F4D4 (-QueryUbiTimeMillis@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$?0HX@?$duration@_JU?$ratio@$00$00@std@@@chrono@std@@QEAA@AEBH@Z @ 0x180050C0C (--$-0HX@-$duration@_JU-$ratio@$00$00@std@@@chrono@std@@QEAA@AEBH@Z.c)
 *     ??$?0_JU?$ratio@$00$00@std@@X@?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@QEAA@AEBV?$duration@_JU?$ratio@$00$00@std@@@12@@Z @ 0x180050C1C (--$-0_JU-$ratio@$00$00@std@@X@-$duration@_JU-$ratio@$00$0DOI@@std@@@chrono@std@@QEAA@AEBV-$durat.c)
 *     ??$TryLockFor@V?$unique_lock@Vtimed_mutex@std@@@std@@@General@Utils@Diagnostics@Microsoft@@SA_NAEAV?$unique_lock@Vtimed_mutex@std@@@std@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@5@@Z @ 0x180050E88 (--$TryLockFor@V-$unique_lock@Vtimed_mutex@std@@@std@@@General@Utils@Diagnostics@Microsoft@@SA_NA.c)
 *     ??0?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@Udefer_lock_t@1@@Z @ 0x180052970 (--0-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@Udefer_lock_t@1@@Z.c)
 *     ?load@_Atomic_ulong@std@@QEBAKW4memory_order@2@@Z @ 0x1800644CC (-load@_Atomic_ulong@std@@QEBAKW4memory_order@2@@Z.c)
 *     ?GetBlackBox@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVBlackBox@23@XZ @ 0x18006A4F8 (-GetBlackBox@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVBlackBox@23@XZ.c)
 *     ??0BBTrace@Diagnostics@Microsoft@@QEAA@W4_enumerated@012@@Z @ 0x1800BAD1C (--0BBTrace@Diagnostics@Microsoft@@QEAA@W4_enumerated@012@@Z.c)
 *     ??0ThreadProgressMonitor@Diagnostics@Microsoft@@QEAA@PEAX@Z @ 0x1800BAD2C (--0ThreadProgressMonitor@Diagnostics@Microsoft@@QEAA@PEAX@Z.c)
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x1800C93BC (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 *     ?LifetimeManager@Global@Diagnostics@Microsoft@@SAAEAV023@XZ @ 0x1801E1EC4 (-LifetimeManager@Global@Diagnostics@Microsoft@@SAAEAV023@XZ.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout(Microsoft::Diagnostics::UtcWatchdog *this)
{
  __int64 v1; // r8
  __int64 v2; // rax
  _QWORD *v3; // rax
  const unsigned __int64 *v4; // r8
  const char *v5; // r9
  const unsigned __int64 *v6; // r8
  __int64 v7; // rdx
  unsigned __int16 *v8; // rax
  const unsigned __int64 *v9; // r8
  DWORD v10; // eax
  __int64 v11; // r8
  __int64 v12; // rax
  _QWORD *v13; // rax
  const unsigned __int64 *v14; // r8
  const char *v15; // r9
  const unsigned __int64 *v16; // r8
  const unsigned __int64 *v17; // r8
  void *v18; // rax
  bool v19; // [rsp+30h] [rbp-298h]
  bool v20; // [rsp+31h] [rbp-297h]
  _QWORD *v21; // [rsp+38h] [rbp-290h] BYREF
  _QWORD *v22; // [rsp+40h] [rbp-288h]
  _QWORD *v23; // [rsp+48h] [rbp-280h] BYREF
  struct _GUID v24; // [rsp+50h] [rbp-278h] BYREF
  _BYTE v25[4]; // [rsp+60h] [rbp-268h] BYREF
  int v26; // [rsp+64h] [rbp-264h] BYREF
  int v27; // [rsp+68h] [rbp-260h] BYREF
  __int64 v28; // [rsp+70h] [rbp-258h] BYREF
  struct _CONTEXT *v29; // [rsp+78h] [rbp-250h]
  _QWORD *v30; // [rsp+80h] [rbp-248h]
  _QWORD v31[2]; // [rsp+88h] [rbp-240h] BYREF
  __int64 v32; // [rsp+98h] [rbp-230h] BYREF
  void *v33; // [rsp+A0h] [rbp-228h] BYREF
  _QWORD *v34; // [rsp+A8h] [rbp-220h]
  _QWORD v35[2]; // [rsp+B0h] [rbp-218h] BYREF
  __int64 v36; // [rsp+C0h] [rbp-208h] BYREF
  wil::details::in1diag3 *v37; // [rsp+C8h] [rbp-200h]
  char *v38; // [rsp+D0h] [rbp-1F8h]
  char *v39; // [rsp+D8h] [rbp-1F0h]
  char *v40; // [rsp+E0h] [rbp-1E8h]
  _QWORD *v41; // [rsp+E8h] [rbp-1E0h]
  _QWORD *v42; // [rsp+F0h] [rbp-1D8h]
  _QWORD *v43; // [rsp+F8h] [rbp-1D0h]
  _QWORD *v44; // [rsp+100h] [rbp-1C8h]
  __int64 v45; // [rsp+108h] [rbp-1C0h]
  unsigned __int64 UbiTimeMillis; // [rsp+110h] [rbp-1B8h]
  Microsoft::Diagnostics::LifetimeManager *v47; // [rsp+118h] [rbp-1B0h]
  _BYTE *v48; // [rsp+120h] [rbp-1A8h]
  __int64 v49; // [rsp+128h] [rbp-1A0h]
  struct Microsoft::Diagnostics::BlackBox *BlackBox; // [rsp+130h] [rbp-198h]
  struct _GUID *v51; // [rsp+138h] [rbp-190h]
  struct _GUID *v52; // [rsp+140h] [rbp-188h]
  struct _GUID *v53; // [rsp+148h] [rbp-180h]
  __int64 v54; // [rsp+150h] [rbp-178h]
  struct _GUID *v55; // [rsp+158h] [rbp-170h]
  __int64 *v56; // [rsp+160h] [rbp-168h]
  _QWORD *v57; // [rsp+168h] [rbp-160h]
  char *v58; // [rsp+170h] [rbp-158h]
  char *v59; // [rsp+178h] [rbp-150h]
  wil::details::in1diag3 *v60; // [rsp+180h] [rbp-148h]
  char *v61; // [rsp+188h] [rbp-140h]
  char *v62; // [rsp+190h] [rbp-138h]
  char *v63; // [rsp+198h] [rbp-130h]
  _QWORD *v64; // [rsp+1A0h] [rbp-128h]
  _QWORD *v65; // [rsp+1A8h] [rbp-120h]
  _QWORD *v66; // [rsp+1B0h] [rbp-118h]
  _QWORD *v67; // [rsp+1B8h] [rbp-110h]
  __int64 v68; // [rsp+1C0h] [rbp-108h]
  unsigned __int64 v69; // [rsp+1C8h] [rbp-100h]
  struct _GUID *v70; // [rsp+1D0h] [rbp-F8h]
  struct _GUID *v71; // [rsp+1D8h] [rbp-F0h]
  struct _GUID *v72; // [rsp+1E0h] [rbp-E8h]
  __int64 v73; // [rsp+1E8h] [rbp-E0h]
  struct _GUID *v74; // [rsp+1F0h] [rbp-D8h]
  __int64 *v75; // [rsp+1F8h] [rbp-D0h]
  __int64 v76; // [rsp+200h] [rbp-C8h]
  struct Microsoft::Diagnostics::ThreadProgressMonitor *v77; // [rsp+208h] [rbp-C0h]
  struct _CONTEXT *v78; // [rsp+210h] [rbp-B8h]
  char *v79; // [rsp+218h] [rbp-B0h]
  _BYTE v80[16]; // [rsp+220h] [rbp-A8h] BYREF
  _BYTE v81[16]; // [rsp+230h] [rbp-98h] BYREF
  char v82; // [rsp+240h] [rbp-88h] BYREF
  _BYTE v83[8]; // [rsp+248h] [rbp-80h] BYREF
  _BYTE v84[8]; // [rsp+250h] [rbp-78h] BYREF
  ULONGLONG v85; // [rsp+258h] [rbp-70h]
  char v86; // [rsp+260h] [rbp-68h] BYREF
  _BYTE v87[8]; // [rsp+268h] [rbp-60h] BYREF
  __int64 v88; // [rsp+270h] [rbp-58h]
  ULONGLONG TickCount64; // [rsp+278h] [rbp-50h]
  _BYTE v90[8]; // [rsp+280h] [rbp-48h] BYREF
  _BYTE v91[40]; // [rsp+288h] [rbp-40h] BYREF
  _BYTE v92[24]; // [rsp+2B0h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+0h]

  v88 = -2LL;
  UbiTimeMillis = Microsoft::Diagnostics::Utils::Time::QueryUbiTimeMillis();
  TickCount64 = GetTickCount64();
  std::map_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_____::map_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_____((__int64)&v24);
  LOBYTE(v1) = std::defer_lock;
  std::unique_lock<std::timed_mutex>::unique_lock<std::timed_mutex>(v81, (char *)this + 408, v1);
  v79 = &v82;
  v26 = 10;
  v2 = std::chrono::duration<__int64,std::ratio<1,1>>::duration<__int64,std::ratio<1,1>>(v83, &v26);
  v3 = (_QWORD *)std::chrono::duration<__int64,std::ratio<1,1000>>::duration<__int64,std::ratio<1,1000>>(v79, v2);
  v19 = (unsigned __int8)Microsoft::Diagnostics::Utils::General::TryLockFor<std::unique_lock<std::timed_mutex>>(
                           v81,
                           *v3) == 0;
  v37 = retaddr;
  if ( v19 )
    wil::details::in1diag3::_FailFast_Unexpected(
      v37,
      (void *)0x1AC,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
      v5);
  v30 = (_QWORD *)((char *)this + 568);
  v38 = (char *)this + 568;
  v39 = (char *)this + 568;
  v40 = (char *)this + 568;
  v41 = (_QWORD *)**((_QWORD **)this + 71);
  v21 = v41;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&v21, 0LL, v4);
  v42 = v30;
  v43 = v30;
  v44 = v30;
  v45 = *v30;
  v31[0] = v45;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)v31, 0LL, v6);
  while ( std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>>>::operator!=(
            &v21,
            v31) )
  {
    v22 = v21 + 2;
    if ( UbiTimeMillis >= v21[159] )
    {
      v47 = Microsoft::Diagnostics::Global::LifetimeManager();
      BlackBox = Microsoft::Diagnostics::LifetimeManager::GetBlackBox(v47);
      v48 = v25;
      v49 = *((unsigned int *)v22 + 308);
      LOWORD(v7) = 10;
      v8 = (unsigned __int16 *)Microsoft::Diagnostics::BBTrace::BBTrace(v25, v7);
      Microsoft::Diagnostics::BlackBox::LogEvent(BlackBox, *v8, 0LL, v49, 0LL);
      v57 = (_QWORD *)std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::find(
                        &v24,
                        v84,
                        v22 + 154);
      v51 = &v24;
      v52 = &v24;
      v53 = &v24;
      v31[1] = &v24;
      v55 = &v24;
      v54 = *(_QWORD *)&v24.Data1;
      v32 = *(_QWORD *)&v24.Data1;
      Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&v32, &v24, v9);
      v56 = &v32;
      if ( std::_Tree_const_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_______::operator__(
             v57,
             &v32) )
      {
        v33 = OpenThread(0x1FFFFFu, 0, *((_DWORD *)v22 + 308));
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
          v90,
          &v33);
        Microsoft::Diagnostics::ThreadProgressMonitor::ThreadProgressMonitor(
          (Microsoft::Diagnostics::ThreadProgressMonitor *)v91,
          v33);
        std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::emplace_unsigned_long_const____Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_(
          &v24,
          (__int64)v92,
          (__int64)(v22 + 154),
          (__int64)v90);
        Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo::_LateThreadInfo((__int64)v90);
      }
    }
    v21 = (_QWORD *)*v21;
  }
  std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>(v81);
  if ( (unsigned __int8)std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::empty(&v24) )
  {
    std::map_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_____::_map_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_____((__int64)&v24);
  }
  else
  {
    v58 = (char *)this + 196;
    v10 = std::_Atomic_ulong::load((char *)this + 196, 5LL);
    Sleep(v10);
    v69 = Microsoft::Diagnostics::Utils::Time::QueryUbiTimeMillis();
    v85 = GetTickCount64();
    LOBYTE(v11) = std::defer_lock;
    std::unique_lock<std::timed_mutex>::unique_lock<std::timed_mutex>(v80, (char *)this + 408, v11);
    v59 = &v86;
    v27 = 10;
    v12 = std::chrono::duration<__int64,std::ratio<1,1>>::duration<__int64,std::ratio<1,1>>(v87, &v27);
    v13 = (_QWORD *)std::chrono::duration<__int64,std::ratio<1,1000>>::duration<__int64,std::ratio<1,1000>>(v59, v12);
    v20 = (unsigned __int8)Microsoft::Diagnostics::Utils::General::TryLockFor<std::unique_lock<std::timed_mutex>>(
                             v80,
                             *v13) == 0;
    v60 = retaddr;
    if ( v20 )
      wil::details::in1diag3::_FailFast_Unexpected(
        v60,
        (void *)0x1C8,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
        v15);
    v34 = (_QWORD *)((char *)this + 568);
    v61 = (char *)this + 568;
    v62 = (char *)this + 568;
    v63 = (char *)this + 568;
    v64 = (_QWORD *)**((_QWORD **)this + 71);
    v23 = v64;
    Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&v23, 0LL, v14);
    v65 = v34;
    v66 = v34;
    v67 = v34;
    v68 = *v34;
    v35[0] = v68;
    Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)v35, 0LL, v16);
    while ( std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>>>::operator!=(
              &v23,
              v35) )
    {
      v29 = (struct _CONTEXT *)(v23 + 2);
      if ( v69 >= v23[159] )
      {
        std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::find(
          &v24,
          &v28,
          &v29[1]);
        v70 = &v24;
        v71 = &v24;
        v72 = &v24;
        v35[1] = &v24;
        v74 = &v24;
        v73 = *(_QWORD *)&v24.Data1;
        v36 = *(_QWORD *)&v24.Data1;
        Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&v36, &v24, v17);
        v75 = &v36;
        if ( std::_Tree_const_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_______::operator___0(
               &v28,
               &v36) )
        {
          v76 = std::_Tree_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_______::operator__(&v28);
          v77 = (struct Microsoft::Diagnostics::ThreadProgressMonitor *)(std::_Tree_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_______::operator__(&v28)
                                                                       + 16);
          v78 = v29;
          v18 = (void *)std::_Ptr_base<Microsoft::Diagnostics::Metadata>::get(v76 + 8);
          Microsoft::Diagnostics::UtcWatchdog::ReportHangHelper(this, v18, v78, v77);
          std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>(v80);
          std::map_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_____::_map_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_____((__int64)&v24);
          return;
        }
      }
      v23 = (_QWORD *)*v23;
    }
    std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>(v80);
    std::map_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_____::_map_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_____((__int64)&v24);
  }
}
