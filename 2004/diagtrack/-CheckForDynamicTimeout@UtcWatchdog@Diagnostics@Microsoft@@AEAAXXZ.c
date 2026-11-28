/*
 * XREFs of ?CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A8BC4
 * Callers:
 *     ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801AB634 (-OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180048578 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x18006CE98 (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 *     ??$TryLockFor@V?$unique_lock@Vtimed_mutex@std@@@std@@@General@Utils@Diagnostics@Microsoft@@SA_NAEAV?$unique_lock@Vtimed_mutex@std@@@std@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@5@@Z @ 0x1800A568C (--$TryLockFor@V-$unique_lock@Vtimed_mutex@std@@@std@@@General@Utils@Diagnostics@Microsoft@@SA_NA.c)
 *     ??1?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ @ 0x1800A5D64 (--1-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?QueryUbiTimeMillis@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1801101F0 (-QueryUbiTimeMillis@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?load@_Atomic_ulong@std@@QEBAKW4memory_order@2@@Z @ 0x180123164 (-load@_Atomic_ulong@std@@QEBAKW4memory_order@2@@Z.c)
 *     ??0?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@Udefer_lock_t@1@@Z @ 0x18013AAAC (--0-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@Udefer_lock_t@1@@Z.c)
 *     ?get@?$_Ptr_base@VMetadata@Diagnostics@Microsoft@@@std@@IEBAPEAVMetadata@Diagnostics@Microsoft@@XZ @ 0x18013C510 (-get@-$_Ptr_base@VMetadata@Diagnostics@Microsoft@@@std@@IEBAPEAVMetadata@Diagnostics@Microsoft@@.c)
 *     ??$?0PEAX$$V@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@$$QEAPEAX@Z @ 0x18013C51C (--$-0PEAX$$V@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseH.c)
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x180145300 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18014A198 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 *     ??$?0_JU?$ratio@$00$00@std@@X@?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@QEAA@AEBV?$duration@_JU?$ratio@$00$00@std@@@12@@Z @ 0x18014E3C8 (--$-0_JU-$ratio@$00$00@std@@X@-$duration@_JU-$ratio@$00$0DOI@@std@@@chrono@std@@QEAA@AEBV-$durat.c)
 *     ?LifetimeManager@Global@Diagnostics@Microsoft@@SAAEAV023@XZ @ 0x180154A4C (-LifetimeManager@Global@Diagnostics@Microsoft@@SAAEAV023@XZ.c)
 *     ??$?0HX@?$duration@_JU?$ratio@$00$00@std@@@chrono@std@@QEAA@AEBH@Z @ 0x18015B29C (--$-0HX@-$duration@_JU-$ratio@$00$00@std@@@chrono@std@@QEAA@AEBH@Z.c)
 *     ??0BBTrace@Diagnostics@Microsoft@@QEAA@W4_enumerated@012@@Z @ 0x18015B33C (--0BBTrace@Diagnostics@Microsoft@@QEAA@W4_enumerated@012@@Z.c)
 *     ?GetBlackBox@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVBlackBox@23@XZ @ 0x18015B5BC (-GetBlackBox@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVBlackBox@23@XZ.c)
 *     std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::emplace_unsigned_long_const_&__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_ @ 0x1801A73B8 (std--_Tree_std--_Tmap_traits_unsigned_long__Microsoft--Diagnostics--UtcWatchdog--Ch_ea_1801A73B8.c)
 *     std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___ @ 0x1801A7A80 (std--_Tree_std--_Tmap_traits_unsigned_long__Microsoft--Diagnostics--UtcWatchdog--Ch_ea_1801A7A80.c)
 *     ??0ThreadProgressMonitor@Diagnostics@Microsoft@@QEAA@PEAX@Z @ 0x1801A7CA8 (--0ThreadProgressMonitor@Diagnostics@Microsoft@@QEAA@PEAX@Z.c)
 *     std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::__Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___ @ 0x1801A811C (std--_Tree_std--_Tmap_traits_unsigned_long__Microsoft--Diagnostics--UtcWatchdog--Ch_ea_1801A811C.c)
 *     std::_Tree_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_______::operator__ @ 0x1801A8478 (std--_Tree_iterator_std--_Tree_val_std--_Tree_simple_types_std--pair_unsigned_long_const___Micro.c)
 *     ?ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMonitor@23@@Z @ 0x1801AB958 (-ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMo.c)
 *     std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::find @ 0x1801AD554 (std--_Tree_std--_Tmap_traits_unsigned_long__Microsoft--Diagnostics--UtcWatchdog--Ch_ea_1801AD554.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout(Microsoft::Diagnostics::UtcWatchdog *this)
{
  _QWORD *v1; // rax
  signed __int64 *v2; // rax
  const unsigned __int64 *v3; // r8
  const char *v4; // r9
  const unsigned __int64 *v5; // r8
  Microsoft::Diagnostics::LifetimeManager *v6; // rax
  const unsigned __int64 *v7; // r8
  __int64 v8; // rdx
  const unsigned __int64 *v9; // r8
  DWORD v10; // eax
  _QWORD *v11; // rax
  signed __int64 *v12; // rax
  const unsigned __int64 *v13; // r8
  const char *v14; // r9
  const unsigned __int64 *v15; // r8
  const unsigned __int64 *v16; // r8
  __int64 v17; // rax
  __int64 v18; // rdx
  const unsigned __int64 *v19; // r8
  __int64 v20; // rdx
  const unsigned __int64 *v21; // r8
  bool v22; // [rsp+30h] [rbp-2C8h]
  bool v23; // [rsp+31h] [rbp-2C7h]
  char v24; // [rsp+33h] [rbp-2C5h] BYREF
  __int16 v25; // [rsp+34h] [rbp-2C4h]
  __int16 v26; // [rsp+36h] [rbp-2C2h]
  _QWORD *v27; // [rsp+38h] [rbp-2C0h] BYREF
  BOOL v28; // [rsp+40h] [rbp-2B8h]
  BOOL v29; // [rsp+44h] [rbp-2B4h]
  BOOL v31; // [rsp+4Ch] [rbp-2ACh]
  BOOL v32; // [rsp+50h] [rbp-2A8h]
  BOOL v33; // [rsp+54h] [rbp-2A4h]
  BOOL v34; // [rsp+58h] [rbp-2A0h]
  BOOL v35; // [rsp+5Ch] [rbp-29Ch]
  _QWORD *v36; // [rsp+60h] [rbp-298h]
  __int64 *v37; // [rsp+68h] [rbp-290h] BYREF
  struct _GUID v38; // [rsp+70h] [rbp-288h] BYREF
  _WORD v39[2]; // [rsp+80h] [rbp-278h] BYREF
  int v40; // [rsp+84h] [rbp-274h] BYREF
  int v41; // [rsp+88h] [rbp-270h] BYREF
  __int64 v42; // [rsp+90h] [rbp-268h] BYREF
  struct _CONTEXT *v43; // [rsp+98h] [rbp-260h]
  _QWORD *v44; // [rsp+A0h] [rbp-258h]
  _QWORD v45[3]; // [rsp+A8h] [rbp-250h] BYREF
  __int64 v46; // [rsp+C0h] [rbp-238h] BYREF
  __int64 *v47; // [rsp+C8h] [rbp-230h]
  void *v48; // [rsp+D0h] [rbp-228h] BYREF
  _QWORD *v49; // [rsp+D8h] [rbp-220h]
  _QWORD v50[3]; // [rsp+E0h] [rbp-218h] BYREF
  __int64 v51; // [rsp+F8h] [rbp-200h] BYREF
  wil::details::in1diag3 *v52; // [rsp+100h] [rbp-1F8h]
  char *v53; // [rsp+108h] [rbp-1F0h]
  char *v54; // [rsp+110h] [rbp-1E8h]
  char *v55; // [rsp+118h] [rbp-1E0h]
  _QWORD *v56; // [rsp+120h] [rbp-1D8h]
  _QWORD *v57; // [rsp+128h] [rbp-1D0h]
  _QWORD *v58; // [rsp+130h] [rbp-1C8h]
  _QWORD *v59; // [rsp+138h] [rbp-1C0h]
  __int64 v60; // [rsp+140h] [rbp-1B8h]
  ULONGLONG UbiTimeMillis; // [rsp+148h] [rbp-1B0h]
  _WORD *v62; // [rsp+150h] [rbp-1A8h]
  __int64 v63; // [rsp+158h] [rbp-1A0h]
  struct Microsoft::Diagnostics::BlackBox *BlackBox; // [rsp+160h] [rbp-198h]
  struct _GUID *v65; // [rsp+168h] [rbp-190h]
  struct _GUID *v66; // [rsp+170h] [rbp-188h]
  __int64 v67; // [rsp+178h] [rbp-180h]
  _QWORD *v68; // [rsp+180h] [rbp-178h]
  struct _GUID *v69; // [rsp+188h] [rbp-170h]
  struct _GUID *v70; // [rsp+190h] [rbp-168h]
  struct _GUID *v71; // [rsp+198h] [rbp-160h]
  __int64 v72; // [rsp+1A0h] [rbp-158h]
  char *v73; // [rsp+1A8h] [rbp-150h]
  char *v74; // [rsp+1B0h] [rbp-148h]
  wil::details::in1diag3 *v75; // [rsp+1B8h] [rbp-140h]
  char *v76; // [rsp+1C0h] [rbp-138h]
  char *v77; // [rsp+1C8h] [rbp-130h]
  char *v78; // [rsp+1D0h] [rbp-128h]
  __int64 *v79; // [rsp+1D8h] [rbp-120h]
  _QWORD *v80; // [rsp+1E0h] [rbp-118h]
  _QWORD *v81; // [rsp+1E8h] [rbp-110h]
  _QWORD *v82; // [rsp+1F0h] [rbp-108h]
  __int64 v83; // [rsp+1F8h] [rbp-100h]
  ULONGLONG v84; // [rsp+200h] [rbp-F8h]
  struct _GUID *v85; // [rsp+208h] [rbp-F0h]
  struct _GUID *v86; // [rsp+210h] [rbp-E8h]
  __int64 v87; // [rsp+218h] [rbp-E0h]
  __int64 *v88; // [rsp+220h] [rbp-D8h]
  struct Microsoft::Diagnostics::ThreadProgressMonitor *v89; // [rsp+228h] [rbp-D0h]
  void *v90; // [rsp+230h] [rbp-C8h]
  char *v91; // [rsp+238h] [rbp-C0h]
  _BYTE v92[16]; // [rsp+240h] [rbp-B8h] BYREF
  _BYTE v93[16]; // [rsp+250h] [rbp-A8h] BYREF
  __int64 v94; // [rsp+260h] [rbp-98h] BYREF
  _BYTE v95[8]; // [rsp+268h] [rbp-90h] BYREF
  __int64 *v96; // [rsp+270h] [rbp-88h]
  ULONGLONG TickCount64; // [rsp+280h] [rbp-78h]
  char v98; // [rsp+288h] [rbp-70h] BYREF
  _QWORD v99[3]; // [rsp+290h] [rbp-68h] BYREF
  char v100; // [rsp+2A8h] [rbp-50h] BYREF
  void *v101; // [rsp+2B0h] [rbp-48h] BYREF
  _BYTE v102[40]; // [rsp+2B8h] [rbp-40h] BYREF
  _BYTE v103[24]; // [rsp+2E0h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+0h]

  UbiTimeMillis = Microsoft::Diagnostics::Utils::Time::QueryUbiTimeMillis();
  v99[2] = GetTickCount64();
  std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___(
    &v38,
    (__int64)&v24);
  std::unique_lock<std::timed_mutex>::unique_lock<std::timed_mutex>((__int64)v93, (__int64)this + 408);
  v91 = &v100;
  v40 = 60;
  v1 = std::chrono::duration<__int64,std::ratio<1,1>>::duration<__int64,std::ratio<1,1>>(&v94, &v40);
  v2 = std::chrono::duration<__int64,std::ratio<1,1000>>::duration<__int64,std::ratio<1,1000>>(v91, v1);
  v22 = Microsoft::Diagnostics::Utils::General::TryLockFor<std::unique_lock<std::timed_mutex>>((__int64)v93, *v2) == 0;
  v52 = retaddr;
  if ( v22 )
    wil::details::in1diag3::_FailFast_Unexpected(
      v52,
      (void *)0x1A4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
      v4);
  v44 = (_QWORD *)((char *)this + 568);
  v53 = (char *)this + 568;
  v54 = (char *)this + 568;
  v55 = (char *)this + 568;
  v56 = (_QWORD *)**((_QWORD **)this + 71);
  v27 = v56;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&v27, 0LL, v3);
  v57 = v44;
  v58 = v44;
  v59 = v44;
  v60 = *v44;
  v45[0] = v60;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)v45, 0LL, v5);
  while ( 1 )
  {
    v28 = v27 == (_QWORD *)v45[0];
    v29 = v27 != (_QWORD *)v45[0];
    if ( v27 == (_QWORD *)v45[0] )
      break;
    v36 = v27 + 2;
    if ( UbiTimeMillis >= v27[159] )
    {
      v6 = Microsoft::Diagnostics::Global::LifetimeManager();
      BlackBox = Microsoft::Diagnostics::LifetimeManager::GetBlackBox(v6);
      v63 = *((unsigned int *)v36 + 308);
      v62 = v39;
      v25 = *Microsoft::Diagnostics::BBTrace::BBTrace(v39, 10);
      v26 = v25;
      Microsoft::Diagnostics::BlackBox::LogEvent((__int64)BlackBox, v25, 0, v63, 0LL);
      v68 = (_QWORD *)std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::find(
                        &v38,
                        v95,
                        v36 + 154);
      v47 = v96;
      v65 = &v38;
      v66 = &v38;
      v45[1] = &v38;
      v45[2] = &v38;
      v67 = *(_QWORD *)&v38.Data1;
      v46 = *(_QWORD *)&v38.Data1;
      Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&v46, &v38, v7);
      v47 = &v46;
      if ( *v68 == v46 )
      {
        v48 = OpenThread(0x1FFFFFu, 0, *((_DWORD *)v36 + 308));
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
          &v101,
          &v48);
        Microsoft::Diagnostics::ThreadProgressMonitor::ThreadProgressMonitor(
          (Microsoft::Diagnostics::ThreadProgressMonitor *)v102,
          v48);
        std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::emplace_unsigned_long_const____Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_(
          &v38,
          (__int64)v103,
          (__int64)(v36 + 154),
          (__int64)&v101);
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v101);
      }
    }
    v27 = (_QWORD *)*v27;
  }
  std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>((__int64)v93);
  v69 = &v38;
  v70 = &v38;
  v71 = &v38;
  v72 = *(_QWORD *)v38.Data4;
  v31 = *(_QWORD *)v38.Data4 == 0LL;
  if ( *(_QWORD *)v38.Data4 )
  {
    v73 = (char *)this + 196;
    v10 = std::_Atomic_ulong::load((unsigned int *)this + 49, 5);
    Sleep(v10);
    v84 = Microsoft::Diagnostics::Utils::Time::QueryUbiTimeMillis();
    TickCount64 = GetTickCount64();
    std::unique_lock<std::timed_mutex>::unique_lock<std::timed_mutex>((__int64)v92, (__int64)this + 408);
    v74 = &v98;
    v41 = 60;
    v11 = std::chrono::duration<__int64,std::ratio<1,1>>::duration<__int64,std::ratio<1,1>>(v99, &v41);
    v12 = std::chrono::duration<__int64,std::ratio<1,1000>>::duration<__int64,std::ratio<1,1000>>(v74, v11);
    v23 = Microsoft::Diagnostics::Utils::General::TryLockFor<std::unique_lock<std::timed_mutex>>((__int64)v92, *v12) == 0;
    v75 = retaddr;
    if ( v23 )
      wil::details::in1diag3::_FailFast_Unexpected(
        v75,
        (void *)0x1C0,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
        v14);
    v49 = (_QWORD *)((char *)this + 568);
    v76 = (char *)this + 568;
    v77 = (char *)this + 568;
    v78 = (char *)this + 568;
    v79 = (__int64 *)**((_QWORD **)this + 71);
    v37 = v79;
    Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&v37, 0LL, v13);
    v80 = v49;
    v81 = v49;
    v82 = v49;
    v83 = *v49;
    v50[0] = v83;
    Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)v50, 0LL, v15);
    while ( 1 )
    {
      v32 = v37 == (__int64 *)v50[0];
      v33 = v37 != (__int64 *)v50[0];
      if ( v37 == (__int64 *)v50[0] )
        break;
      v43 = (struct _CONTEXT *)(v37 + 2);
      if ( v84 >= v37[159] )
      {
        std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::find(
          &v38,
          &v42,
          &v43[1]);
        v85 = &v38;
        v86 = &v38;
        v50[1] = &v38;
        v50[2] = &v38;
        v87 = *(_QWORD *)&v38.Data1;
        v51 = *(_QWORD *)&v38.Data1;
        Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&v51, &v38, v16);
        v88 = &v51;
        v34 = v42 == v51;
        v35 = v42 != v51;
        if ( v42 != v51 )
        {
          v89 = (struct Microsoft::Diagnostics::ThreadProgressMonitor *)(std::_Tree_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_______::operator__(&v42)
                                                                       + 16);
          v17 = std::_Tree_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_______::operator__(&v42);
          v90 = (void *)std::_Ptr_base<Microsoft::Diagnostics::Metadata>::get(v17 + 8);
          Microsoft::Diagnostics::UtcWatchdog::ReportHangHelper(this, v90, v43, v89);
          std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>((__int64)v92);
          std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::__Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___(
            (Microsoft::Diagnostics::MiniSlot *)&v38,
            v18,
            v19);
          return;
        }
      }
      v37 = (__int64 *)*v37;
    }
    std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>((__int64)v92);
    std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::__Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___(
      (Microsoft::Diagnostics::MiniSlot *)&v38,
      v20,
      v21);
  }
  else
  {
    std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::__Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___(
      (Microsoft::Diagnostics::MiniSlot *)&v38,
      v8,
      v9);
  }
}
