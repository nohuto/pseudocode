/*
 * XREFs of IppFindNextHopAtDpc @ 0x1C0036D40
 * Callers:
 *     IppEvaluateSortInformationEx @ 0x1C002EF2C (IppEvaluateSortInformationEx.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C0035220 (IppFindNextHopAtDpcHelper.c)
 *     IppDispatchReceivePacketHelper @ 0x1C00365C0 (IppDispatchReceivePacketHelper.c)
 *     IppValidateForwardPathUnderLock @ 0x1C015125C (IppValidateForwardPathUnderLock.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1C01530A8 (IppFindOrSpoofLocalAddressForRawSend.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x1C0155BC4 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IpIpsProviderFindNextHop @ 0x1C0163F20 (IpIpsProviderFindNextHop.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C0165B9C (IppIpsProviderFindNextHopWithRestrictions.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C017C3AC (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C017C68C (Icmpv4HandleRouterSolicitation.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddress @ 0x1C0009F1C (IppDereferenceLocalMulticastAddress.c)
 *     IppTimerReschedule @ 0x1C000EAA4 (IppTimerReschedule.c)
 *     IppCanNeighborBeCached @ 0x1C002EF14 (IppCanNeighborBeCached.c)
 *     IppDereferenceRoute @ 0x1C002F25C (IppDereferenceRoute.c)
 *     IppDereferenceSubInterface @ 0x1C002F9A0 (IppDereferenceSubInterface.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C0031F4C (IppFindAddressInAddressSetUnderLock.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppTraceNeighborChangeNotificationEvent @ 0x1C0033374 (IppTraceNeighborChangeNotificationEvent.c)
 *     IppDereferenceNeighbor @ 0x1C00339B8 (IppDereferenceNeighbor.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     CarAcquireCacheAwareReference @ 0x1C0078778 (CarAcquireCacheAwareReference.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C0078DD4 (IppGetInterfaceScopeZoneInline.c)
 *     IppCleanupLocalAddress @ 0x1C0085ACC (IppCleanupLocalAddress.c)
 *     IppIsOffLinkRoute @ 0x1C0086408 (IppIsOffLinkRoute.c)
 *     IppCleanupNeighbor @ 0x1C0087404 (IppCleanupNeighbor.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C008B8A4 (IppCreateAndInitializeNeighbor.c)
 *     IppDereferenceNsiClientContext @ 0x1C008C774 (IppDereferenceNsiClientContext.c)
 *     IppFindOrCreateNeighborAtDpc @ 0x1C008D750 (IppFindOrCreateNeighborAtDpc.c)
 *     IppCompareRoutes @ 0x1C0092354 (IppCompareRoutes.c)
 *     IppIsRouteAllowedPerConstraints @ 0x1C0093970 (IppIsRouteAllowedPerConstraints.c)
 *     IppAddQualifiedRouteAndNextHop @ 0x1C0093A60 (IppAddQualifiedRouteAndNextHop.c)
 *     IppProbeNeighborReachability @ 0x1C0093C68 (IppProbeNeighborReachability.c)
 *     IppRemoveQualifiedRouteAndNextHop @ 0x1C0094538 (IppRemoveQualifiedRouteAndNextHop.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 *     IppInspectNeighborDiscoveryComplete @ 0x1C0124AC4 (IppInspectNeighborDiscoveryComplete.c)
 *     IppFindAddressInScope @ 0x1C014D998 (IppFindAddressInScope.c)
 *     IppFindMulticastAddressOnNextInterface @ 0x1C014D9C8 (IppFindMulticastAddressOnNextInterface.c)
 *     IppLogRouteBlockedEvent @ 0x1C014ED88 (IppLogRouteBlockedEvent.c)
 *     IppLogRouteSelectionEvent @ 0x1C014F51C (IppLogRouteSelectionEvent.c)
 *     IppUpdateRouteDgdState @ 0x1C0150DA0 (IppUpdateRouteDgdState.c)
 *     WPP_SF_qqqq @ 0x1C01525F4 (WPP_SF_qqqq.c)
 *     IppFlushNeighborSet @ 0x1C0157D64 (IppFlushNeighborSet.c)
 *     IppTraceNeighborState @ 0x1C0158940 (IppTraceNeighborState.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C015ABF8 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C015AFFC (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 */

__int64 __fastcall IppFindNextHopAtDpc(
        _QWORD *a1,
        char *a2,
        KSPIN_LOCK *a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        __int64 a7,
        _QWORD *a8,
        char *a9,
        __int64 *a10)
{
  __int64 v10; // r12
  __int64 v11; // r15
  PKSPIN_LOCK v12; // rsi
  unsigned int v13; // edi
  char *v14; // r14
  __int64 v15; // rax
  __int64 v16; // r13
  __int64 (__fastcall *v17)(char *); // rax
  unsigned int v18; // eax
  unsigned int LockArray_high; // ebx
  KIRQL v20; // r12
  char *v21; // rsi
  char *v22; // rbx
  size_t v23; // r14
  TABLE_SEARCH_RESULT v24; // eax
  __int64 v25; // r8
  PVOID *AddressInAddressSetUnderLock; // rbx
  int v28; // eax
  __int64 v29; // rsi
  unsigned int v30; // eax
  KSPIN_LOCK *v31; // r13
  volatile signed __int32 *v32; // rbx
  __int64 v33; // r13
  __int64 v34; // r9
  unsigned int v35; // ebx
  __int64 v36; // rsi
  __int64 v37; // r8
  bool v38; // r11
  char v39; // bl
  int v40; // r10d
  __int64 v41; // rcx
  unsigned __int8 v42; // al
  __int64 v43; // rdx
  bool v44; // r14
  int v45; // ebx
  int v46; // eax
  __int64 *v47; // rbx
  __int64 v48; // rcx
  __int64 v49; // r12
  __int64 v50; // r8
  unsigned int v51; // eax
  int v52; // r14d
  __int64 v53; // rbx
  unsigned int v54; // r13d
  __int64 v55; // rax
  int v56; // eax
  int v57; // eax
  __int64 v58; // r8
  __int64 v59; // rdx
  int v60; // eax
  unsigned __int64 v61; // rcx
  int v62; // eax
  char v63; // r14
  __int64 v64; // r10
  __int64 v65; // r8
  int v66; // eax
  unsigned __int64 v67; // rcx
  int v68; // eax
  unsigned int v69; // ecx
  unsigned int v70; // edx
  __int64 v71; // r8
  __int64 v72; // r8
  __int64 v73; // r8
  int v74; // r11d
  __int64 v75; // rcx
  int v76; // r12d
  char v77; // r8
  unsigned __int8 v78; // r11
  __int64 v79; // rax
  __int64 v80; // r10
  int v81; // esi
  unsigned __int8 v82; // dl
  __int64 v83; // r12
  __int64 v84; // r12
  __int64 v85; // r14
  __int64 v86; // rsi
  __int64 v87; // r8
  __int64 v88; // r10
  __int64 v89; // r8
  __int64 v90; // rax
  __int64 v91; // rax
  int v92; // eax
  __int64 v93; // r10
  int v94; // r11d
  int v95; // eax
  bool v96; // r14
  __int64 v97; // r8
  __int64 v98; // rax
  __int64 v99; // r8
  int v100; // ecx
  _RTL_DYNAMIC_HASH_TABLE *v102; // r13
  __int64 v103; // r8
  unsigned int v104; // eax
  int v105; // r14d
  KSPIN_LOCK *v106; // rax
  unsigned int v107; // r14d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v108; // rax
  unsigned __int16 v109; // di
  _LIST_ENTRY **v110; // r14
  char v111; // al
  __int64 v112; // rax
  __int64 v113; // r14
  __int64 v114; // r13
  int v115; // eax
  int v116; // ebx
  int v117; // ecx
  int v118; // ecx
  int v119; // eax
  __int64 v120; // rax
  char v121; // cl
  __int64 v122; // r9
  char v123; // al
  bool v124; // zf
  _QWORD *v125; // rbx
  __int64 v126; // r14
  char v127; // al
  __int64 v128; // rax
  __int64 v129; // rbx
  __int128 v130; // xmm0
  __int128 *v131; // rax
  __int128 v132; // xmm0
  _QWORD *v133; // rax
  KSPIN_LOCK *v134; // r13
  KSPIN_LOCK *v135; // r12
  ULONG v136; // ebx
  PKSPIN_LOCK v137; // r14
  PKSPIN_LOCK v138; // r12
  PKSPIN_LOCK v139; // rax
  PKSPIN_LOCK v140; // r13
  char *v141; // r13
  int v142; // r12d
  __int64 v143; // rax
  _QWORD *p_Parent; // r12
  PRTL_AVL_TABLE Parent; // rbx
  size_t v146; // r13
  TABLE_SEARCH_RESULT v147; // eax
  _QWORD *v148; // r12
  PRTL_AVL_TABLE v149; // rbx
  size_t v150; // r13
  TABLE_SEARCH_RESULT v151; // eax
  char *v152; // rdx
  char *v153; // r13
  _QWORD *v154; // rbx
  PRTL_AVL_TABLE v155; // r12
  TABLE_SEARCH_RESULT v156; // eax
  KSPIN_LOCK v157; // rax
  KSPIN_LOCK v158; // rbx
  unsigned int v159; // eax
  unsigned int v160; // r12d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  unsigned __int16 v162; // si
  __int64 v163; // r15
  _LIST_ENTRY **p_Blink; // r13
  char v165; // al
  KSPIN_LOCK v166; // rax
  _QWORD **v167; // r13
  _QWORD *v168; // rbx
  volatile signed __int32 *v169; // r14
  _QWORD *i; // r12
  _QWORD *v171; // r14
  __int64 v172; // rax
  int v173; // eax
  int v174; // r14d
  __int64 v175; // rax
  _QWORD *v176; // r14
  PRTL_AVL_TABLE v177; // rsi
  size_t v178; // r12
  TABLE_SEARCH_RESULT v179; // eax
  _QWORD *v180; // r14
  PRTL_AVL_TABLE v181; // rsi
  size_t v182; // r12
  TABLE_SEARCH_RESULT v183; // eax
  char *v184; // r13
  _QWORD *v185; // rsi
  PRTL_AVL_TABLE v186; // r14
  TABLE_SEARCH_RESULT v187; // eax
  __int64 v188; // rsi
  size_t v189; // r13
  unsigned int v190; // eax
  unsigned int v191; // r14d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v192; // rax
  __int64 v193; // r15
  _LIST_ENTRY **v194; // r14
  unsigned int v195; // r12d
  __int64 v196; // rax
  _QWORD *v197; // rsi
  PRTL_AVL_TABLE v198; // rbx
  size_t v199; // r14
  TABLE_SEARCH_RESULT v200; // eax
  _QWORD *v201; // rsi
  PRTL_AVL_TABLE v202; // rbx
  size_t v203; // r14
  TABLE_SEARCH_RESULT v204; // eax
  char *v205; // r14
  _QWORD *v206; // rbx
  PRTL_AVL_TABLE v207; // rsi
  TABLE_SEARCH_RESULT v208; // eax
  __int64 v209; // rax
  __int64 v210; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v211; // r14
  size_t v212; // r13
  unsigned int v213; // eax
  unsigned int v214; // esi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v215; // rax
  __int64 v216; // rbx
  _LIST_ENTRY **v217; // rsi
  unsigned int v218; // r13d
  __int64 v219; // rcx
  unsigned __int64 v220; // r14
  void *v221; // rax
  __int64 v222; // r8
  size_t v223; // r8
  unsigned __int64 v224; // kr00_8
  __int64 v225; // r13
  char v226; // r14
  __int64 v227; // rdx
  int v228; // r8d
  char v229; // al
  __int64 v230; // r14
  void *v231; // rcx
  __int64 *v232; // r14
  unsigned __int64 v233; // kr08_8
  __int64 v234; // rdx
  __int64 v235; // rax
  unsigned int v236; // eax
  int v237; // eax
  __int64 v238; // r13
  ULONG_PTR v239; // r8
  _RTL_DYNAMIC_HASH_TABLE *v240; // rcx
  __int64 v241; // r13
  unsigned int v242; // r13d
  unsigned int v243; // eax
  __int64 v244; // r13
  unsigned int NextExpirationTimerWheelTick; // r14d
  __int64 v246; // r8
  __int64 v247; // r14
  signed __int32 v248; // eax
  __int64 v249; // r13
  signed __int32 v250; // eax
  int v251; // ecx
  int *v252; // rax
  int v253; // ecx
  __int64 v254; // r8
  char v255; // al
  char v256; // al
  int v257; // eax
  _QWORD *PoolWithTag; // rax
  _QWORD *v259; // r14
  __int64 v260; // r14
  __int64 v261; // rbx
  __int64 v262; // r12
  __int64 v263; // r8
  __int64 v264; // rcx
  __int64 v265; // r8
  __int64 v266; // r14
  _DWORD *v267; // rdx
  int v268; // ecx
  ULONGLONG UnbiasedInterruptTime; // rax
  int v270; // ecx
  int v271; // r14d
  int v272; // eax
  __int64 v273; // r14
  __int64 NeighborAtDpc; // rax
  KSPIN_LOCK *v275; // rcx
  char *v276; // rax
  __int64 MulticastAddressOnNextInterface; // rax
  unsigned int v278; // ebx
  int v279; // eax
  __int64 v280; // r14
  int LocalEphemeralAddressUnderLock; // ebx
  unsigned int v282; // ecx
  unsigned int v283; // eax
  __int64 v284; // r8
  unsigned __int64 v285; // rbx
  __int64 v286; // rdx
  __int64 v287; // r14
  int v288; // eax
  int v289; // edx
  int v290; // eax
  int v291; // eax
  int v292; // ecx
  int v293; // eax
  int v294; // edx
  unsigned __int32 v295; // r8d
  int v296; // ett
  int v297; // eax
  int v298; // edx
  unsigned __int32 v299; // r8d
  int v300; // ett
  __int64 v301; // rdx
  __int64 v302; // rdx
  __int64 v303; // r10
  int v304; // eax
  int v305; // r9d
  int InterfaceScopeZoneInline; // eax
  int v307; // r9d
  __int64 MulticastAddressOnInterfaceUnderLock; // rbx
  char *v309; // rax
  char *v310; // rax
  char *v311; // rax
  size_t v312; // r13
  __int64 p_OrderedPointer; // rsi
  char *v314; // rax
  char *v315; // rax
  char *v316; // rax
  size_t v317; // r12
  __int64 v318; // rax
  __int64 v319; // rbx
  char *v320; // rax
  char *v321; // rax
  char *v322; // rax
  size_t v323; // r14
  __int64 v324; // rax
  char v325; // al
  int v326; // [rsp+50h] [rbp-B0h]
  unsigned int v327; // [rsp+50h] [rbp-B0h]
  unsigned int v328; // [rsp+50h] [rbp-B0h]
  int v329; // [rsp+54h] [rbp-ACh]
  unsigned __int16 v330; // [rsp+54h] [rbp-ACh]
  _WORD v332[2]; // [rsp+60h] [rbp-A0h] BYREF
  bool v333; // [rsp+64h] [rbp-9Ch]
  __int64 v334; // [rsp+68h] [rbp-98h]
  __int64 v335; // [rsp+70h] [rbp-90h]
  int v336; // [rsp+78h] [rbp-88h]
  __int64 v337; // [rsp+80h] [rbp-80h]
  unsigned int v338; // [rsp+88h] [rbp-78h]
  __int64 v339; // [rsp+90h] [rbp-70h]
  __int64 v340; // [rsp+98h] [rbp-68h]
  char v341; // [rsp+A0h] [rbp-60h] BYREF
  char v342[3]; // [rsp+A1h] [rbp-5Fh] BYREF
  unsigned int v343; // [rsp+A4h] [rbp-5Ch]
  PKSPIN_LOCK v344; // [rsp+A8h] [rbp-58h]
  int v345; // [rsp+B0h] [rbp-50h]
  int v346; // [rsp+B4h] [rbp-4Ch]
  _QWORD *v347; // [rsp+B8h] [rbp-48h]
  int v348; // [rsp+C0h] [rbp-40h]
  int v349; // [rsp+C4h] [rbp-3Ch]
  int v350; // [rsp+C8h] [rbp-38h]
  char v351; // [rsp+CCh] [rbp-34h]
  unsigned int v352; // [rsp+D0h] [rbp-30h]
  unsigned int v353; // [rsp+D4h] [rbp-2Ch]
  unsigned int v354; // [rsp+D8h] [rbp-28h]
  __int64 v355; // [rsp+E0h] [rbp-20h]
  ULONG_PTR Signature; // [rsp+E8h] [rbp-18h]
  unsigned int v357; // [rsp+F0h] [rbp-10h]
  __int64 v358; // [rsp+F8h] [rbp-8h]
  __int64 v359; // [rsp+100h] [rbp+0h] BYREF
  int v360; // [rsp+108h] [rbp+8h] BYREF
  __int64 v361; // [rsp+110h] [rbp+10h]
  unsigned __int16 v362[2]; // [rsp+118h] [rbp+18h] BYREF
  unsigned __int16 v363; // [rsp+11Ch] [rbp+1Ch] BYREF
  unsigned int v364; // [rsp+120h] [rbp+20h]
  unsigned __int16 v365; // [rsp+124h] [rbp+24h] BYREF
  __int64 v366; // [rsp+128h] [rbp+28h]
  int v367; // [rsp+130h] [rbp+30h]
  PKSPIN_LOCK v368; // [rsp+138h] [rbp+38h]
  unsigned int v369; // [rsp+140h] [rbp+40h]
  unsigned int v370; // [rsp+144h] [rbp+44h]
  char *v371; // [rsp+148h] [rbp+48h]
  PKSPIN_LOCK SpinLock; // [rsp+150h] [rbp+50h]
  __int64 *v373; // [rsp+158h] [rbp+58h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+160h] [rbp+60h] BYREF
  TABLE_SEARCH_RESULT v375; // [rsp+164h] [rbp+64h] BYREF
  TABLE_SEARCH_RESULT v376; // [rsp+168h] [rbp+68h] BYREF
  TABLE_SEARCH_RESULT v377; // [rsp+16Ch] [rbp+6Ch] BYREF
  TABLE_SEARCH_RESULT v378; // [rsp+170h] [rbp+70h] BYREF
  TABLE_SEARCH_RESULT v379; // [rsp+174h] [rbp+74h] BYREF
  TABLE_SEARCH_RESULT v380; // [rsp+178h] [rbp+78h] BYREF
  TABLE_SEARCH_RESULT v381; // [rsp+17Ch] [rbp+7Ch] BYREF
  TABLE_SEARCH_RESULT v382; // [rsp+180h] [rbp+80h] BYREF
  TABLE_SEARCH_RESULT v383; // [rsp+184h] [rbp+84h] BYREF
  __int64 v384; // [rsp+188h] [rbp+88h]
  __int64 v385; // [rsp+190h] [rbp+90h]
  _QWORD *v386; // [rsp+198h] [rbp+98h]
  char v387[8]; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v388; // [rsp+1A8h] [rbp+A8h]
  __int64 v389; // [rsp+1B0h] [rbp+B0h]
  __int64 v390; // [rsp+1B8h] [rbp+B8h]
  int *v391; // [rsp+1C0h] [rbp+C0h] BYREF
  int *v392; // [rsp+1C8h] [rbp+C8h] BYREF
  PVOID NodeOrParent; // [rsp+1D0h] [rbp+D0h] BYREF
  char v394[8]; // [rsp+1D8h] [rbp+D8h] BYREF
  __int64 v395; // [rsp+1E0h] [rbp+E0h] BYREF
  PVOID v396; // [rsp+1E8h] [rbp+E8h] BYREF
  PVOID v397; // [rsp+1F0h] [rbp+F0h] BYREF
  PVOID v398; // [rsp+1F8h] [rbp+F8h] BYREF
  PVOID v399; // [rsp+200h] [rbp+100h] BYREF
  PVOID v400; // [rsp+208h] [rbp+108h] BYREF
  PVOID v401; // [rsp+210h] [rbp+110h] BYREF
  PVOID v402; // [rsp+218h] [rbp+118h] BYREF
  PVOID v403; // [rsp+220h] [rbp+120h] BYREF
  PVOID v404; // [rsp+228h] [rbp+128h] BYREF
  _QWORD v405[4]; // [rsp+230h] [rbp+130h] BYREF
  char v406[8]; // [rsp+250h] [rbp+150h] BYREF
  char v407[8]; // [rsp+258h] [rbp+158h] BYREF
  char v408[8]; // [rsp+260h] [rbp+160h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+268h] [rbp+168h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v410; // [rsp+280h] [rbp+180h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v411; // [rsp+298h] [rbp+198h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v412; // [rsp+2B0h] [rbp+1B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v413; // [rsp+2C8h] [rbp+1C8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v414; // [rsp+2E0h] [rbp+1E0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v415; // [rsp+2F8h] [rbp+1F8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v416; // [rsp+310h] [rbp+210h] BYREF
  struct _KLOCK_QUEUE_HANDLE v417; // [rsp+328h] [rbp+228h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+340h] [rbp+240h] BYREF
  struct _KLOCK_QUEUE_HANDLE v419; // [rsp+358h] [rbp+258h] BYREF
  struct _KLOCK_QUEUE_HANDLE v420; // [rsp+370h] [rbp+270h] BYREF
  struct _KLOCK_QUEUE_HANDLE v421; // [rsp+388h] [rbp+288h] BYREF
  struct _KLOCK_QUEUE_HANDLE v422; // [rsp+3A0h] [rbp+2A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v423; // [rsp+3B8h] [rbp+2B8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v424; // [rsp+3D0h] [rbp+2D0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v425; // [rsp+3E8h] [rbp+2E8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v426; // [rsp+400h] [rbp+300h] BYREF
  struct _KLOCK_QUEUE_HANDLE v427; // [rsp+418h] [rbp+318h] BYREF
  struct _KLOCK_QUEUE_HANDLE v428; // [rsp+430h] [rbp+330h] BYREF
  struct _KLOCK_QUEUE_HANDLE v429; // [rsp+448h] [rbp+348h] BYREF
  struct _KLOCK_QUEUE_HANDLE v430; // [rsp+460h] [rbp+360h] BYREF
  struct _KLOCK_QUEUE_HANDLE v431; // [rsp+478h] [rbp+378h] BYREF
  _BYTE v432[32]; // [rsp+490h] [rbp+390h] BYREF

  v10 = a1[5];
  v11 = a4;
  v12 = a3;
  v13 = a5;
  v14 = a2;
  v371 = a9;
  v334 = a7;
  v386 = a8;
  v373 = a10;
  SpinLock = a1 + 24;
  v384 = a1[64];
  v15 = *(_QWORD *)(v10 + 16);
  v347 = a1;
  v385 = a4;
  v368 = a3;
  v16 = *(unsigned __int16 *)(v15 + 6);
  v17 = *(__int64 (__fastcall **)(char *))(v10 + 176);
  v357 = a5;
  v389 = v10;
  v18 = v17(a2);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v353 = v18;
  v333 = 0;
  v335 = 0LL;
  *(_DWORD *)a9 = 0;
  v340 = 0LL;
  v326 = 0;
  v364 = 0;
  *v386 = 0LL;
  v337 = 0LL;
  v358 = 0LL;
  v349 = 0;
  v369 = 0;
  v339 = 0LL;
  v355 = 0LL;
  v336 = 0;
  v370 = 0;
  LOBYTE(v345) = 0;
  LOBYTE(v346) = 0;
  LOBYTE(v348) = 0;
  LOBYTE(v350) = 0;
  LODWORD(Signature) = LockArray_high;
  if ( v373 )
    *v373 = 0LL;
  if ( v18 == 5 )
    return 3221226021LL;
  v354 = (*(__int64 (__fastcall **)(char *))(v10 + 168))(v14);
  if ( v353 == 3 && (!v334 || (*(_BYTE *)(v334 + 20) & 8) == 0) )
  {
    if ( !v11 )
    {
      if ( v334 )
        MulticastAddressOnNextInterface = IppFindMulticastAddressOnNextInterface(v347, v334, v14, a5);
      else
        MulticastAddressOnNextInterface = IppFindAddressInScope(v347, a5, v14);
      AddressInAddressSetUnderLock = (PVOID *)MulticastAddressOnNextInterface;
LABEL_24:
      if ( AddressInAddressSetUnderLock )
      {
        *v386 = AddressInAddressSetUnderLock;
        if ( v11 )
        {
          if ( v334 )
            *(_BYTE *)(v334 + 20) |= 8u;
        }
        return 0LL;
      }
      LockArray_high = Signature;
      goto LABEL_29;
    }
    v20 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 392));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v11 + 384)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v11 + 392));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v11 + 384), &v413);
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 392));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v413);
    }
    if ( (*(unsigned int (__fastcall **)(char *))(*(_QWORD *)(*(_QWORD *)v11 + 40LL) + 176LL))(v14) != 3 )
    {
      AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(v11, v14, 1);
      if ( !AddressInAddressSetUnderLock )
      {
        AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(v11, v14, 4);
        if ( !AddressInAddressSetUnderLock )
          AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(v11, v14, 2);
      }
      goto LABEL_22;
    }
    v21 = (char *)(v11 + 672);
    v22 = *(char **)(v11 + 672);
    if ( *(_QWORD *)(v11 + 680) )
    {
      if ( v22 == v21 )
      {
LABEL_15:
        v22 = 0LL;
        v24 = TableInsertAsLeft;
      }
      else
      {
        v23 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v11 + 40LL) + 16LL) + 6LL);
        while ( memcmp(v22 + 152, a2, v23) )
        {
          v22 = *(char **)v22;
          if ( v22 == v21 )
            goto LABEL_15;
        }
        v24 = TableFoundNode;
        v21 = v22;
      }
      v14 = a2;
      NodeOrParent = v21;
      SearchResult = v24;
    }
    else
    {
      v276 = (char *)RtlLookupElementGenericTableFullAvl(
                       *(PRTL_AVL_TABLE *)(v11 + 672),
                       v14 - 120,
                       &NodeOrParent,
                       &SearchResult);
      if ( !v276 )
        goto LABEL_229;
      v22 = v276 - 32;
    }
    if ( v22 )
    {
      v25 = *((_QWORD *)v22 - 5);
      AddressInAddressSetUnderLock = (PVOID *)(v22 - 72);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v25
                                        + (unsigned int)(*(_DWORD *)(v25 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v25 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v25 + 24), 2uLL);
      goto LABEL_21;
    }
LABEL_229:
    AddressInAddressSetUnderLock = 0LL;
LABEL_21:
    v12 = v368;
LABEL_22:
    _InterlockedDecrement((volatile signed __int32 *)(v11 + 392));
    KeLowerIrql(v20);
    if ( AddressInAddressSetUnderLock
      && *((_DWORD *)AddressInAddressSetUnderLock + 6) == 1
      && *((int *)AddressInAddressSetUnderLock + 26) < 3 )
    {
      IppDereferenceLocalAddress((__int64)AddressInAddressSetUnderLock);
      AddressInAddressSetUnderLock = 0LL;
    }
    goto LABEL_24;
  }
LABEL_29:
  v28 = *(_DWORD *)&v14[v16 - 4];
  v390 = v16;
  if ( v12 )
    v28 &= *(_DWORD *)((char *)v12 + v16 - 4);
  v367 = 1103515245 * v28 + 12345;
  if ( v12 )
    v371[1] |= 8u;
  v29 = v389;
  v352 = 0;
  if ( (*(unsigned int (__fastcall **)(char *))(v389 + 176))(v14) == 3 )
  {
    v30 = *(_DWORD *)(v29 + 76);
    goto LABEL_36;
  }
  if ( (*(unsigned int (__fastcall **)(char *))(v29 + 168))(v14) == 2 )
  {
    v30 = *(_DWORD *)(v29 + 72);
LABEL_36:
    v352 = v30;
  }
  (*(void (__fastcall **)(char *, _QWORD, _QWORD, _QWORD, _BYTE *, _WORD *))(v29 + 184))(
    v14,
    (unsigned __int8)(8 * v16),
    0LL,
    0LL,
    v432,
    v332);
  v31 = SpinLock;
  v368 = (PKSPIN_LOCK)LockArray_high;
  v32 = (volatile signed __int32 *)&SpinLock[8 * (LockArray_high & (_DWORD)SpinLock[1]) + 8];
  _InterlockedIncrement(v32);
  if ( !KeTestSpinLock(v31) )
  {
    _InterlockedDecrement(v32);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v31, &v414);
    _InterlockedIncrement(v32);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v414);
  }
  v33 = v334;
  if ( v334 )
  {
    v123 = *(_BYTE *)(v334 + 20);
    if ( (v123 & 1) != 0 )
    {
      v278 = -1073741275;
      goto LABEL_746;
    }
    if ( (v123 & 4) != 0 )
    {
      v124 = *(_DWORD *)(v334 + 16) == -1;
      *(_BYTE *)(v334 + 20) = v123 & 0xFB;
      if ( v124 )
        *(_DWORD *)(v33 + 16) = *((_DWORD *)v347 + 5);
    }
  }
  if ( (int)PtGetLongestMatch(v384, v432, &v359) < 0 )
  {
    v35 = v352;
LABEL_276:
    v74 = v326;
    goto LABEL_104;
  }
LABEL_41:
  PtGetKey(v359, v394, v332);
  v35 = v352;
  if ( v332[0] < v352 )
    goto LABEL_276;
  v36 = v359;
  while ( 1 )
  {
    v388 = *(_QWORD *)(v36 + 8) - 8LL;
    v37 = dword_1C01E9F14 & 0x200;
    v38 = (dword_1C01E9F14 & 0x200) != 0;
    v39 = 0;
    v351 = 0;
    LOBYTE(v34) = 1;
    v40 = 0;
    if ( a6 != -1 && a6 != *(_DWORD *)(*(_QWORD *)(v36 + 48) + 984LL) )
    {
      v40 = 1;
      goto LABEL_258;
    }
    if ( v33 )
    {
      v40 = 2;
      LOBYTE(v34) = v332[0] < *(_WORD *)v33;
      if ( v332[0] < *(_WORD *)v33 )
        v40 = 0;
      if ( *(_DWORD *)(v36 + 56) > *(_DWORD *)(v33 + 16) )
      {
        v40 = 3;
LABEL_257:
        v39 = 1;
        v351 = 1;
LABEL_258:
        if ( v38 )
          IppLogRouteBlockedEvent((_DWORD)v347, (_DWORD)v14, v36, v11, v13, v40);
        v371[1] ^= (v371[1] ^ (2 * v39)) & 2;
        goto LABEL_101;
      }
      if ( v332[0] >= *(_WORD *)v33 )
        goto LABEL_257;
    }
    v41 = *(_QWORD *)(v36 + 48);
    if ( (*(_BYTE *)(v41 + 403) & 1) != 0 && !v332[0] )
    {
      v40 = 4;
      goto LABEL_258;
    }
    v42 = *(_BYTE *)(v41 + 422);
    v43 = v42;
    LOBYTE(v43) = v42 & 1;
    if ( ((v42 & 1) != 0 || (v42 & 2) != 0 && (unsigned __int8)IppIsOffLinkRoute(v36, v43, v37, v34))
      && a6 == -1
      && !v11
      && ((v13 >> 28) - 1 > 2 || (v13 & 0xFFFFFFF) == 0) )
    {
      v40 = 5;
      if ( !(_BYTE)v43 )
        v40 = 10;
      goto LABEL_258;
    }
    if ( !(_BYTE)v34 )
      goto LABEL_258;
    v44 = (_DWORD)v37 != 0;
    v45 = (int)v347;
    v46 = (*(__int64 (__fastcall **)(char *))(v347[5] + 176LL))(a2);
    if ( *(_DWORD *)(v36 + 100) )
      break;
    v115 = 7;
LABEL_202:
    if ( v44 )
    {
      v14 = a2;
      IppLogRouteBlockedEvent(v45, (_DWORD)a2, v36, v11, v13, v115);
      goto LABEL_100;
    }
LABEL_99:
    v14 = a2;
LABEL_100:
    v33 = v334;
LABEL_101:
    v36 = v388;
    if ( v359 == v388 )
    {
      v74 = v326;
      if ( v326 >= 2 )
      {
        v35 = v332[0];
        v352 = v332[0];
        goto LABEL_104;
      }
      if ( (int)PtGetNextShorterMatch(v384, v359, &v359) < 0 )
      {
        v35 = v352;
        v74 = v326;
LABEL_104:
        if ( v11 || (v122 = v335) == 0 )
        {
          v75 = v358;
          v76 = v349;
          v77 = v345;
          v78 = v346;
          v79 = v340;
          v80 = v337;
        }
        else
        {
          if ( *(_DWORD *)v335 == 1634496585 )
          {
            v254 = *(_QWORD *)(v335 + 32);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v254
                                              + (unsigned int)(*(_DWORD *)(v254 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v254 + 20)))),
                    2uLL) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v254 + 24), 2uLL);
          }
          else if ( *(_DWORD *)v335 == 1701736521 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v335 + 4));
          }
          v79 = v340;
          v76 = v74;
          v77 = v345;
          v80 = v122;
          v349 = v74;
          v75 = v340;
          v78 = v345;
          v337 = v122;
          v346 = (unsigned __int8)v345;
          v358 = v340;
        }
        v81 = v13 & 0xFFFFFFF;
        v367 = v13 & 0xFFFFFFF;
        if ( (v13 & 0xFFFFFFF) != 0 || !v80 )
        {
          v82 = v348;
        }
        else
        {
          if ( *(_DWORD *)v80 == 1634496585 )
          {
            CarAcquireCacheAwareReference(*(_QWORD *)(v80 + 32), 1LL);
            v77 = v345;
            v75 = v358;
          }
          else if ( *(_DWORD *)v80 == 1701736521 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v80 + 4));
          }
          v79 = v340;
          v82 = v78;
          v348 = v78;
          v339 = v80;
          v355 = v75;
          v336 = v76;
        }
        if ( (_BYTE)v350 && (!*(_QWORD *)(v79 + 144) || (LODWORD(v79) = *(unsigned __int8 *)(v79 + 28), (v79 & 1) != 0)) )
        {
          LOBYTE(v79) = 0;
          v350 = v79;
        }
        else
        {
          LOBYTE(v79) = v350;
        }
        if ( !v77 && !v78 && !v82 && !(_BYTE)v79 || (int)PtGetLongestMatch(v384, v432, &v359) < 0 )
          goto LABEL_114;
LABEL_564:
        PtGetKey(v359, v394, v332);
        if ( v332[0] < v35 )
          goto LABEL_114;
        v261 = v359;
        while ( 1 )
        {
          v262 = *(_QWORD *)(v261 + 8) - 8LL;
          if ( !(unsigned __int8)IppIsRouteAllowedPerConstraints(
                                   (_DWORD)v347,
                                   (_DWORD)v14,
                                   v261,
                                   v332[0],
                                   a6,
                                   v11,
                                   v13,
                                   v33,
                                   0,
                                   0LL)
            || !*(_DWORD *)(v261 + 100) )
          {
            goto LABEL_611;
          }
          if ( (_BYTE)v348 && (int)IppCompareRoutes(v261, 2, 0, v355, v336, 0, 0LL) > 0
            || (!v81 || v81 == (unsigned int)IppGetInterfaceScopeZoneInline(*(_QWORD *)(v261 + 48), v354))
            && (_BYTE)v346
            && (int)IppCompareRoutes(v261, 2, 0, v358, v349, 0, 0LL) > 0 )
          {
LABEL_643:
            v273 = *(_QWORD *)(v261 + 144);
            if ( !v273 )
            {
              NeighborAtDpc = IppFindOrCreateNeighborAtDpc(*(_QWORD *)(v261 + 48), 0LL, a2, v353);
              goto LABEL_645;
            }
            if ( (*(_BYTE *)(v261 + 28) & 1) != 0 )
            {
              NeighborAtDpc = 0LL;
LABEL_645:
              v273 = NeighborAtDpc;
            }
            else
            {
              _InterlockedIncrement((volatile signed __int32 *)(v273 + 4));
            }
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
            {
              WPP_SF_qqqq(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, v263, v340, v335, v261, v273);
            }
            if ( v273 )
            {
              IppProbeNeighborReachability(v273);
              IppDereferenceNeighbor(v273);
            }
            v14 = a2;
            goto LABEL_578;
          }
          if ( v11 )
          {
            if ( v11 != *(_QWORD *)(v261 + 48) )
              goto LABEL_578;
          }
          else if ( v81 && v81 != (unsigned int)IppGetInterfaceScopeZoneInline(*(_QWORD *)(v261 + 48), v354) )
          {
            goto LABEL_810;
          }
          if ( (_BYTE)v345 && (int)IppCompareRoutes(v261, 2, 0, v340, v326, 0, 0LL) > 0 )
            goto LABEL_643;
LABEL_578:
          if ( v11 )
          {
            if ( v11 != *(_QWORD *)(v261 + 48) )
              goto LABEL_651;
            goto LABEL_580;
          }
          v301 = v354;
LABEL_810:
          if ( v81 && v81 != (unsigned int)IppGetInterfaceScopeZoneInline(*(_QWORD *)(v261 + 48), v301) )
          {
LABEL_651:
            v33 = v334;
            goto LABEL_611;
          }
LABEL_580:
          if ( !(_BYTE)v350 )
            goto LABEL_651;
          if ( *(_QWORD *)(v261 + 144) )
            goto LABEL_651;
          v264 = *(_QWORD *)(v261 + 48);
          if ( v264 != *(_QWORD *)(v340 + 48) || v334 && v332[0] >= *(_WORD *)v334 )
            goto LABEL_651;
          v266 = IppFindOrCreateNeighborAtDpc(v264, 0LL, v14, v353);
          if ( !v266 )
            goto LABEL_744;
          if ( (dword_1C01E9F14 & 0x200) != 0 )
            IppLogRouteSelectionEvent((_DWORD)v347, (_DWORD)a2, v261, v340, v266, v335, 7);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_qqqq(*((_QWORD *)WPP_GLOBAL_Control + 3), 17LL, v265, v340, v335, v261, v266);
          }
          v267 = (_DWORD *)v335;
          if ( v339 == v335 )
          {
            if ( v339 )
            {
              if ( *(_DWORD *)v339 == 1634496585 )
              {
                IppDereferenceLocalAddress(v339);
LABEL_595:
                v267 = (_DWORD *)v335;
              }
              else if ( *(_DWORD *)v339 == 1701736521 )
              {
                IppDereferenceNeighbor(v339);
                goto LABEL_595;
              }
            }
            _InterlockedIncrement((volatile signed __int32 *)(v266 + 4));
            v339 = v266;
          }
          v268 = v337;
          if ( (_DWORD *)v337 == v267 )
          {
            if ( v337 )
            {
              if ( *(_DWORD *)v337 == 1634496585 )
              {
                IppDereferenceLocalAddress(v337);
LABEL_602:
                v267 = (_DWORD *)v335;
              }
              else if ( *(_DWORD *)v337 == 1701736521 )
              {
                IppDereferenceNeighbor(v337);
                goto LABEL_602;
              }
            }
            _InterlockedIncrement((volatile signed __int32 *)(v266 + 4));
            v337 = v266;
          }
          if ( v267 )
          {
            if ( *v267 == 1634496585 )
            {
              IppDereferenceLocalAddress((__int64)v267);
            }
            else if ( *v267 == 1701736521 )
            {
              IppDereferenceNeighbor((__int64)v267);
            }
          }
          if ( v334 )
          {
            IppRemoveQualifiedRouteAndNextHop(v334, v261);
            v33 = v334;
            if ( (int)IppAddQualifiedRouteAndNextHop(v334, v340, v335, 2, 0) < 0 )
              goto LABEL_745;
          }
          else
          {
            v33 = 0LL;
          }
          LOBYTE(v268) = 0;
          v335 = v266;
          v350 = v268;
          v340 = v261;
LABEL_611:
          v261 = v262;
          if ( v359 == v262 )
          {
            if ( (int)PtGetNextShorterMatch(SpinLock, v359, &v359) >= 0 )
            {
              v14 = a2;
              v35 = v352;
              goto LABEL_564;
            }
LABEL_114:
            v83 = v340;
            if ( v33 )
            {
              if ( v340 )
              {
                v125 = *(_QWORD **)(v340 + 48);
                v126 = *(_QWORD *)(*v125 + 40LL);
                v127 = *(_BYTE *)(v340 + 28);
                if ( v127 < 0 )
                {
                  if ( (v127 & 1) != 0 || (v128 = *(_QWORD *)(v340 + 144)) == 0 )
                    v129 = v125[2];
                  else
                    v129 = *(_QWORD *)(*(_QWORD *)(v128 + 16) + 16LL);
                  PtGetKey(v340, &v395, &v365);
                  (*(void (__fastcall **)(__int64, _QWORD, int **, char *, int **, char *))(v126 + 192))(
                    v395,
                    v365,
                    &v391,
                    &v341,
                    &v392,
                    v342);
                  if ( (int *)v126 == &Ipv4Global )
                  {
                    v251 = *v391;
                    *(_BYTE *)(v33 + 56) = v341;
                    v252 = v392;
                    *(_DWORD *)(v33 + 52) = v251;
                    v253 = *v252;
                    *(_BYTE *)(v33 + 64) = v342[0];
                    *(_DWORD *)(v33 + 60) = v253;
                    *(_QWORD *)(v33 + 72) = *(_QWORD *)(*(_QWORD *)(v83 + 48) + 16LL);
                    *(_QWORD *)(v33 + 80) = v129;
                    *(_DWORD *)(v33 + 88) = *(_DWORD *)(v83 + 160);
                  }
                  else
                  {
                    v130 = *(_OWORD *)v391;
                    *(_BYTE *)(v33 + 68) = v341;
                    v131 = (__int128 *)v392;
                    *(_OWORD *)(v33 + 52) = v130;
                    v132 = *v131;
                    *(_BYTE *)(v33 + 86) = v342[0];
                    *(_OWORD *)(v33 + 70) = v132;
                    *(_QWORD *)(v33 + 88) = *(_QWORD *)(*(_QWORD *)(v83 + 48) + 16LL);
                    *(_QWORD *)(v33 + 96) = v129;
                    *(_OWORD *)(v33 + 104) = *(_OWORD *)(v83 + 160);
                  }
                }
                PtGetKey(v83, v408, v33);
                goto LABEL_115;
              }
            }
            else
            {
LABEL_115:
              if ( v83 )
              {
                if ( v373 )
                  _InterlockedIncrement((volatile signed __int32 *)(v83 + 32));
                v333 = *(_QWORD *)(v83 + 144) && (*(_BYTE *)(v83 + 28) & 1) == 0;
              }
            }
            v84 = v339;
            _InterlockedDecrement((volatile signed __int32 *)&SpinLock[8 * ((unsigned int)v368 & (_DWORD)SpinLock[1])
                                                                     + 8]);
            if ( v84 && v335 && v337 || v354 != 2 && v353 != 3 )
              goto LABEL_124;
            v133 = v347;
            if ( v84 )
              goto LABEL_352;
            v134 = v347 + 20;
            v135 = v347 + 18;
            v344 = v347 + 20;
            v136 = v13 ^ (scopeid_unspecified.Value ^ v13) & 0xFFFFFFF;
            v368 = 0LL;
            v137 = 0LL;
            _InterlockedIncrement((volatile signed __int32 *)v347 + 38);
            if ( !KeTestSpinLock(v133 + 18) )
            {
              _InterlockedDecrement((volatile signed __int32 *)v347 + 38);
              KeAcquireInStackQueuedSpinLockAtDpcLevel(v135, &v421);
              _InterlockedIncrement((volatile signed __int32 *)v347 + 38);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v421);
            }
            v138 = (PKSPIN_LOCK)*v134;
            if ( (KSPIN_LOCK *)*v134 != v134 )
            {
              v139 = v134;
              while ( 1 )
              {
                v140 = v138 - 21;
                if ( *((_DWORD *)v138 - 34) )
                  break;
LABEL_291:
                v138 = (PKSPIN_LOCK)*v138;
                if ( v138 == v139 )
                  goto LABEL_292;
              }
              if ( *(_DWORD *)(v140[5] + 20) != 24 )
              {
                if ( (v136 & 0xFFFFFFF) != 0 )
                {
                  InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(v138 - 21, v136 >> 28);
                  if ( v307 == InterfaceScopeZoneInline )
                    goto LABEL_288;
                }
                else
                {
                  if ( v368 )
                  {
                    IppGetInterfaceScopeZoneInline(v138 - 21, v136 >> 28);
                    v304 = IppGetInterfaceScopeZoneInline(v303, v302);
                    if ( v305 != v304 )
                    {
                      IppDereferenceInterface(v137);
                      v137 = 0LL;
                      goto LABEL_292;
                    }
                  }
                  else
                  {
                    v368 = v138 - 21;
                  }
LABEL_288:
                  if ( v137 )
                  {
                    if ( *((_DWORD *)v140 + 102) < *((_DWORD *)v137 + 102) )
                    {
                      IppDereferenceInterface(v137);
                      goto LABEL_289;
                    }
                  }
                  else
                  {
LABEL_289:
                    _InterlockedIncrement((volatile signed __int32 *)v140 + 36);
                    v137 = v138 - 21;
                  }
                }
              }
              v139 = v344;
              goto LABEL_291;
            }
LABEL_292:
            v133 = v347;
            _InterlockedDecrement((volatile signed __int32 *)v347 + 38);
            if ( v137 )
            {
              v141 = a2;
              v142 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)(*v137 + 40) + 176LL))(a2);
              v327 = v142;
              if ( *(int **)(*v137 + 40) != &Ipv4Global || v142 != 1 )
                goto LABEL_323;
              _InterlockedIncrement((volatile signed __int32 *)v137 + 98);
              if ( !KeTestSpinLock(v137 + 48) )
              {
                _InterlockedDecrement((volatile signed __int32 *)v137 + 98);
                KeAcquireInStackQueuedSpinLockAtDpcLevel(v137 + 48, &v422);
                _InterlockedIncrement((volatile signed __int32 *)v137 + 98);
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v422);
              }
              v142 = 1;
              v327 = 1;
              v143 = *(_QWORD *)(*v137 + 40);
              if ( (int *)v143 != &Ipv4Global )
              {
                v327 = 1;
                goto LABEL_322;
              }
              if ( (*(unsigned int (__fastcall **)(char *))(v143 + 176))(a2) == 3 )
              {
                MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(v137, a2);
                goto LABEL_843;
              }
              p_Parent = v137 + 75;
              if ( v137[76] )
              {
                Parent = (PRTL_AVL_TABLE)*p_Parent;
                if ( (_QWORD *)*p_Parent == p_Parent )
                {
LABEL_305:
                  Parent = 0LL;
                  v147 = TableInsertAsLeft;
                }
                else
                {
                  v146 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v137 + 40) + 16LL) + 6LL);
                  while ( memcmp(&Parent[1].OrderedPointer, a2, v146) )
                  {
                    Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
                    if ( Parent == (PRTL_AVL_TABLE)p_Parent )
                    {
                      v141 = a2;
                      goto LABEL_305;
                    }
                  }
                  v141 = a2;
                  v147 = TableFoundNode;
                  p_Parent = &Parent->BalancedRoot.Parent;
                }
                v396 = p_Parent;
                v375 = v147;
LABEL_307:
                if ( !Parent )
                  goto LABEL_308;
                MulticastAddressOnInterfaceUnderLock = (__int64)&Parent[-1].OrderedPointer;
LABEL_842:
                CarAcquireCacheAwareReference(*(_QWORD *)(MulticastAddressOnInterfaceUnderLock + 32), 1LL);
                v142 = 1;
LABEL_843:
                if ( MulticastAddressOnInterfaceUnderLock )
                {
                  if ( *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 24) == 1
                    && *(int *)(MulticastAddressOnInterfaceUnderLock + 104) < 3 )
                  {
                    IppDereferenceLocalAddress(MulticastAddressOnInterfaceUnderLock);
                  }
                  else
                  {
                    v327 = *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 24);
                    v142 = v327;
                    IppDereferenceLocalAddress(MulticastAddressOnInterfaceUnderLock);
                  }
                }
LABEL_322:
                _InterlockedDecrement((volatile signed __int32 *)v137 + 98);
LABEL_323:
                KeAcquireInStackQueuedSpinLockAtDpcLevel(v137 + 36, &v424);
                while ( *((_DWORD *)v137 + 74) )
                  ;
                if ( v142 == 2 )
                  v327 = 1;
                v157 = *v137;
                v158 = v137[42];
                v339 = 0LL;
                v338 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v157 + 40) + 16LL) + 6LL);
                v159 = RtlCompute37Hash((unsigned int)g_37HashSeed, a2, v338);
                v160 = RtlCompute37Hash(v159, v137 + 1, 4LL) | 0x80000000;
                *(_OWORD *)&v410.ChainHead = 0LL;
                _InterlockedIncrement((volatile signed __int32 *)(v158 + 8));
                if ( !KeTestSpinLock((PKSPIN_LOCK)v158) )
                {
                  _InterlockedDecrement((volatile signed __int32 *)(v158 + 8));
                  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v158, &v423);
                  _InterlockedIncrement((volatile signed __int32 *)(v158 + 8));
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v423);
                }
                NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v158 + 16), v160, &v410);
                if ( NextEntryHashTable )
                {
                  v162 = v338;
                  v163 = v339;
                  do
                  {
                    p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
                    if ( (PKSPIN_LOCK)NextEntryHashTable[-2].Signature == v137
                      && !memcmp(p_Blink + 26, a2, v162)
                      && (!v163 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v163 + 64)) )
                    {
                      v163 = (__int64)p_Blink;
                    }
                    NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v158 + 16), &v410);
                  }
                  while ( NextEntryHashTable );
                  v13 = v357;
                  v124 = v163 == 0;
                  v81 = v367;
                  v339 = v163;
                  v84 = v163;
                  v11 = v385;
                  if ( !v124 )
                  {
                    if ( *(_DWORD *)(v84 + 4) == 1 )
                    {
                      v165 = *(_BYTE *)(v84 + 69);
                      if ( (v165 & 1) == 0 && (v165 & 8) != 0 )
                      {
                        _InterlockedDecrement((volatile signed __int32 *)v137 + 77);
                        _InterlockedDecrement((volatile signed __int32 *)(v137[42] + 56));
                        if ( *((int *)v137 + 77) < 0 )
                          *((_DWORD *)v137 + 77) = 0;
                        v166 = v137[42];
                        if ( *(int *)(v166 + 56) < 0 )
                          *(_DWORD *)(v166 + 56) = 0;
                      }
                    }
                    _InterlockedIncrement((volatile signed __int32 *)(v84 + 4));
                  }
                }
                else
                {
                  v84 = v339;
                }
                _InterlockedDecrement((volatile signed __int32 *)(v158 + 8));
                if ( !v84 )
                {
                  v84 = IppCreateAndInitializeNeighbor(v137, 0LL, a2, v327);
                  v339 = v84;
                }
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v424);
                if ( *((int *)v137 + 36) <= 0 )
                  KeBugCheck(0x1Cu);
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)v137 + 36, 0xFFFFFFFF) == 1 )
                  IoQueueWorkItem((PIO_WORKITEM)v137[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v137);
                if ( v84 )
                {
                  v133 = v347;
                  goto LABEL_352;
                }
LABEL_930:
                v85 = v337;
LABEL_931:
                v278 = -1073741670;
                if ( v373 && v340 )
                  IppDereferenceRoute(v340);
                v33 = v334;
                goto LABEL_935;
              }
              v309 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)*p_Parent, a2 - 104, &v396, &v375);
              if ( v309 )
              {
                Parent = (PRTL_AVL_TABLE)(v309 - 32);
                goto LABEL_307;
              }
LABEL_308:
              v148 = v137 + 81;
              if ( v137[82] )
              {
                v149 = (PRTL_AVL_TABLE)*v148;
                if ( (_QWORD *)*v148 == v148 )
                {
LABEL_313:
                  v149 = 0LL;
                  v151 = TableInsertAsLeft;
                }
                else
                {
                  v150 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v137 + 40) + 16LL) + 6LL);
                  while ( memcmp(&v149->OrderedPointer, a2, v150) )
                  {
                    v149 = (PRTL_AVL_TABLE)v149->BalancedRoot.Parent;
                    if ( v149 == (PRTL_AVL_TABLE)v148 )
                      goto LABEL_313;
                  }
                  v151 = TableFoundNode;
                  v148 = &v149->BalancedRoot.Parent;
                }
                v152 = a2;
                v397 = v148;
                v376 = v151;
                v153 = a2 - 32;
                goto LABEL_315;
              }
              v153 = v141 - 32;
              v310 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)*v148, v153 + 32, &v397, &v376);
              v152 = a2;
              if ( v310 )
              {
                v149 = (PRTL_AVL_TABLE)(v310 - 32);
LABEL_315:
                if ( v149 )
                {
                  MulticastAddressOnInterfaceUnderLock = (__int64)&v149[-1].OrderedPointer;
                  goto LABEL_842;
                }
              }
              v154 = v137 + 78;
              if ( v137[79] )
              {
                v155 = (PRTL_AVL_TABLE)*v154;
                if ( (_QWORD *)*v154 == v154 )
                {
LABEL_318:
                  v155 = 0LL;
                  v156 = TableInsertAsLeft;
                }
                else
                {
                  v312 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v137 + 40) + 16LL) + 6LL);
                  while ( memcmp(&v155->OrderedPointer, v152, v312) )
                  {
                    v155 = (PRTL_AVL_TABLE)v155->BalancedRoot.Parent;
                    v152 = a2;
                    if ( v155 == (PRTL_AVL_TABLE)v154 )
                      goto LABEL_318;
                  }
                  v156 = TableFoundNode;
                  v154 = &v155->BalancedRoot.Parent;
                }
                v398 = v154;
                v377 = v156;
                goto LABEL_320;
              }
              v311 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)*v154, v153 + 32, &v398, &v377);
              if ( v311 )
              {
                v155 = (PRTL_AVL_TABLE)(v311 - 32);
LABEL_320:
                if ( v155 )
                {
                  MulticastAddressOnInterfaceUnderLock = (__int64)&v155[-1].OrderedPointer;
                  goto LABEL_842;
                }
              }
              v142 = 1;
              goto LABEL_322;
            }
            v84 = v339;
LABEL_352:
            v85 = v337;
            if ( v337 )
              goto LABEL_418;
            if ( !v81 )
            {
              if ( v84 )
              {
                if ( *(_DWORD *)v84 == 1634496585 )
                {
                  CarAcquireCacheAwareReference(*(_QWORD *)(v84 + 32), 1LL);
                }
                else if ( *(_DWORD *)v84 == 1701736521 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(v84 + 4));
                }
                v85 = v84;
                v337 = v84;
              }
              goto LABEL_418;
            }
            v167 = (_QWORD **)(v133 + 20);
            v168 = 0LL;
            v169 = (volatile signed __int32 *)(v133 + 18);
            _InterlockedIncrement((volatile signed __int32 *)v133 + 38);
            if ( !KeTestSpinLock(v133 + 18) )
            {
              _InterlockedDecrement(v169 + 2);
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v169, &v425);
              _InterlockedIncrement(v169 + 2);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v425);
            }
            for ( i = *v167; i != v167; i = (_QWORD *)*i )
            {
              v171 = i - 21;
              if ( !*((_DWORD *)i - 34) || *(_DWORD *)(v171[5] + 20LL) == 24 )
                continue;
              v172 = v13 >> 28;
              if ( (unsigned int)v172 <= 1 )
                v173 = *((_DWORD *)v171 + 2);
              else
                v173 = (unsigned int)v172 >= 0xE ? *(_DWORD *)*v171 : *((_DWORD *)v171 + v172 + 192) & 0xFFFFFFF;
              if ( v81 != v173 )
                continue;
              if ( v168 )
              {
                if ( *((_DWORD *)v171 + 102) >= *((_DWORD *)v168 + 102) )
                  continue;
                IppDereferenceInterface(v168);
              }
              _InterlockedIncrement((volatile signed __int32 *)v171 + 36);
              v168 = i - 21;
            }
            _InterlockedDecrement((volatile signed __int32 *)v347 + 38);
            if ( !v168 )
            {
              v85 = v337;
              goto LABEL_418;
            }
            v174 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)(*v168 + 40LL) + 176LL))(a2);
            v328 = v174;
            if ( *(int **)(*v168 + 40LL) != &Ipv4Global || v174 != 1 )
              goto LABEL_396;
            _InterlockedIncrement((volatile signed __int32 *)v168 + 98);
            if ( !KeTestSpinLock(v168 + 48) )
            {
              _InterlockedDecrement((volatile signed __int32 *)v168 + 98);
              KeAcquireInStackQueuedSpinLockAtDpcLevel(v168 + 48, &v426);
              _InterlockedIncrement((volatile signed __int32 *)v168 + 98);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v426);
            }
            v174 = 1;
            v328 = 1;
            v175 = *(_QWORD *)(*v168 + 40LL);
            if ( (int *)v175 != &Ipv4Global )
            {
              v328 = 1;
              goto LABEL_395;
            }
            if ( (*(unsigned int (__fastcall **)(char *))(v175 + 176))(a2) == 3 )
            {
              p_OrderedPointer = IppFindMulticastAddressOnInterfaceUnderLock(v168, a2);
              goto LABEL_875;
            }
            v176 = v168 + 75;
            if ( v168[76] )
            {
              v177 = (PRTL_AVL_TABLE)*v176;
              if ( (_QWORD *)*v176 == v176 )
              {
LABEL_378:
                v177 = 0LL;
                v179 = TableInsertAsLeft;
              }
              else
              {
                v178 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v168 + 40LL) + 16LL) + 6LL);
                while ( memcmp(&v177[1].OrderedPointer, a2, v178) )
                {
                  v177 = (PRTL_AVL_TABLE)v177->BalancedRoot.Parent;
                  if ( v177 == (PRTL_AVL_TABLE)v176 )
                    goto LABEL_378;
                }
                v179 = TableFoundNode;
                v176 = &v177->BalancedRoot.Parent;
              }
              v399 = v176;
              v378 = v179;
LABEL_380:
              if ( !v177 )
                goto LABEL_381;
              p_OrderedPointer = (__int64)&v177[-1].OrderedPointer;
LABEL_874:
              CarAcquireCacheAwareReference(*(_QWORD *)(p_OrderedPointer + 32), 1LL);
              v174 = 1;
LABEL_875:
              if ( p_OrderedPointer )
              {
                if ( *(_DWORD *)(p_OrderedPointer + 24) == 1 && *(int *)(p_OrderedPointer + 104) < 3 )
                {
                  IppDereferenceLocalAddress(p_OrderedPointer);
                }
                else
                {
                  v328 = *(_DWORD *)(p_OrderedPointer + 24);
                  v174 = v328;
                  IppDereferenceLocalAddress(p_OrderedPointer);
                }
              }
LABEL_395:
              _InterlockedDecrement((volatile signed __int32 *)v168 + 98);
LABEL_396:
              KeAcquireInStackQueuedSpinLockAtDpcLevel(v168 + 36, &v428);
              while ( *((_DWORD *)v168 + 74) )
                ;
              if ( v174 == 2 )
                v328 = 1;
              v188 = v168[42];
              v189 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v168 + 40LL) + 16LL) + 6LL);
              v337 = 0LL;
              v190 = RtlCompute37Hash((unsigned int)g_37HashSeed, a2, v189);
              v191 = RtlCompute37Hash(v190, v168 + 1, 4LL) | 0x80000000;
              *(_OWORD *)&v411.ChainHead = 0LL;
              _InterlockedIncrement((volatile signed __int32 *)(v188 + 8));
              if ( !KeTestSpinLock((PKSPIN_LOCK)v188) )
              {
                _InterlockedDecrement((volatile signed __int32 *)(v188 + 8));
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v188, &v427);
                _InterlockedIncrement((volatile signed __int32 *)(v188 + 8));
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v427);
              }
              v192 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v188 + 16), v191, &v411);
              if ( v192 )
              {
                v193 = v337;
                do
                {
                  v194 = &v192[-2].Linkage.Blink;
                  if ( (_QWORD *)v192[-2].Signature == v168
                    && !memcmp(v194 + 26, a2, v189)
                    && (!v193 || *((_DWORD *)v194 + 16) > *(_DWORD *)(v193 + 64)) )
                  {
                    v193 = (__int64)v194;
                  }
                  v192 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v188 + 16), &v411);
                }
                while ( v192 );
                v13 = v357;
                v124 = v193 == 0;
                v337 = v193;
                v85 = v193;
                v11 = v385;
                if ( !v124 )
                {
                  if ( *(_DWORD *)(v85 + 4) == 1 && IppCanNeighborBeCached(v85) )
                  {
                    _InterlockedDecrement((volatile signed __int32 *)v168 + 77);
                    _InterlockedDecrement((volatile signed __int32 *)(v168[42] + 56LL));
                    if ( *((int *)v168 + 77) < 0 )
                      *((_DWORD *)v168 + 77) = 0;
                    v318 = v168[42];
                    if ( *(int *)(v318 + 56) < 0 )
                      *(_DWORD *)(v318 + 56) = 0;
                  }
                  _InterlockedIncrement((volatile signed __int32 *)(v85 + 4));
                }
              }
              else
              {
                v85 = v337;
              }
              _InterlockedDecrement((volatile signed __int32 *)(v188 + 8));
              if ( !v85 )
              {
                v85 = IppCreateAndInitializeNeighbor(v168, 0LL, a2, v328);
                v337 = v85;
              }
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v428);
              if ( *((int *)v168 + 36) <= 0 )
                KeBugCheck(0x1Cu);
              if ( !_InterlockedDecrement((volatile signed __int32 *)v168 + 36) )
                IoQueueWorkItem((PIO_WORKITEM)v168[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v168);
              if ( !v85 )
              {
                v84 = v339;
                goto LABEL_931;
              }
LABEL_418:
              if ( !v335 )
              {
                if ( v11 )
                {
                  v195 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)(*(_QWORD *)v11 + 40LL) + 176LL))(a2);
                  if ( *(int **)(*(_QWORD *)v11 + 40LL) == &Ipv4Global && v195 == 1 )
                  {
                    _InterlockedIncrement((volatile signed __int32 *)(v11 + 392));
                    if ( !KeTestSpinLock((PKSPIN_LOCK)(v11 + 384)) )
                    {
                      _InterlockedDecrement((volatile signed __int32 *)(v11 + 392));
                      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v11 + 384), &v429);
                      _InterlockedIncrement((volatile signed __int32 *)(v11 + 392));
                      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v429);
                    }
                    v195 = 1;
                    v196 = *(_QWORD *)(*(_QWORD *)v11 + 40LL);
                    if ( (int *)v196 != &Ipv4Global )
                      goto LABEL_447;
                    if ( (*(unsigned int (__fastcall **)(char *))(v196 + 176))(a2) == 3 )
                    {
                      v319 = IppFindMulticastAddressOnInterfaceUnderLock(v11, a2);
                      goto LABEL_916;
                    }
                    v197 = (_QWORD *)(v11 + 600);
                    if ( *(_QWORD *)(v11 + 608) )
                    {
                      v198 = (PRTL_AVL_TABLE)*v197;
                      if ( (_QWORD *)*v197 == v197 )
                      {
LABEL_431:
                        v198 = 0LL;
                        v200 = TableInsertAsLeft;
                      }
                      else
                      {
                        v199 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v11 + 40LL) + 16LL) + 6LL);
                        while ( memcmp(&v198[1].OrderedPointer, a2, v199) )
                        {
                          v198 = (PRTL_AVL_TABLE)v198->BalancedRoot.Parent;
                          if ( v198 == (PRTL_AVL_TABLE)v197 )
                            goto LABEL_431;
                        }
                        v200 = TableFoundNode;
                        v197 = &v198->BalancedRoot.Parent;
                      }
                      v402 = v197;
                      v381 = v200;
LABEL_433:
                      if ( !v198 )
                        goto LABEL_434;
                      v319 = (__int64)&v198[-1].OrderedPointer;
LABEL_915:
                      CarAcquireCacheAwareReference(*(_QWORD *)(v319 + 32), 1LL);
LABEL_916:
                      if ( v319 )
                      {
                        if ( *(_DWORD *)(v319 + 24) != 1 || *(int *)(v319 + 104) >= 3 )
                          v195 = *(_DWORD *)(v319 + 24);
                        IppDereferenceLocalAddress(v319);
                      }
                      goto LABEL_447;
                    }
                    v320 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)*v197, a2 - 104, &v402, &v381);
                    if ( v320 )
                    {
                      v198 = (PRTL_AVL_TABLE)(v320 - 32);
                      goto LABEL_433;
                    }
LABEL_434:
                    v201 = (_QWORD *)(v11 + 648);
                    if ( *(_QWORD *)(v11 + 656) )
                    {
                      v202 = (PRTL_AVL_TABLE)*v201;
                      if ( (_QWORD *)*v201 == v201 )
                      {
LABEL_439:
                        v202 = 0LL;
                        v204 = TableInsertAsLeft;
                      }
                      else
                      {
                        v203 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v11 + 40LL) + 16LL) + 6LL);
                        while ( memcmp(&v202->OrderedPointer, a2, v203) )
                        {
                          v202 = (PRTL_AVL_TABLE)v202->BalancedRoot.Parent;
                          if ( v202 == (PRTL_AVL_TABLE)v201 )
                            goto LABEL_439;
                        }
                        v204 = TableFoundNode;
                        v201 = &v202->BalancedRoot.Parent;
                      }
                      v403 = v201;
                      v205 = a2 - 32;
                      v382 = v204;
                      goto LABEL_441;
                    }
                    v205 = a2 - 32;
                    v321 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)*v201, a2, &v403, &v382);
                    if ( v321 )
                    {
                      v202 = (PRTL_AVL_TABLE)(v321 - 32);
LABEL_441:
                      if ( v202 )
                      {
                        v319 = (__int64)&v202[-1].OrderedPointer;
                        goto LABEL_915;
                      }
                    }
                    v206 = (_QWORD *)(v11 + 624);
                    if ( *(_QWORD *)(v11 + 632) )
                    {
                      v207 = (PRTL_AVL_TABLE)*v206;
                      if ( (_QWORD *)*v206 == v206 )
                      {
LABEL_444:
                        v207 = 0LL;
                        v208 = TableInsertAsLeft;
                      }
                      else
                      {
                        v323 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v11 + 40LL) + 16LL) + 6LL);
                        while ( memcmp(&v207->OrderedPointer, a2, v323) )
                        {
                          v207 = (PRTL_AVL_TABLE)v207->BalancedRoot.Parent;
                          if ( v207 == (PRTL_AVL_TABLE)v206 )
                            goto LABEL_444;
                        }
                        v208 = TableFoundNode;
                        v206 = &v207->BalancedRoot.Parent;
                      }
                      v404 = v206;
                      v383 = v208;
                    }
                    else
                    {
                      v322 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)*v206, v205 + 32, &v404, &v383);
                      if ( !v322 )
                        goto LABEL_447;
                      v207 = (PRTL_AVL_TABLE)(v322 - 32);
                    }
                    if ( v207 )
                    {
                      v319 = (__int64)&v207[-1].OrderedPointer;
                      goto LABEL_915;
                    }
LABEL_447:
                    _InterlockedDecrement((volatile signed __int32 *)(v11 + 392));
                  }
                  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v11 + 288), &v431);
                  while ( *(_DWORD *)(v11 + 296) )
                    ;
                  if ( v195 == 2 )
                    v195 = 1;
                  v209 = *(_QWORD *)v11;
                  v210 = *(_QWORD *)(v11 + 336);
                  v388 = v210;
                  v211 = (_RTL_DYNAMIC_HASH_TABLE *)(v210 + 16);
                  v212 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v209 + 40) + 16LL) + 6LL);
                  v335 = 0LL;
                  v213 = RtlCompute37Hash((unsigned int)g_37HashSeed, a2, v212);
                  v214 = RtlCompute37Hash(v213, v11 + 8, 4LL) | 0x80000000;
                  *(_OWORD *)&v412.ChainHead = 0LL;
                  _InterlockedIncrement((volatile signed __int32 *)(v210 + 8));
                  if ( !KeTestSpinLock((PKSPIN_LOCK)v210) )
                  {
                    _InterlockedDecrement((volatile signed __int32 *)(v210 + 8));
                    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v210, &v430);
                    _InterlockedIncrement((volatile signed __int32 *)(v210 + 8));
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v430);
                  }
                  v215 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v210 + 16), v214, &v412);
                  if ( v215 )
                  {
                    v216 = v335;
                    do
                    {
                      v217 = &v215[-2].Linkage.Blink;
                      if ( v215[-2].Signature == v11
                        && !memcmp(v217 + 26, a2, v212)
                        && (!v216 || *((_DWORD *)v217 + 16) > *(_DWORD *)(v216 + 64)) )
                      {
                        v216 = (__int64)v217;
                      }
                      v215 = RtlGetNextEntryHashTable(v211, &v412);
                    }
                    while ( v215 );
                    v13 = v357;
                    v85 = v216;
                    v335 = v216;
                    v124 = v216 == 0;
                    v210 = v388;
                    if ( !v124 )
                    {
                      if ( *(_DWORD *)(v85 + 4) == 1 && IppCanNeighborBeCached(v85) )
                      {
                        _InterlockedDecrement((volatile signed __int32 *)(v11 + 308));
                        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v11 + 336) + 56LL));
                        if ( *(int *)(v11 + 308) < 0 )
                          *(_DWORD *)(v11 + 308) = 0;
                        v324 = *(_QWORD *)(v11 + 336);
                        if ( *(int *)(v324 + 56) < 0 )
                          *(_DWORD *)(v324 + 56) = 0;
                      }
                      _InterlockedIncrement((volatile signed __int32 *)(v85 + 4));
                    }
                  }
                  else
                  {
                    v85 = v335;
                  }
                  _InterlockedDecrement((volatile signed __int32 *)(v210 + 8));
                  if ( !v85 )
                  {
                    v85 = IppCreateAndInitializeNeighbor(v11, 0LL, a2, v195);
                    v335 = v85;
                  }
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v431);
                  if ( !v85 )
                  {
                    v84 = v339;
                    goto LABEL_930;
                  }
LABEL_467:
                  v33 = v334;
LABEL_125:
                  v86 = v339;
                  if ( v339 )
                  {
                    if ( *(_DWORD *)v339 == 1634496585 )
                    {
                      if ( *(_DWORD *)(v339 + 24) == 3 )
                      {
                        IppDereferenceLocalMulticastAddress(v339);
                      }
                      else
                      {
                        v87 = *(_QWORD *)(v339 + 32);
                        if ( (_InterlockedExchangeAdd64(
                                (volatile signed __int64 *)(*(_QWORD *)v87
                                                          + (unsigned int)(*(_DWORD *)(v87 + 16)
                                                                         * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                          % *(_DWORD *)(v87 + 20)))),
                                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v87 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
                        {
                          IppCleanupLocalAddress(v86);
                        }
                      }
                    }
                    else if ( *(_DWORD *)v339 == 1701736521 )
                    {
                      v117 = *(_DWORD *)(v339 + 4);
                      if ( v117 == 2 )
                      {
                        v117 = 2;
                        if ( (*(_BYTE *)(v339 + 69) & 9) == 8 )
                        {
                          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v339 + 8) + 308LL));
                          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v86 + 8) + 336LL)
                                                                          + 56LL));
                          v117 = *(_DWORD *)(v86 + 4);
                        }
                      }
                      if ( v117 <= 0 )
                        KeBugCheck(0x1Cu);
                      if ( !_InterlockedDecrement((volatile signed __int32 *)(v86 + 4)) )
                        IppCleanupNeighbor(v86);
                    }
                  }
                  v88 = v337;
                  if ( v337 )
                  {
                    if ( *(_DWORD *)v337 == 1634496585 )
                    {
                      if ( *(_DWORD *)(v337 + 24) == 3 )
                      {
                        IppDereferenceLocalMulticastAddress(v337);
LABEL_970:
                        v88 = v337;
                      }
                      else
                      {
                        v89 = *(_QWORD *)(v337 + 32);
                        if ( (_InterlockedExchangeAdd64(
                                (volatile signed __int64 *)(*(_QWORD *)v89
                                                          + (unsigned int)(*(_DWORD *)(v89 + 16)
                                                                         * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                          % *(_DWORD *)(v89 + 20)))),
                                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v89 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
                        {
                          IppCleanupLocalAddress(v88);
                          goto LABEL_970;
                        }
                      }
                    }
                    else if ( *(_DWORD *)v337 == 1701736521 )
                    {
                      v118 = *(_DWORD *)(v337 + 4);
                      if ( v118 == 2 )
                      {
                        v118 = 2;
                        if ( (*(_BYTE *)(v337 + 69) & 9) == 8 )
                        {
                          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v337 + 8) + 308LL));
                          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v88 + 8) + 336LL)
                                                                          + 56LL));
                          v118 = *(_DWORD *)(v88 + 4);
                        }
                      }
                      if ( v118 <= 0 )
                        KeBugCheck(0x1Cu);
                      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v88 + 4), 0xFFFFFFFF) == 1 )
                      {
                        IppCleanupNeighbor(v88);
                        goto LABEL_970;
                      }
                    }
                  }
                  if ( a6 == -1
                    && v85
                    && (v120 = *(_QWORD *)(v85 + 8)) != 0
                    && ((v121 = *(_BYTE *)(v120 + 422), (v121 & 1) != 0) || (v121 & 2) != 0 && v333) )
                  {
                    v325 = 2;
                    if ( !v11 )
                      v325 = 4;
                    *v371 |= v325;
                  }
                  else if ( v85 != v86 )
                  {
                    v255 = *v371;
                    if ( v85 == v88 )
                      v256 = v255 | 4;
                    else
                      v256 = v255 | 2;
                    *v371 = v256;
                  }
                  if ( v85 )
                  {
                    *v386 = v85;
                    v90 = v340;
                    if ( v33 && !v340 )
                      *(_BYTE *)(v33 + 20) |= 1u;
                    if ( v373 )
                      *v373 = v90;
                    return 0LL;
                  }
                  if ( v33 )
                    *(_BYTE *)(v33 + 20) |= 1u;
                  if ( (v13 & 0xFFFFFFF) != 0 && !v88 && v11 )
                    return 3221225991LL;
                  return 3221226021LL;
                }
                if ( v85 )
                {
                  if ( *(_DWORD *)v85 == 1634496585 )
                  {
                    CarAcquireCacheAwareReference(*(_QWORD *)(v85 + 32), 1LL);
                  }
                  else if ( *(_DWORD *)v85 == 1701736521 )
                  {
                    _InterlockedIncrement((volatile signed __int32 *)(v85 + 4));
                  }
                  goto LABEL_467;
                }
              }
              v33 = v334;
LABEL_124:
              v85 = v335;
              goto LABEL_125;
            }
            v314 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)*v176, a2 - 104, &v399, &v378);
            if ( v314 )
            {
              v177 = (PRTL_AVL_TABLE)(v314 - 32);
              goto LABEL_380;
            }
LABEL_381:
            v180 = v168 + 81;
            if ( v168[82] )
            {
              v181 = (PRTL_AVL_TABLE)*v180;
              if ( (_QWORD *)*v180 == v180 )
              {
LABEL_386:
                v181 = 0LL;
                v183 = TableInsertAsLeft;
              }
              else
              {
                v182 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v168 + 40LL) + 16LL) + 6LL);
                while ( memcmp(&v181->OrderedPointer, a2, v182) )
                {
                  v181 = (PRTL_AVL_TABLE)v181->BalancedRoot.Parent;
                  if ( v181 == (PRTL_AVL_TABLE)v180 )
                    goto LABEL_386;
                }
                v183 = TableFoundNode;
                v180 = &v181->BalancedRoot.Parent;
              }
              v400 = v180;
              v184 = a2 - 32;
              v379 = v183;
              goto LABEL_388;
            }
            v184 = a2 - 32;
            v315 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)*v180, a2, &v400, &v379);
            if ( v315 )
            {
              v181 = (PRTL_AVL_TABLE)(v315 - 32);
LABEL_388:
              if ( v181 )
              {
                p_OrderedPointer = (__int64)&v181[-1].OrderedPointer;
                goto LABEL_874;
              }
            }
            v185 = v168 + 78;
            if ( v168[79] )
            {
              v186 = (PRTL_AVL_TABLE)*v185;
              if ( (_QWORD *)*v185 == v185 )
              {
LABEL_391:
                v186 = 0LL;
                v187 = TableInsertAsLeft;
              }
              else
              {
                v317 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v168 + 40LL) + 16LL) + 6LL);
                while ( memcmp(&v186->OrderedPointer, a2, v317) )
                {
                  v186 = (PRTL_AVL_TABLE)v186->BalancedRoot.Parent;
                  if ( v186 == (PRTL_AVL_TABLE)v185 )
                    goto LABEL_391;
                }
                v187 = TableFoundNode;
                v185 = &v186->BalancedRoot.Parent;
              }
              v401 = v185;
              v380 = v187;
              goto LABEL_393;
            }
            v316 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)*v185, v184 + 32, &v401, &v380);
            if ( v316 )
            {
              v186 = (PRTL_AVL_TABLE)(v316 - 32);
LABEL_393:
              if ( v186 )
              {
                p_OrderedPointer = (__int64)&v186[-1].OrderedPointer;
                goto LABEL_874;
              }
            }
            v174 = 1;
            goto LABEL_395;
          }
          v14 = a2;
        }
      }
      goto LABEL_41;
    }
  }
  v47 = *(__int64 **)(v36 + 48);
  if ( !*((_DWORD *)v47 + 8) && v46 == 4 )
  {
    v45 = (int)v347;
    v115 = 6;
    goto LABEL_202;
  }
  v48 = *(_QWORD *)(v36 + 144);
  v366 = 0LL;
  v49 = 0LL;
  if ( v48 )
  {
    if ( (*(_BYTE *)(v36 + 28) & 1) != 0 )
    {
      v50 = *(_QWORD *)(v48 + 32);
      v51 = HIDWORD(KeGetPcr()[1].LockArray);
      v366 = v48;
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v50 + *(_DWORD *)(v50 + 16) * (v51 % *(_DWORD *)(v50 + 20))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v50 + 24), 2uLL);
      v353 = *(_DWORD *)(v366 + 24);
LABEL_57:
      v52 = 2;
      v329 = 2;
      goto LABEL_58;
    }
    v49 = v48;
    _InterlockedIncrement((volatile signed __int32 *)(v48 + 4));
LABEL_194:
    if ( (*(_BYTE *)(*(_QWORD *)(v49 + 8) + 403LL) & 8) == 0 )
    {
      v113 = *(_QWORD *)(v49 + 16);
      v114 = *(_QWORD *)(v113 + 8);
      _InterlockedIncrement((volatile signed __int32 *)(v114 + 296));
      if ( !KeTestSpinLock((PKSPIN_LOCK)(v114 + 288)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v114 + 296));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v114 + 288), &v420);
        _InterlockedIncrement((volatile signed __int32 *)(v114 + 296));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v420);
      }
      if ( *(_DWORD *)(v113 + 88) == 1 )
      {
        if ( *(_BYTE *)(v49 + 68) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v114 + 296));
          v52 = 1;
          v329 = 1;
          goto LABEL_58;
        }
        v52 = 2;
      }
      else
      {
        v52 = 0;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v114 + 296));
      v329 = v52;
      goto LABEL_58;
    }
    if ( *(_DWORD *)(v49 + 64) != 6 && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v49 + 8) + 40LL) + 36LL) & 0x10) != 0
      || (v285 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, (unsigned int)(v285 - *(_DWORD *)(v49 + 32)) < 0x78)
      || (v286 = *(_QWORD *)(v49 + 8), (*(_DWORD *)(*(_QWORD *)(v286 + 40) + 36LL) & 0x10) == 0)
      && *(char *)(v286 + 400) >= 0
      || (*(_BYTE *)(v49 + 69) & 1) != 0 )
    {
      v52 = 1;
      v329 = 1;
    }
    else
    {
      v287 = v286 + 288;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v286 + 288), &v419);
      while ( *(_DWORD *)(v287 + 8) )
        ;
      *(_DWORD *)(v49 + 32) = v285;
      v329 = 2;
      v52 = 2;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v419);
    }
LABEL_58:
    v53 = v366;
    v54 = (12345 - 1043968403 * (v367 ^ *(_DWORD *)(v390 + v36 + 156))) & 0x7FFFFFFF;
    if ( v49 )
      v53 = v49;
    if ( v11 )
    {
      if ( v11 != *(_QWORD *)(v36 + 48) )
      {
LABEL_62:
        if ( (dword_1C01E9F14 & 0x200) != 0 )
          IppLogRouteBlockedEvent((_DWORD)v347, (_DWORD)a2, v36, v11, v13, 9 - (v11 != 0));
        goto LABEL_64;
      }
    }
    else if ( (v13 & 0xFFFFFFF) != 0 )
    {
      v91 = *(_QWORD *)(v36 + 48);
      if ( (int)v354 <= 1LL )
        v92 = *(_DWORD *)(v91 + 8);
      else
        v92 = (int)v354 < 14LL ? *(_DWORD *)(v91 + 4LL * (int)v354 + 768) & 0xFFFFFFF : **(_DWORD **)v91;
      if ( (v13 & 0xFFFFFFF) != v92 )
        goto LABEL_62;
    }
    v93 = v340;
    v34 = (unsigned int)v326;
    v94 = v335;
    v95 = (unsigned __int8)v350;
    if ( !*(_QWORD *)(v36 + 144) )
      v95 = 1;
    v361 = v340;
    v350 = v95;
    v338 = v364;
    v344 = (PKSPIN_LOCK)v335;
    v343 = v326;
    v96 = (dword_1C01E9F14 & 0x200) != 0;
    v360 = 0;
    if ( v335 )
    {
      LODWORD(Signature) = IppCompareRoutes(v36, v329, v54, v340, v326, v364, (__int64)&v360);
      v270 = Signature;
      if ( (int)Signature > 0 )
      {
        if ( !(_BYTE)v345 && v326 == 1 )
          LOBYTE(v345) = (int)IppCompareRoutes(v36, v329, 0, v340, 2, 0, 0LL) < (int)Signature;
        if ( v96 )
          IppLogRouteSelectionEvent((_DWORD)v347, (_DWORD)a2, v36, v340, v53, v335, v360);
        if ( *(_DWORD *)v335 == 1634496585 )
        {
          IppDereferenceLocalAddress(v335);
          v94 = (int)v344;
        }
        else if ( *(_DWORD *)v335 == 1701736521 )
        {
          IppDereferenceNeighbor(v335);
          v94 = (int)v344;
        }
        else
        {
          v94 = v335;
        }
        v93 = v361;
        v34 = v343;
        goto LABEL_147;
      }
      if ( !(_BYTE)v345 && v329 == 1 )
      {
        v288 = IppCompareRoutes(v36, 2, 0, v340, v326, 0, 0LL);
        v270 = Signature;
        v289 = (unsigned __int8)v345;
        if ( v288 > (int)Signature )
          v289 = 1;
        v345 = v289;
      }
      if ( v96 )
      {
        v290 = v360;
        if ( !v270 )
          v290 = 5;
        v360 = v290;
        IppLogRouteSelectionEvent((_DWORD)v347, (_DWORD)a2, v340, v36, v335, v53, v290);
      }
      v93 = v361;
      v52 = v329;
      v98 = v361;
      v34 = v343;
      v94 = (int)v344;
    }
    else
    {
LABEL_147:
      if ( *(_DWORD *)v53 == 1634496585 )
      {
        v97 = *(_QWORD *)(v53 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v97
                                          + (unsigned int)(*(_DWORD *)(v97 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v97 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v97 + 24), 2uLL);
      }
      else if ( *(_DWORD *)v53 == 1701736521 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v53 + 4));
      }
      v52 = v329;
      v98 = v36;
      v340 = v36;
      v335 = v53;
      v326 = v329;
      v364 = v54;
    }
    if ( v334 )
    {
      if ( v98 == v36 )
      {
        if ( v93 && (int)IppAddQualifiedRouteAndNextHop(v334, v93, v94, v34, v338) < 0 )
          goto LABEL_744;
      }
      else if ( (int)IppAddQualifiedRouteAndNextHop(v334, v36, v53, v52, v54) < 0 )
      {
        goto LABEL_744;
      }
    }
LABEL_64:
    if ( v11 )
    {
      if ( (v13 & 0xFFFFFFF) == 0
        || ((v55 = *(_QWORD *)(v36 + 48), (int)v354 <= 1LL)
          ? (v56 = *(_DWORD *)(v55 + 8))
          : (int)v354 >= 14LL
          ? (v56 = **(_DWORD **)v55)
          : (v56 = *(_DWORD *)(v55 + 4LL * (int)v354 + 768) & 0xFFFFFFF),
            (v13 & 0xFFFFFFF) == v56) )
      {
        if ( v337 )
        {
          v271 = IppCompareRoutes(v36, v52, v54, v358, v349, v369, (__int64)v387);
          if ( v271 <= 0 )
          {
            if ( !(_BYTE)v346 && v329 == 1 )
            {
              v291 = IppCompareRoutes(v36, 2, 0, v358, v349, 0, 0LL);
              v292 = (unsigned __int8)v346;
              if ( v291 > v271 )
                v292 = 1;
              v346 = v292;
            }
            v52 = v329;
            goto LABEL_70;
          }
          if ( !(_BYTE)v346 && v349 == 1 )
            LOBYTE(v346) = (int)IppCompareRoutes(v36, v329, 0, v358, 2, 0, 0LL) < v271;
          if ( *(_DWORD *)v337 == 1634496585 )
          {
            IppDereferenceLocalAddress(v337);
          }
          else if ( *(_DWORD *)v337 == 1701736521 )
          {
            IppDereferenceNeighbor(v337);
          }
        }
        if ( *(_DWORD *)v53 == 1634496585 )
        {
          v99 = *(_QWORD *)(v53 + 32);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v99
                                            + (unsigned int)(*(_DWORD *)(v99 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v99 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v99 + 24), 2uLL);
        }
        else if ( *(_DWORD *)v53 == 1701736521 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v53 + 4));
        }
        v52 = v329;
        v349 = v329;
        v337 = v53;
        v358 = v36;
        v369 = v54;
      }
    }
LABEL_70:
    if ( (v13 & 0xFFFFFFF) == 0 )
      goto LABEL_96;
    v34 = v339;
    if ( !v339 )
      goto LABEL_92;
    v57 = v336;
    v338 = 0;
    if ( v52 <= v336 )
    {
      if ( v336 > v52 )
      {
        LODWORD(v64) = v355;
        v116 = -1;
        goto LABEL_205;
      }
      PtGetKey(v36, v406, &v363);
      PtGetKey(v355, v407, v362);
      if ( v363 <= v362[0] )
      {
        if ( v362[0] > v363 )
        {
          LODWORD(v64) = v355;
          v116 = -1;
          goto LABEL_544;
        }
        v34 = 0x346DC5D63886594BLL;
        v58 = *(_QWORD *)(**(_QWORD **)(v36 + 48) + 40LL);
        v59 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        v60 = *(_DWORD *)(v36 + 116);
        v61 = (v59 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v59) >> 1)) >> 8;
        if ( v60 == 1 && *(_BYTE *)(v58 + 17636) )
        {
          if ( (unsigned int)(v61 - *(_DWORD *)(v36 + 120)) >= *(_DWORD *)(v58 + 17644) )
          {
            v293 = 0;
            v294 = 2;
            goto LABEL_761;
          }
        }
        else if ( v60 == 2 && (unsigned int)(v61 - *(_DWORD *)(v36 + 120)) >= *(_DWORD *)(v58 + 17640) )
        {
          v293 = 1;
          v294 = 1;
LABEL_761:
          IppUpdateRouteDgdState(v36, v294, 0, 0, v293);
          v34 = 0x346DC5D63886594BLL;
        }
        if ( (*(_BYTE *)(v36 + 28) & 0x40) == 0 )
        {
          v62 = *(_DWORD *)(v36 + 116);
          if ( !v62 )
          {
            v63 = 0;
LABEL_81:
            v64 = v355;
            v65 = *(_QWORD *)(**(_QWORD **)(v355 + 48) + 40LL);
            v66 = *(_DWORD *)(v355 + 116);
            v67 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
            if ( v66 == 1 && *(_BYTE *)(v65 + 17636) )
            {
              if ( (unsigned int)(v67 - *(_DWORD *)(v355 + 120)) >= *(_DWORD *)(v65 + 17644) )
              {
                v297 = 0;
                v298 = 2;
                goto LABEL_773;
              }
            }
            else if ( v66 == 2 && (unsigned int)(v67 - *(_DWORD *)(v355 + 120)) >= *(_DWORD *)(v65 + 17640) )
            {
              v297 = 1;
              v298 = 1;
LABEL_773:
              IppUpdateRouteDgdState(v355, v298, 0, 0, v297);
              v64 = v355;
            }
            if ( (*(_BYTE *)(v64 + 28) & 0x40) != 0 )
              goto LABEL_779;
            v68 = *(_DWORD *)(v64 + 116);
            if ( !v68 )
              goto LABEL_85;
            if ( v68 != 2
              || *(_DWORD *)(v64 + 136) >= (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v64 + 48) + 40LL)
                                                                            + 17638LL) )
            {
              goto LABEL_779;
            }
            do
            {
              v299 = 1664525 * IppRandomValue + 1013904223;
              v300 = IppRandomValue;
            }
            while ( v300 != _InterlockedCompareExchange(&IppRandomValue, v299, IppRandomValue) );
            if ( (100 * (unsigned __int64)v299) >> 32 >= *(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v64 + 48) + 40LL)
                                                                            + 17639LL) )
            {
LABEL_779:
              LOBYTE(v68) = 1;
            }
            else
            {
              _InterlockedIncrement((volatile signed __int32 *)(v64 + 136));
              LOBYTE(v68) = 0;
            }
LABEL_85:
            if ( v63 == (_BYTE)v68 )
            {
              v69 = *(_DWORD *)(*(_QWORD *)(v36 + 48) + 408LL) + *(_DWORD *)(v36 + 108);
              v70 = *(_DWORD *)(v64 + 108) + *(_DWORD *)(*(_QWORD *)(v64 + 48) + 408LL);
              if ( v69 < v70 )
                goto LABEL_87;
              if ( v70 < v69 )
              {
                v116 = -1;
                goto LABEL_543;
              }
              if ( v54 <= v370 )
              {
                if ( v370 > v54 )
                  v116 = -1;
                else
                  v116 = v338;
LABEL_543:
                v52 = v329;
LABEL_544:
                v57 = v336;
LABEL_205:
                if ( !(_BYTE)v348 && v52 == 1 )
                  v348 = (int)IppCompareRoutes(v36, 2, 0, v64, v57, 0, 0LL) > v116;
LABEL_96:
                if ( v49 )
                {
                  v100 = *(_DWORD *)(v49 + 4);
                  if ( v100 == 2 && (*(_BYTE *)(v49 + 69) & 9) == 8 )
                  {
                    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v49 + 8) + 308LL));
                    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v49 + 8) + 336LL) + 56LL));
                    v100 = *(_DWORD *)(v49 + 4);
                  }
                  if ( v100 <= 0 )
                    KeBugCheck(0x1Cu);
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v49 + 4), 0xFFFFFFFF) == 1 )
                    IppCleanupNeighbor(v49);
                }
                else if ( *(_DWORD *)(v366 + 24) == 3 )
                {
                  IppDereferenceLocalMulticastAddress(v366);
                }
                else
                {
                  v73 = *(_QWORD *)(v366 + 32);
                  if ( (_InterlockedExchangeAdd64(
                          (volatile signed __int64 *)(*(_QWORD *)v73
                                                    + (unsigned int)(*(_DWORD *)(v73 + 16)
                                                                   * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                    % *(_DWORD *)(v73 + 20)))),
                          0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                    && !_InterlockedAdd64((volatile signed __int64 *)(v73 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
                  {
                    IppCleanupLocalAddress(v366);
                  }
                }
                goto LABEL_99;
              }
LABEL_87:
              v52 = v329;
              v34 = v339;
              v57 = v336;
            }
            else
            {
              v57 = v336;
              v124 = v63 == 0;
              v52 = v329;
              if ( !v124 )
              {
                v116 = -1;
                goto LABEL_205;
              }
              v34 = v339;
            }
LABEL_88:
            if ( v57 == 1 && !(_BYTE)v348 )
            {
              v272 = IppCompareRoutes(v36, v52, 0, v64, 2, 0, 0LL);
              v34 = v339;
              if ( v272 < 1 )
                LOBYTE(v348) = 1;
            }
            if ( *(_DWORD *)v34 == 1634496585 )
            {
              if ( *(_DWORD *)(v34 + 24) == 3 )
              {
                IppDereferenceLocalMulticastAddress(v34);
              }
              else
              {
                v71 = *(_QWORD *)(v34 + 32);
                if ( (_InterlockedExchangeAdd64(
                        (volatile signed __int64 *)(*(_QWORD *)v71
                                                  + (unsigned int)(*(_DWORD *)(v71 + 16)
                                                                 * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                  % *(_DWORD *)(v71 + 20)))),
                        0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                  && !_InterlockedAdd64((volatile signed __int64 *)(v71 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
                {
                  IppCleanupLocalAddress(v34);
                }
              }
              goto LABEL_92;
            }
            if ( *(_DWORD *)v34 == 1701736521 )
            {
              v119 = *(_DWORD *)(v34 + 4);
              if ( v119 == 2 )
              {
                if ( (*(_BYTE *)(v34 + 69) & 9) == 8 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v34 + 8) + 308LL));
                  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v34 + 8) + 336LL) + 56LL));
                  v119 = *(_DWORD *)(v34 + 4);
                  goto LABEL_236;
                }
              }
              else
              {
LABEL_236:
                if ( v119 <= 0 )
                  KeBugCheck(0x1Cu);
              }
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v34 + 4), 0xFFFFFFFF) == 1 )
                IppCleanupNeighbor(v34);
            }
LABEL_92:
            if ( *(_DWORD *)v53 == 1634496585 )
            {
              v72 = *(_QWORD *)(v53 + 32);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v72
                                                + (unsigned int)(*(_DWORD *)(v72 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v72 + 20)))),
                      2uLL) & 1) != 0 )
                _InterlockedExchangeAdd64((volatile signed __int64 *)(v72 + 24), 2uLL);
            }
            else if ( *(_DWORD *)v53 == 1701736521 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v53 + 4));
            }
            v339 = v53;
            v355 = v36;
            v336 = v52;
            v370 = v54;
            goto LABEL_96;
          }
          if ( v62 == 2
            && *(_DWORD *)(v36 + 136) < (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v36 + 48) + 40LL)
                                                                         + 17638LL) )
          {
            do
            {
              v295 = 1664525 * IppRandomValue + 1013904223;
              v296 = IppRandomValue;
            }
            while ( v296 != _InterlockedCompareExchange(&IppRandomValue, v295, IppRandomValue) );
            if ( (100 * (unsigned __int64)v295) >> 32 < *(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v36 + 48) + 40LL)
                                                                           + 17639LL) )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v36 + 136));
              v63 = 0;
              goto LABEL_81;
            }
          }
        }
        v63 = 1;
        goto LABEL_81;
      }
      v34 = v339;
      v57 = v336;
    }
    LODWORD(v64) = v355;
    goto LABEL_88;
  }
  if ( (int *)v389 != &Ipv4Global
    || *a2 != 127
    || (v279 = *(_DWORD *)a2, *(_DWORD *)a2 == in4addr_loopback)
    || v279 == `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1
    || v279 == `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2 )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v47 + 36, &LockHandle);
    while ( *((_DWORD *)v47 + 74) )
      ;
    v343 = v353;
    if ( v353 == 2 )
      v343 = 1;
    v344 = (PKSPIN_LOCK)v47[42];
    v102 = (_RTL_DYNAMIC_HASH_TABLE *)(v344 + 2);
    v103 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v47 + 40) + 16LL) + 6LL);
    LODWORD(Signature) = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v47 + 40) + 16LL) + 6LL);
    v104 = RtlCompute37Hash((unsigned int)g_37HashSeed, a2, v103);
    v105 = RtlCompute37Hash(v104, v47 + 1, 4LL);
    v106 = v344;
    v107 = v105 | 0x80000000;
    *(_OWORD *)&Context.ChainHead = 0LL;
    _InterlockedIncrement((volatile signed __int32 *)v344 + 2);
    if ( !KeTestSpinLock(v106) )
    {
      v275 = v344;
      _InterlockedDecrement((volatile signed __int32 *)v344 + 2);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v275, &v416);
      _InterlockedIncrement((volatile signed __int32 *)v344 + 2);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v416);
    }
    v108 = RtlLookupEntryHashTable(v102, v107, &Context);
    if ( v108 )
    {
      v109 = Signature;
      do
      {
        v110 = &v108[-2].Linkage.Blink;
        if ( (__int64 *)v108[-2].Signature == v47
          && !memcmp(v110 + 26, a2, v109)
          && (!v49 || *((_DWORD *)v110 + 16) > *(_DWORD *)(v49 + 64)) )
        {
          v49 = (__int64)v110;
        }
        v108 = RtlGetNextEntryHashTable(v102, &Context);
      }
      while ( v108 );
      v13 = v357;
      v11 = v385;
      if ( v49 )
      {
        if ( *(_DWORD *)(v49 + 4) == 1 )
        {
          v111 = *(_BYTE *)(v49 + 69);
          if ( (v111 & 1) == 0 && (v111 & 8) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)v47 + 77);
            _InterlockedDecrement((volatile signed __int32 *)(v47[42] + 56));
            if ( *((int *)v47 + 77) < 0 )
              *((_DWORD *)v47 + 77) = 0;
            v112 = v47[42];
            if ( *(int *)(v112 + 56) < 0 )
              *(_DWORD *)(v112 + 56) = 0;
          }
        }
        _InterlockedIncrement((volatile signed __int32 *)(v49 + 4));
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)v344 + 2);
    if ( v49 )
    {
LABEL_193:
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      if ( !v49 )
        goto LABEL_744;
      goto LABEL_194;
    }
    v218 = v343;
    if ( v343 == 3 && (*(_DWORD *)(v47[5] + 36) & 2) == 0 )
    {
      v49 = 0LL;
      goto LABEL_193;
    }
    v219 = *(_QWORD *)(v47[14] + 56);
    v220 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    v361 = v220;
    v221 = (void *)FsbAllocateAtDpcLevel(v219);
    v49 = (__int64)v221;
    if ( v221 )
    {
      memset(v221, 0, 0xD0uLL);
      *(_DWORD *)v49 = 1701736521;
      *(_QWORD *)(v49 + 8) = v47;
      *(_QWORD *)(v49 + 72) = 0LL;
      *(_QWORD *)(v49 + 80) = 0LL;
      *(_QWORD *)(v49 + 88) = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v49 + 72, 0LL, 0LL);
      InitializeSListHead((PSLIST_HEADER)(v49 + 112));
      InitializeSListHead((PSLIST_HEADER)(v49 + 128));
      *(_QWORD *)(v49 + 192) = v49 + 184;
      *(_QWORD *)(v49 + 184) = v49 + 184;
      *(_DWORD *)(v49 + 64) = 7;
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
           && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
    {
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v222, L"neighbor (IPNG)");
    }
    if ( v49 )
    {
      v223 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v49 + 8) + 40LL) + 16LL) + 6LL);
      v224 = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)(v49 + 36) = v218;
      *(_DWORD *)(v49 + 24) = v224 / 0x2710 / 0x1F4 - 1;
      memmove((void *)(v49 + 208), a2, v223);
      *(_BYTE *)(v49 + 69) |= 0x80u;
      v225 = *(_QWORD *)(v49 + 8);
      v226 = *(_BYTE *)(v49 + 69);
      v330 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v225 + 40LL) + 16LL) + 6LL);
      memset(v405, 0, sizeof(v405));
      if ( (v226 & 1) != 0 )
        goto LABEL_717;
      if ( (v226 & 0x10) != 0 )
      {
        IppInspectNeighborDiscoveryComplete(v49, 0LL);
        *(_BYTE *)(v49 + 69) &= ~0x10u;
      }
      v405[0] = *(_QWORD *)(v225 + 104);
      v124 = *(_DWORD *)(v49 + 36) == 4;
      v405[1] = v49 + 208;
      v405[2] = v49 + v330 + 208LL;
      if ( v124 )
        v405[1] = &in4addr_broadcast;
      if ( (*(unsigned int (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(v225 + 112) + 24LL) + 48LL))(v405) == 1 )
      {
        memset((void *)(v49 + v330 + 208LL), 0, 0x20uLL);
        if ( (dword_1C01E9F14 & 0x40000000) != 0 )
          IppTraceNeighborState(v49, 0LL, 0LL);
        *(_DWORD *)(v49 + 64) = 0;
      }
      else
      {
        if ( *(char *)(v225 + 400) < 0 && *(_DWORD *)(v49 + 36) == 1 )
        {
          if ( (dword_1C01E9F14 & 0x40000000) != 0 )
            IppTraceNeighborState(v49, 4LL, 0LL);
          v257 = 4;
        }
        else
        {
          if ( (dword_1C01E9F14 & 0x40000000) != 0 )
            IppTraceNeighborState(v49, 6LL, 0LL);
          v257 = 6;
        }
        *(_DWORD *)(v49 + 64) = v257;
        *(_BYTE *)(v49 + 69) |= 0x20u;
      }
      v227 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v228 = ((v227 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v227) >> 1)) >> 8)
           - 3 * *(_DWORD *)(v225 + 448)
           - *(_DWORD *)(v225 + 444);
      *(_DWORD *)(v49 + 32) = v228 - 131;
      *(_DWORD *)(v49 + 28) = v228 - 131;
      v229 = *(_BYTE *)(v49 + 69) & 0xF9 | 4;
      v124 = *(_BYTE *)(v49 + 68) == 0;
      *(_BYTE *)(v49 + 69) = v229;
      if ( !v124 )
      {
        *(_BYTE *)(v49 + 68) = 0;
        *(_BYTE *)(v49 + 69) = v229 | 0x80;
      }
      if ( (v230 = v405[3], *(_QWORD *)(v49 + 176) = 0LL, *(_QWORD *)(v49 + 168) = 0LL, !v230)
        && ((v260 = *(_QWORD *)(v225 + 360), v260 == v225 + 360) ? (v230 = 0LL) : (v230 = v260 - 64), !v230)
        || *(_QWORD *)(v230 + 48) )
      {
LABEL_717:
        IppCleanupNeighbor(v49);
        v49 = 0LL;
      }
      else
      {
        v231 = *(void **)(v49 + 16);
        if ( v231 != (void *)v230 )
        {
          if ( v231 )
            IppDereferenceSubInterface(v231);
          *(_QWORD *)(v49 + 16) = v230;
          _InterlockedIncrement((volatile signed __int32 *)(v230 + 4));
        }
        v232 = *(__int64 **)(v49 + 8);
        v233 = MEMORY[0xFFFFF78000000008];
        *(_DWORD *)(v49 + 4) = 1;
        v234 = (v233 / 0x2710 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        v235 = *v232;
        v344 = (PKSPIN_LOCK)((v234 + ((v233 / 0x2710 - v234) >> 1)) >> 8);
        v236 = RtlCompute37Hash(
                 (unsigned int)g_37HashSeed,
                 a2,
                 *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v235 + 40) + 16LL) + 6LL));
        v237 = RtlCompute37Hash(v236, v232 + 1, 4LL);
        v238 = v232[42];
        LODWORD(Signature) = v237 | 0x80000000;
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v238, &v417);
        while ( *(_DWORD *)(v238 + 8) )
          ;
        v239 = (unsigned int)Signature;
        v240 = (_RTL_DYNAMIC_HASH_TABLE *)(v232[42] + 16);
        ++*((_DWORD *)v232 + 76);
        RtlInsertEntryHashTable(v240, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v49 + 40), v239, 0LL);
        v241 = v232[42];
        v343 = 8;
        if ( *(_DWORD *)(v241 + 36) > (unsigned int)(4 * *(_DWORD *)(v241 + 40)) )
        {
          do
          {
            if ( !RtlExpandHashTable((PRTL_DYNAMIC_HASH_TABLE)(v241 + 16)) )
              break;
            v282 = v343 - 1;
            v283 = 4 * *(_DWORD *)(v241 + 40);
            --v343;
            if ( *(_DWORD *)(v241 + 36) <= v283 )
              break;
          }
          while ( v282 );
        }
        v242 = (unsigned int)v344;
        if ( *((_DWORD *)v232 + 86) == (_DWORD)v344 )
        {
          v243 = ++*((_DWORD *)v232 + 87);
        }
        else
        {
          *((_DWORD *)v232 + 87) = 1;
          v243 = 1;
          *((_DWORD *)v232 + 86) = v242;
        }
        if ( v243 > 0x1F4 )
          *((_DWORD *)v232 + 88) |= 1u;
        if ( *(_DWORD *)(v232[42] + 56) > *(_DWORD *)(v232[42] + 60) || (v232[44] & 1) != 0 || v232[40] )
        {
          NextExpirationTimerWheelTick = v242 + 1;
          if ( v242 == -1 )
            NextExpirationTimerWheelTick = 1;
        }
        else
        {
          v244 = v232[41];
          NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v244);
          if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(v244) )
            RtlSuspendTimerWheel(v244);
          v242 = (unsigned int)v344;
          if ( NextExpirationTimerWheelTick )
          {
            if ( (int)(NextExpirationTimerWheelTick - (_DWORD)v344) <= 0 )
            {
              NextExpirationTimerWheelTick = (_DWORD)v344 + 1;
              if ( (_DWORD)v344 == -1 )
                NextExpirationTimerWheelTick = 1;
            }
          }
        }
        KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
        if ( IppTimerAperiodicMode && IppTimerInitialWakeupComplete && NextExpirationTimerWheelTick )
        {
          if ( IppTimerNextExpirationTick && (int)(NextExpirationTimerWheelTick - IppTimerNextExpirationTick) >= 0 )
          {
            UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
            v246 = 5000000 * (NextExpirationTimerWheelTick - (unsigned __int64)v242);
            if ( v246 >= (__int64)(IppTimerLastSetUnbiasedInterruptTime - UnbiasedInterruptTime - IppTimerLastSetDueTime) )
              goto LABEL_506;
            ++IppTimerRescheduleCountDueToTimerRebasing;
          }
          else
          {
            IppTimerNextExpirationTick = NextExpirationTimerWheelTick;
          }
          if ( !IppTimerRescheduleInProgress )
          {
            if ( (unsigned int)++IppTimerRescheduleCount >= 2 )
            {
              IppTimerNextExpirationTick = v242 + 1;
              if ( v242 == -1 )
                IppTimerNextExpirationTick = 1;
            }
            IppTimerReschedule(v242, IppTimerAperiodicMode, v246);
          }
        }
LABEL_506:
        KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v417);
        *(_BYTE *)(v49 + 69) |= 8u;
        Signature = **(_QWORD **)(v49 + 8);
        v247 = *(_QWORD *)(Signature + 40);
        if ( (*(_BYTE *)(Signature + 64) & 0x40) != 0 )
        {
          while ( 1 )
          {
            v248 = *(_DWORD *)(v247 + 17448);
            if ( (v248 & 1) != 0 )
              break;
            if ( v248 == _InterlockedCompareExchange((volatile signed __int32 *)(v247 + 17448), v248 + 2, v248) )
            {
              v249 = *(_QWORD *)(v247 + 17440) + 144LL;
              do
              {
                if ( (*(_DWORD *)v249 & 1) != 0 )
                {
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v247 + 17448), 0xFFFFFFFE) == 3 )
                    NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(v247 + 17440) + 16LL));
                  goto LABEL_513;
                }
                v250 = *(_DWORD *)v249;
              }
              while ( v250 != _InterlockedCompareExchange((volatile signed __int32 *)v249, v250 + 2, v250) );
              PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x676E7049u);
              if ( PoolWithTag )
              {
                v259 = PoolWithTag;
                memset(PoolWithTag, 0, 0x38uLL);
                v259[2] = v49;
                v259[1] = IppNotifyNeighborChangeAtPassive;
                *((_DWORD *)v259 + 6) = 1;
                *((_DWORD *)v259 + 7) = 1;
                _InterlockedIncrement((volatile signed __int32 *)(v49 + 4));
                NetioInsertWorkQueue(Signature + 80, v259);
                IppTraceNeighborChangeNotificationEvent(v49, 0);
              }
              else
              {
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)v249, 0xFFFFFFFE) == 3 )
                  KeSetEvent((PRKEVENT)(v249 + 8), 0, 0);
                IppDereferenceNsiClientContext(v247);
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                  && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
                {
                  McTemplateK0z(
                    &MICROSOFT_TCPIP_PROVIDER_Context,
                    &TCPIP_MEMORY_FAILURES,
                    v284,
                    L"neighbor change notify workitem");
                }
              }
              break;
            }
          }
        }
LABEL_513:
        ++*(_DWORD *)(v49 + 4);
      }
      LODWORD(v220) = v361;
    }
    if ( (v47[44] & 1) != 0 && *(_DWORD *)(v47[42] + 56) > *(_DWORD *)(v47[42] + 60) )
      IppFlushNeighborSet(v47, (unsigned int)v220, 0LL);
    goto LABEL_193;
  }
  v280 = *v47;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(*v47 + 1664), &v415);
  while ( *(_DWORD *)(v280 + 1672) )
    ;
  LocalEphemeralAddressUnderLock = IppFindOrCreateLocalEphemeralAddressUnderLock((int)a2);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v415);
  if ( LocalEphemeralAddressUnderLock >= 0 )
    goto LABEL_57;
LABEL_744:
  v33 = v334;
LABEL_745:
  v278 = -1073741670;
LABEL_746:
  v84 = v339;
  v85 = v337;
  _InterlockedDecrement((volatile signed __int32 *)&SpinLock[8 * ((unsigned int)v368 & (_DWORD)SpinLock[1]) + 8]);
LABEL_935:
  if ( v335 )
  {
    if ( *(_DWORD *)v335 == 1634496585 )
    {
      IppDereferenceLocalAddress(v335);
    }
    else if ( *(_DWORD *)v335 == 1701736521 )
    {
      IppDereferenceNeighbor(v335);
    }
  }
  if ( v85 )
  {
    if ( *(_DWORD *)v85 == 1634496585 )
    {
      IppDereferenceLocalAddress(v85);
    }
    else if ( *(_DWORD *)v85 == 1701736521 )
    {
      IppDereferenceNeighbor(v85);
    }
  }
  if ( v84 )
  {
    if ( *(_DWORD *)v84 == 1634496585 )
    {
      IppDereferenceLocalAddress(v84);
    }
    else if ( *(_DWORD *)v84 == 1701736521 )
    {
      IppDereferenceNeighbor(v84);
    }
  }
  if ( v33 )
    *(_BYTE *)(v33 + 20) |= 1u;
  return v278;
}
