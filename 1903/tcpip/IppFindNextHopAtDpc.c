/*
 * XREFs of IppFindNextHopAtDpc @ 0x1C0077050
 * Callers:
 *     IppFindNextHopAtDpcHelper @ 0x1C0075F74 (IppFindNextHopAtDpcHelper.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x1C0076EEC (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IppEvaluateSortInformationEx @ 0x1C00B5D20 (IppEvaluateSortInformationEx.c)
 *     IppValidateForwardPathUnderLock @ 0x1C017EE14 (IppValidateForwardPathUnderLock.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1C0180B90 (IppFindOrSpoofLocalAddressForRawSend.c)
 *     IpIpsProviderFindNextHop @ 0x1C018D460 (IpIpsProviderFindNextHop.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C018F9A4 (IppIpsProviderFindNextHopWithRestrictions.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C01A3A28 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C01A3D3C (Icmpv4HandleRouterSolicitation.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C003F814 (CarAcquireCacheAwareReference.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C003FD48 (IppGetInterfaceScopeZoneInline.c)
 *     IppTraceNeighborChangeNotificationEvent @ 0x1C0041764 (IppTraceNeighborChangeNotificationEvent.c)
 *     IppDereferenceInterface @ 0x1C0069ED0 (IppDereferenceInterface.c)
 *     IppTimerReschedule @ 0x1C006D648 (IppTimerReschedule.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006DCA0 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindNeighborUnderNSLock @ 0x1C007AC4C (IppFindNeighborUnderNSLock.c)
 *     IppDereferenceNeighbor @ 0x1C007ADF4 (IppDereferenceNeighbor.c)
 *     IppCompareRoutes @ 0x1C007AE5C (IppCompareRoutes.c)
 *     IppDereferenceSubInterface @ 0x1C007B324 (IppDereferenceSubInterface.c)
 *     IppDereferenceNsiClientContext @ 0x1C007CADC (IppDereferenceNsiClientContext.c)
 *     IppDereferenceLocalAddress @ 0x1C007CB4C (IppDereferenceLocalAddress.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C007CC3C (IppDereferenceLocalMulticastAddress.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C007E988 (IppFindAddressInAddressSetUnderLock.c)
 *     IppIsOffLinkRoute @ 0x1C0085238 (IppIsOffLinkRoute.c)
 *     IppDereferenceRoute @ 0x1C0091A30 (IppDereferenceRoute.c)
 *     IppCleanupNeighbor @ 0x1C0092CE4 (IppCleanupNeighbor.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C0094DC4 (IppCreateAndInitializeNeighbor.c)
 *     IppCanNeighborBeCached @ 0x1C009553C (IppCanNeighborBeCached.c)
 *     IppFindOrCreateNeighborAtDpc @ 0x1C0095754 (IppFindOrCreateNeighborAtDpc.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C0097224 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppCleanupLocalAddress @ 0x1C009C530 (IppCleanupLocalAddress.c)
 *     IppAddQualifiedRouteAndNextHop @ 0x1C00B579C (IppAddQualifiedRouteAndNextHop.c)
 *     IppGetRouteKeyUnderLock @ 0x1C00B61F8 (IppGetRouteKeyUnderLock.c)
 *     IppFindAddressInScope @ 0x1C00BFA4C (IppFindAddressInScope.c)
 *     IppProbeNeighborReachability @ 0x1C00C30EC (IppProbeNeighborReachability.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D44F0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 *     IppInspectNeighborDiscoveryComplete @ 0x1C0159C34 (IppInspectNeighborDiscoveryComplete.c)
 *     IppFindMulticastAddressOnNextInterface @ 0x1C017C15C (IppFindMulticastAddressOnNextInterface.c)
 *     IppLogRouteBlockedEvent @ 0x1C017D22C (IppLogRouteBlockedEvent.c)
 *     IppLogRouteSelectionEvent @ 0x1C017D96C (IppLogRouteSelectionEvent.c)
 *     IppRemoveQualifiedRouteAndNextHop @ 0x1C017E538 (IppRemoveQualifiedRouteAndNextHop.c)
 *     IppUpdateRouteDgdState @ 0x1C017ECF0 (IppUpdateRouteDgdState.c)
 *     WPP_SF_qqqq @ 0x1C01800F4 (WPP_SF_qqqq.c)
 *     IppFlushNeighborSet @ 0x1C018507C (IppFlushNeighborSet.c)
 *     IppTraceNeighborState @ 0x1C0185B20 (IppTraceNeighborState.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C0186EE8 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppFindOrCreateLocalEphemeralAddressAtDpc @ 0x1C0186FD8 (IppFindOrCreateLocalEphemeralAddressAtDpc.c)
 */

__int64 __fastcall IppFindNextHopAtDpc(
        __int64 a1,
        _BYTE *a2,
        __int64 a3,
        char *a4,
        unsigned int a5,
        unsigned int a6,
        __int64 a7,
        __int64 *a8,
        char *a9,
        __int64 *a10)
{
  char *v10; // rbx
  char *v11; // rsi
  unsigned int v13; // edi
  _BYTE *v14; // r13
  __int64 v15; // rax
  __int64 (__fastcall *v16)(_BYTE *); // rax
  unsigned int v17; // eax
  unsigned int LockArray_high; // r12d
  __int64 v19; // r15
  char v20; // si
  int v21; // eax
  __int64 v22; // rsi
  KSPIN_LOCK *v23; // r14
  __int64 v24; // rbx
  volatile signed __int32 *v25; // rbx
  __int64 v26; // r14
  __int64 v27; // r12
  unsigned int v28; // r15d
  __int64 v29; // r9
  unsigned int v30; // ebx
  __int64 v31; // rbx
  __int64 v32; // r8
  bool v33; // r11
  char v34; // si
  int v35; // r10d
  __int64 v36; // rcx
  unsigned __int8 v37; // al
  __int64 v38; // rdx
  bool v39; // si
  int v40; // r14d
  int v41; // eax
  __int64 v42; // r14
  __int64 v43; // rcx
  __int64 v44; // rsi
  _RTL_DYNAMIC_HASH_TABLE *v46; // r12
  size_t v47; // r13
  unsigned int v48; // eax
  unsigned int v49; // r15d
  KSPIN_LOCK *v50; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  void *v52; // rdi
  _LIST_ENTRY **p_Blink; // r15
  char v54; // al
  __int64 v55; // rax
  __int64 v56; // r15
  __int64 v57; // r13
  int v58; // r10d
  __int64 v59; // r14
  unsigned int v60; // r15d
  __int64 v61; // rax
  int v62; // eax
  __int64 v63; // r12
  int v64; // eax
  int v65; // ecx
  int v66; // r13d
  __int64 v67; // r8
  __int64 v68; // rdx
  int v69; // eax
  unsigned __int64 v70; // rcx
  int v71; // eax
  char v72; // r12
  __int64 v73; // r10
  __int64 v74; // r8
  int v75; // eax
  unsigned __int64 v76; // rcx
  int v77; // eax
  unsigned int v78; // ecx
  unsigned int v79; // edx
  int v80; // eax
  __int64 v81; // r8
  int v82; // ecx
  int v83; // r9d
  __int64 *v84; // r12
  volatile signed __int32 *NeighborAtDpc; // r14
  unsigned __int8 v86; // dl
  __int64 v87; // r13
  __int64 v88; // r11
  PVOID v89; // r10
  int v90; // esi
  char v91; // cl
  int v92; // eax
  __int64 v93; // rbx
  __int64 v94; // r13
  __int64 v95; // rdx
  PVOID v96; // rax
  char *v97; // r15
  __int64 v98; // r14
  __int64 v99; // rsi
  __int64 v100; // r8
  int *v101; // r9
  __int64 v102; // r8
  __int64 v104; // r8
  unsigned int v105; // eax
  __int64 v106; // r8
  __int64 v107; // rax
  int v108; // eax
  int v109; // eax
  bool v110; // r12
  __int64 v111; // r8
  __int64 v112; // rax
  int v113; // r14d
  _DWORD *v114; // r12
  int v115; // r13d
  __int64 v116; // r8
  int v117; // eax
  KIRQL v118; // r13
  char *v119; // rsi
  char *v120; // rbx
  size_t v121; // r15
  TABLE_SEARCH_RESULT v122; // eax
  __int64 AddressInAddressSetUnderLock; // rbx
  int v124; // ecx
  int v125; // ecx
  unsigned int v126; // eax
  __int64 v127; // r8
  __int64 v128; // r8
  char v129; // al
  char v130; // al
  __int64 v131; // rcx
  unsigned __int64 v132; // r15
  void *v133; // rax
  size_t v134; // r8
  unsigned __int64 v135; // kr00_8
  void *v136; // rdx
  __int64 v137; // r12
  char v138; // r15
  bool v139; // zf
  int v140; // eax
  __int64 v141; // rdx
  __int64 v142; // r8
  char v143; // al
  __int64 v144; // r15
  __int64 v145; // rcx
  __int64 *v146; // r15
  unsigned __int64 v147; // rcx
  __int64 v148; // rax
  unsigned int v149; // eax
  int v150; // eax
  __int64 v151; // r13
  unsigned int v152; // r12d
  __int64 v153; // rcx
  __int64 v154; // r13
  int v155; // r12d
  unsigned int v156; // r13d
  unsigned int v157; // eax
  __int64 v158; // r15
  unsigned int NextExpirationTimerWheelTick; // r12d
  __int64 v160; // r8
  __int64 *v161; // rax
  __int64 v162; // r13
  __int64 v163; // r15
  signed __int32 v164; // eax
  __int64 v165; // r12
  signed __int32 v166; // eax
  __int64 v167; // rax
  char v168; // cl
  int v169; // ecx
  int v170; // r13d
  __int64 v171; // r8
  __int64 v172; // rdx
  int v173; // eax
  unsigned __int64 v174; // rcx
  int v175; // eax
  char v176; // r12
  __int64 v177; // r10
  __int64 v178; // r8
  int v179; // eax
  unsigned __int64 v180; // rcx
  int v181; // eax
  unsigned int v182; // ecx
  unsigned int v183; // edx
  _QWORD **v184; // r13
  KSPIN_LOCK *v185; // r14
  _QWORD *v186; // r12
  ULONG v187; // ebx
  _QWORD *v188; // r14
  volatile signed __int32 *v189; // r15
  void *v190; // r13
  unsigned int v191; // ebx
  __int64 AddressOnInterface; // rax
  _QWORD *v193; // r15
  _QWORD **v194; // r12
  __int64 v195; // rbx
  _QWORD *i; // rbx
  _QWORD *v197; // r14
  __int64 v198; // rax
  int v199; // eax
  char *v200; // r12
  unsigned int v201; // r13d
  __int64 v202; // rax
  _QWORD *p_Parent; // rsi
  PRTL_AVL_TABLE Parent; // rbx
  size_t v205; // r14
  TABLE_SEARCH_RESULT v206; // eax
  _QWORD *v207; // rsi
  PRTL_AVL_TABLE v208; // rbx
  size_t v209; // r14
  TABLE_SEARCH_RESULT v210; // eax
  char *v211; // r14
  _QWORD *v212; // rbx
  PRTL_AVL_TABLE v213; // rsi
  TABLE_SEARCH_RESULT v214; // eax
  __int64 v215; // rax
  __int64 v216; // rbx
  __int64 v217; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v218; // r14
  size_t v219; // r12
  unsigned int v220; // eax
  unsigned int v221; // esi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v222; // rax
  void *v223; // rbx
  _DWORD *v224; // rdi
  _LIST_ENTRY **v225; // rsi
  _DWORD *v226; // rsi
  int v227; // r10d
  char *v228; // r13
  unsigned int v229; // r12d
  __int64 v230; // rax
  _QWORD *v231; // rsi
  PRTL_AVL_TABLE v232; // rbx
  size_t v233; // r14
  TABLE_SEARCH_RESULT v234; // eax
  _QWORD *v235; // rsi
  PRTL_AVL_TABLE v236; // rbx
  size_t v237; // r14
  TABLE_SEARCH_RESULT v238; // eax
  char *v239; // r14
  _QWORD *v240; // rbx
  PRTL_AVL_TABLE v241; // rsi
  TABLE_SEARCH_RESULT v242; // eax
  KSPIN_LOCK v243; // rax
  __int64 v244; // rbx
  __int64 v245; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v246; // r14
  size_t v247; // r15
  unsigned int v248; // eax
  unsigned int v249; // esi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v250; // rax
  __int64 *v251; // rdi
  __int64 v252; // rbx
  _LIST_ENTRY **v253; // rsi
  __int64 v254; // r15
  __int64 v255; // r8
  char v256; // al
  __int64 v257; // rax
  unsigned int v258; // ebx
  int v259; // edx
  unsigned int *v260; // r9
  int v261; // eax
  int v262; // r8d
  __int64 v263; // rdx
  __int64 v264; // rbx
  __int64 v265; // r9
  __int64 v266; // r13
  __int64 v267; // r8
  __int64 v268; // rcx
  char v269; // al
  __int64 v270; // r15
  __int64 v271; // r8
  __int64 v272; // rdx
  int v273; // eax
  unsigned __int64 v274; // rcx
  int v275; // eax
  char v276; // r14
  __int64 v277; // rdx
  int v278; // eax
  unsigned __int64 v279; // rcx
  int v280; // eax
  __int64 v281; // rcx
  __int64 v282; // rax
  int v283; // eax
  __int64 v284; // rax
  int v285; // eax
  __int64 v286; // rax
  int v287; // eax
  __int64 NeighborUnderNSLock; // r14
  __int64 v289; // r15
  unsigned int v290; // r12d
  int v291; // r13d
  ULONGLONG UnbiasedInterruptTime; // rax
  _QWORD *PoolWithTag; // rax
  __int64 MulticastAddressOnInterfaceUnderLock; // rbx
  KSPIN_LOCK *v295; // rcx
  char *v296; // rax
  __int64 MulticastAddressOnNextInterface; // rax
  int v298; // eax
  unsigned __int64 v299; // r14
  __int64 v300; // rdx
  __int64 v301; // r15
  int v302; // eax
  int v303; // eax
  char v304; // cl
  int v305; // eax
  int Hop; // eax
  int v307; // eax
  int v308; // edx
  unsigned __int32 v309; // ecx
  int v310; // ett
  int v311; // eax
  int v312; // edx
  unsigned __int32 v313; // r8d
  int v314; // ett
  int v315; // eax
  char v316; // dl
  int v317; // eax
  int v318; // edx
  unsigned __int32 v319; // ecx
  int v320; // ett
  int v321; // eax
  int v322; // edx
  unsigned __int32 v323; // ecx
  int v324; // ett
  int v325; // eax
  int v326; // edx
  unsigned __int32 v327; // ecx
  int v328; // ett
  int v329; // eax
  int v330; // edx
  unsigned __int32 v331; // ecx
  int v332; // ett
  int v333; // eax
  int v334; // eax
  __int64 v335; // rcx
  int v336; // r15d
  __int64 v337; // r8
  _DWORD *v338; // rdx
  int InterfaceScopeZoneInline; // eax
  int v340; // r8d
  char *v341; // rax
  char *v342; // rax
  char *v343; // rax
  size_t v344; // r14
  __int64 p_OrderedPointer; // rbx
  char *v346; // rax
  char *v347; // rax
  char *v348; // rax
  size_t v349; // r14
  char *v350; // rcx
  __int64 v351; // rax
  char v352; // al
  int v353; // [rsp+40h] [rbp-C0h]
  int v354; // [rsp+40h] [rbp-C0h]
  unsigned __int16 v355; // [rsp+40h] [rbp-C0h]
  _WORD v356[2]; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v357; // [rsp+48h] [rbp-B8h]
  bool v358; // [rsp+50h] [rbp-B0h]
  PVOID v359; // [rsp+58h] [rbp-A8h]
  __int64 v360; // [rsp+60h] [rbp-A0h]
  int v361; // [rsp+68h] [rbp-98h]
  void *Buf2; // [rsp+70h] [rbp-90h]
  __int64 v363; // [rsp+78h] [rbp-88h]
  char *v364; // [rsp+80h] [rbp-80h]
  __int64 v365; // [rsp+88h] [rbp-78h]
  int v366; // [rsp+90h] [rbp-70h]
  int v367; // [rsp+94h] [rbp-6Ch]
  int v368; // [rsp+98h] [rbp-68h]
  int v369; // [rsp+9Ch] [rbp-64h]
  __int64 v370; // [rsp+A0h] [rbp-60h]
  int v371; // [rsp+A8h] [rbp-58h]
  PKSPIN_LOCK SpinLock; // [rsp+B0h] [rbp-50h]
  char v373; // [rsp+B8h] [rbp-48h]
  int v374; // [rsp+BCh] [rbp-44h]
  unsigned int v375; // [rsp+C0h] [rbp-40h]
  unsigned int v376; // [rsp+C4h] [rbp-3Ch]
  __int64 v377; // [rsp+C8h] [rbp-38h]
  __int64 v378; // [rsp+D0h] [rbp-30h]
  unsigned __int16 v379; // [rsp+D8h] [rbp-28h]
  __int64 v380; // [rsp+E0h] [rbp-20h]
  int v381; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v382; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int16 v383[2]; // [rsp+F8h] [rbp-8h] BYREF
  unsigned __int16 v384; // [rsp+FCh] [rbp-4h] BYREF
  unsigned __int16 v385[2]; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int16 v386; // [rsp+104h] [rbp+4h] BYREF
  unsigned __int16 v387[2]; // [rsp+108h] [rbp+8h] BYREF
  unsigned __int16 v388; // [rsp+10Ch] [rbp+Ch] BYREF
  unsigned int v389; // [rsp+110h] [rbp+10h]
  __int64 v390; // [rsp+118h] [rbp+18h]
  unsigned int v391; // [rsp+120h] [rbp+20h]
  unsigned int v392; // [rsp+124h] [rbp+24h]
  unsigned int v393; // [rsp+128h] [rbp+28h]
  int v394; // [rsp+12Ch] [rbp+2Ch]
  char *v395; // [rsp+130h] [rbp+30h]
  unsigned __int64 v396; // [rsp+138h] [rbp+38h]
  __int64 v397; // [rsp+140h] [rbp+40h]
  unsigned __int64 v398; // [rsp+148h] [rbp+48h]
  __int64 *v399; // [rsp+150h] [rbp+50h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+158h] [rbp+58h] BYREF
  int v401; // [rsp+15Ch] [rbp+5Ch]
  TABLE_SEARCH_RESULT v402; // [rsp+160h] [rbp+60h] BYREF
  TABLE_SEARCH_RESULT v403; // [rsp+164h] [rbp+64h] BYREF
  TABLE_SEARCH_RESULT v404; // [rsp+168h] [rbp+68h] BYREF
  TABLE_SEARCH_RESULT v405; // [rsp+16Ch] [rbp+6Ch] BYREF
  TABLE_SEARCH_RESULT v406; // [rsp+170h] [rbp+70h] BYREF
  TABLE_SEARCH_RESULT v407; // [rsp+174h] [rbp+74h] BYREF
  __int64 v408; // [rsp+178h] [rbp+78h]
  __int64 *v409; // [rsp+180h] [rbp+80h]
  char *v410; // [rsp+188h] [rbp+88h]
  PVOID NodeOrParent; // [rsp+190h] [rbp+90h] BYREF
  __int64 v412; // [rsp+198h] [rbp+98h]
  __int64 v413; // [rsp+1A0h] [rbp+A0h]
  char v414[8]; // [rsp+1A8h] [rbp+A8h] BYREF
  PVOID v415; // [rsp+1B0h] [rbp+B0h] BYREF
  PVOID v416; // [rsp+1B8h] [rbp+B8h] BYREF
  PVOID v417; // [rsp+1C0h] [rbp+C0h] BYREF
  PVOID v418; // [rsp+1C8h] [rbp+C8h] BYREF
  PVOID v419; // [rsp+1D0h] [rbp+D0h] BYREF
  PVOID v420; // [rsp+1D8h] [rbp+D8h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+1E0h] [rbp+E0h] BYREF
  _QWORD v422[4]; // [rsp+1F8h] [rbp+F8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v423; // [rsp+218h] [rbp+118h] BYREF
  struct _KLOCK_QUEUE_HANDLE v424; // [rsp+230h] [rbp+130h] BYREF
  struct _KLOCK_QUEUE_HANDLE v425; // [rsp+248h] [rbp+148h] BYREF
  struct _KLOCK_QUEUE_HANDLE v426; // [rsp+260h] [rbp+160h] BYREF
  struct _KLOCK_QUEUE_HANDLE v427; // [rsp+278h] [rbp+178h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+290h] [rbp+190h] BYREF
  struct _KLOCK_QUEUE_HANDLE v429; // [rsp+2A8h] [rbp+1A8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v430; // [rsp+2C0h] [rbp+1C0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v431; // [rsp+2D8h] [rbp+1D8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v432; // [rsp+2F0h] [rbp+1F0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v433; // [rsp+308h] [rbp+208h] BYREF
  struct _KLOCK_QUEUE_HANDLE v434; // [rsp+320h] [rbp+220h] BYREF
  struct _KLOCK_QUEUE_HANDLE v435; // [rsp+338h] [rbp+238h] BYREF
  struct _KLOCK_QUEUE_HANDLE v436; // [rsp+350h] [rbp+250h] BYREF
  struct _KLOCK_QUEUE_HANDLE v437; // [rsp+368h] [rbp+268h] BYREF
  struct _KLOCK_QUEUE_HANDLE v438; // [rsp+380h] [rbp+280h] BYREF
  struct _KLOCK_QUEUE_HANDLE v439; // [rsp+398h] [rbp+298h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v440; // [rsp+3B0h] [rbp+2B0h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v441; // [rsp+3C8h] [rbp+2C8h] BYREF
  char v442[8]; // [rsp+3E0h] [rbp+2E0h] BYREF
  char v443[8]; // [rsp+3E8h] [rbp+2E8h] BYREF
  char v444[8]; // [rsp+3F0h] [rbp+2F0h] BYREF
  char v445[8]; // [rsp+3F8h] [rbp+2F8h] BYREF
  char v446[8]; // [rsp+400h] [rbp+300h] BYREF
  char v447[8]; // [rsp+408h] [rbp+308h] BYREF
  char v448[8]; // [rsp+410h] [rbp+310h] BYREF
  _BYTE v449[32]; // [rsp+418h] [rbp+318h] BYREF

  v10 = *(char **)(a1 + 40);
  v11 = a4;
  v13 = a5;
  v14 = a2;
  v395 = a9;
  v365 = a7;
  v409 = a8;
  v399 = a10;
  v408 = *(_QWORD *)(a1 + 512);
  v15 = *((_QWORD *)v10 + 2);
  v370 = a1;
  v364 = a4;
  Buf2 = a2;
  v379 = *(_WORD *)(v15 + 6);
  v16 = (__int64 (__fastcall *)(_QWORD))*((_QWORD *)v10 + 20);
  v389 = a5;
  v410 = v10;
  v17 = v16(a2);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v19 = 0LL;
  v376 = v17;
  v358 = 0;
  *(_DWORD *)a9 = 0;
  v357 = 0LL;
  v363 = 0LL;
  v369 = 0;
  *v409 = 0LL;
  v391 = 0;
  v359 = 0LL;
  v377 = 0LL;
  v367 = 0;
  v392 = 0;
  v360 = 0LL;
  v380 = 0LL;
  v361 = 0;
  v393 = 0;
  LOBYTE(v368) = 0;
  LOBYTE(v366) = 0;
  LOBYTE(v371) = 0;
  LOBYTE(v374) = 0;
  if ( v399 )
    *v399 = 0LL;
  if ( v17 == 5 )
    return 3221226021LL;
  v394 = (*((__int64 (__fastcall **)(_BYTE *))v10 + 19))(v14);
  if ( v376 == 3 && (!v365 || (*(_BYTE *)(v365 + 20) & 8) == 0) )
  {
    if ( !v11 )
    {
      if ( v365 )
        MulticastAddressOnNextInterface = IppFindMulticastAddressOnNextInterface(v370, v365, v14, a5);
      else
        MulticastAddressOnNextInterface = IppFindAddressInScope(v370, a5, v14);
      AddressInAddressSetUnderLock = MulticastAddressOnNextInterface;
LABEL_217:
      if ( AddressInAddressSetUnderLock )
      {
        *v409 = AddressInAddressSetUnderLock;
        if ( v11 && v365 )
          *(_BYTE *)(v365 + 20) |= 8u;
        return 0LL;
      }
      v10 = v410;
      goto LABEL_5;
    }
    v118 = KfRaiseIrql(2u);
    memset(&v424, 0, sizeof(v424));
    _InterlockedIncrement((volatile signed __int32 *)v11 + 98);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v11 + 48) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v11 + 98);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v11 + 48, &v424);
      _InterlockedIncrement((volatile signed __int32 *)v11 + 98);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v424);
    }
    if ( (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)(*(_QWORD *)v11 + 40LL) + 160LL))(Buf2) != 3 )
    {
      AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(v364, Buf2, 1LL);
      if ( AddressInAddressSetUnderLock )
      {
        v11 = v364;
      }
      else
      {
        AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(v364, Buf2, 4LL);
        v11 = v364;
        if ( !AddressInAddressSetUnderLock )
          AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(v364, Buf2, 2LL);
      }
      goto LABEL_215;
    }
    v119 = v364 + 672;
    v120 = (char *)*((_QWORD *)v364 + 84);
    if ( *((_QWORD *)v364 + 85) )
    {
      if ( v120 == v119 )
      {
LABEL_210:
        v120 = 0LL;
        v122 = TableInsertAsLeft;
      }
      else
      {
        v121 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v364 + 40LL) + 16LL) + 6LL);
        while ( memcmp(v120 + 152, Buf2, v121) )
        {
          v120 = *(char **)v120;
          if ( v120 == v119 )
            goto LABEL_210;
        }
        v122 = TableFoundNode;
        v119 = v120;
      }
      v19 = v360;
      NodeOrParent = v119;
      SearchResult = v122;
    }
    else
    {
      v296 = (char *)RtlLookupElementGenericTableFullAvl(
                       *((PRTL_AVL_TABLE *)v364 + 84),
                       (char *)Buf2 - 120,
                       &NodeOrParent,
                       &SearchResult);
      if ( !v296 )
        goto LABEL_213;
      v120 = v296 - 32;
    }
    if ( v120 )
    {
      v127 = *((_QWORD *)v120 - 5);
      AddressInAddressSetUnderLock = (__int64)(v120 - 72);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v127
                                        + (unsigned int)(*(_DWORD *)(v127 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v127 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v127 + 24), 2uLL);
      goto LABEL_214;
    }
LABEL_213:
    AddressInAddressSetUnderLock = 0LL;
LABEL_214:
    v11 = v364;
LABEL_215:
    _InterlockedDecrement((volatile signed __int32 *)v11 + 98);
    KeLowerIrql(v118);
    if ( AddressInAddressSetUnderLock
      && *(_DWORD *)(AddressInAddressSetUnderLock + 24) == 1
      && *(int *)(AddressInAddressSetUnderLock + 104) < 3 )
    {
      IppDereferenceLocalAddress(AddressInAddressSetUnderLock);
      AddressInAddressSetUnderLock = 0LL;
    }
    v14 = Buf2;
    goto LABEL_217;
  }
LABEL_5:
  v20 = v379;
  if ( a3 )
    v21 = *(_DWORD *)&v14[v379 - 4] & *(_DWORD *)(v379 + a3 - 4);
  else
    v21 = *(_DWORD *)&v14[v379 - 4];
  v401 = 1103515245 * v21 + 12345;
  if ( a3 )
    v395[1] |= 8u;
  v375 = 0;
  if ( (*((unsigned int (__fastcall **)(_BYTE *))v10 + 20))(v14) == 3 )
  {
    v126 = *((_DWORD *)v10 + 19);
LABEL_236:
    v375 = v126;
    goto LABEL_11;
  }
  if ( (*((unsigned int (__fastcall **)(_BYTE *))v10 + 19))(v14) == 2 )
  {
    v126 = *((_DWORD *)v10 + 18);
    goto LABEL_236;
  }
LABEL_11:
  (*((void (__fastcall **)(_BYTE *, _QWORD, _QWORD, _QWORD, _BYTE *, _WORD *))v10 + 21))(
    v14,
    (unsigned __int8)(8 * v20),
    0LL,
    0LL,
    v449,
    v356);
  v22 = v370;
  memset(&v425, 0, sizeof(v425));
  v23 = (KSPIN_LOCK *)(v370 + 192);
  v24 = LockArray_high & *(_DWORD *)(v370 + 200);
  v396 = LockArray_high;
  v25 = (volatile signed __int32 *)(v370 + 192 + ((v24 + 1) << 6));
  _InterlockedIncrement(v25);
  if ( !KeTestSpinLock(v23) )
  {
    _InterlockedDecrement(v25);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v23, &v425);
    _InterlockedIncrement(v25);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v425);
  }
  v26 = v365;
  if ( v365 )
  {
    v256 = *(_BYTE *)(v365 + 20);
    if ( (v256 & 1) != 0 )
    {
      v258 = -1073741275;
      goto LABEL_548;
    }
    if ( (v256 & 4) != 0 )
    {
      v139 = *(_DWORD *)(v365 + 16) == -1;
      *(_BYTE *)(v365 + 20) = v256 & 0xFB;
      if ( v139 )
        *(_DWORD *)(v26 + 16) = *(_DWORD *)(v22 + 20);
    }
  }
  v27 = v394;
  v378 = v394;
  v28 = a6;
  if ( (int)PtGetLongestMatch(v408, v449, &v382) < 0 )
  {
LABEL_358:
    v30 = v375;
LABEL_359:
    v83 = v369;
    goto LABEL_121;
  }
  while ( 2 )
  {
    PtGetKey(v382, v414, v356);
    v30 = v375;
    if ( v356[0] < v375 )
      goto LABEL_359;
    v31 = v382;
    while ( 1 )
    {
      v32 = (unsigned __int8)byte_1C020AC95;
      v397 = *(_QWORD *)(v31 + 8) - 8LL;
      LOBYTE(v32) = byte_1C020AC95 & 2;
      v33 = (byte_1C020AC95 & 2) != 0;
      v34 = 0;
      v373 = 0;
      LOBYTE(v29) = 1;
      v35 = 0;
      if ( v28 != -1 && v28 != *(_DWORD *)(*(_QWORD *)(v31 + 48) + 1008LL) )
      {
        v35 = 1;
        goto LABEL_321;
      }
      if ( v26 )
      {
        v35 = 2;
        LOBYTE(v29) = v356[0] < *(_WORD *)v26;
        if ( v356[0] < *(_WORD *)v26 )
          v35 = 0;
        if ( *(_DWORD *)(v31 + 56) > *(_DWORD *)(v26 + 16) )
        {
          v35 = 3;
LABEL_320:
          v34 = 1;
          v373 = 1;
LABEL_321:
          if ( v33 )
            IppLogRouteBlockedEvent(v370, (_DWORD)v14, v31, (_DWORD)v364, v13, v35);
          v395[1] ^= (v395[1] ^ (2 * v34)) & 2;
          goto LABEL_118;
        }
        if ( v356[0] >= *(_WORD *)v26 )
          goto LABEL_320;
      }
      v36 = *(_QWORD *)(v31 + 48);
      if ( (*(_BYTE *)(v36 + 403) & 1) != 0 && !v356[0] )
      {
        v35 = 4;
        goto LABEL_321;
      }
      v37 = *(_BYTE *)(v36 + 422);
      v38 = v37;
      LOBYTE(v38) = v37 & 1;
      if ( ((v37 & 1) != 0 || (v37 & 2) != 0 && (unsigned __int8)IppIsOffLinkRoute(v31, v38, v32, v29))
        && v28 == -1
        && !v364
        && ((v13 >> 28) - 1 > 2 || (v13 & 0xFFFFFFF) == 0) )
      {
        v35 = 5;
        if ( !(_BYTE)v38 )
          v35 = 10;
        goto LABEL_321;
      }
      if ( !(_BYTE)v29 )
        goto LABEL_321;
      v39 = (_BYTE)v32 != 0;
      v40 = v370;
      v41 = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)(v370 + 40) + 160LL))(v14);
      if ( !*(_DWORD *)(v31 + 100) )
      {
        v117 = 7;
LABEL_194:
        if ( v39 )
          IppLogRouteBlockedEvent(v40, (_DWORD)v14, v31, (_DWORD)v364, v13, v117);
        goto LABEL_118;
      }
      v42 = *(_QWORD *)(v31 + 48);
      if ( !*(_DWORD *)(v42 + 32) && v41 == 4 )
      {
        v40 = v370;
        v117 = 6;
        goto LABEL_194;
      }
      v43 = *(_QWORD *)(v31 + 144);
      v390 = 0LL;
      v44 = 0LL;
      if ( !v43 )
      {
        if ( v410 != &Ipv4Global
          || *v14 != 127
          || (v298 = *(_DWORD *)v14, *(_DWORD *)v14 == in4addr_loopback)
          || v298 == `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1
          || v298 == `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2 )
        {
          memset(&LockHandle, 0, sizeof(LockHandle));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v42 + 288), &LockHandle);
          while ( *(_DWORD *)(v42 + 296) )
            ;
          v353 = v376;
          if ( v376 == 2 )
            v353 = 1;
          SpinLock = *(PKSPIN_LOCK *)(v42 + 336);
          v46 = (_RTL_DYNAMIC_HASH_TABLE *)(SpinLock + 2);
          memset(&Context, 0, sizeof(Context));
          v47 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v42 + 40LL) + 16LL) + 6LL);
          v48 = RtlCompute37Hash((unsigned int)g_37HashSeed, Buf2, v47);
          v49 = RtlCompute37Hash(v48, v42 + 8, 4LL) | 0x80000000;
          memset(&v426, 0, sizeof(v426));
          v50 = SpinLock;
          *(_OWORD *)&Context.ChainHead = 0LL;
          _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
          if ( !KeTestSpinLock(v50) )
          {
            v295 = SpinLock;
            _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(v295, &v426);
            _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v426);
          }
          NextEntryHashTable = RtlLookupEntryHashTable(v46, v49, &Context);
          if ( NextEntryHashTable )
          {
            v52 = Buf2;
            do
            {
              p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
              if ( NextEntryHashTable[-2].Signature == v42
                && !memcmp(p_Blink + 17, v52, v47)
                && (!v44 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v44 + 64)) )
              {
                v44 = (__int64)p_Blink;
              }
              NextEntryHashTable = RtlGetNextEntryHashTable(v46, &Context);
            }
            while ( NextEntryHashTable );
            v13 = v389;
            if ( v44 )
            {
              if ( *(_DWORD *)(v44 + 4) == 1 )
              {
                v54 = *(_BYTE *)(v44 + 69);
                if ( (v54 & 1) == 0 && (v54 & 8) != 0 )
                {
                  _InterlockedDecrement((volatile signed __int32 *)(v42 + 308));
                  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v42 + 336) + 56LL));
                  if ( *(int *)(v42 + 308) < 0 )
                    *(_DWORD *)(v42 + 308) = 0;
                  v55 = *(_QWORD *)(v42 + 336);
                  if ( *(int *)(v55 + 56) < 0 )
                    *(_DWORD *)(v55 + 56) = 0;
                }
              }
              _InterlockedIncrement((volatile signed __int32 *)(v44 + 4));
            }
          }
          _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
          if ( v44 )
            goto LABEL_54;
          if ( v353 == 3 && (*(_DWORD *)(*(_QWORD *)(v42 + 40) + 36LL) & 2) == 0 )
          {
            v44 = 0LL;
LABEL_54:
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            if ( !v44 )
              goto LABEL_640;
            v27 = v378;
            goto LABEL_56;
          }
          v131 = *(_QWORD *)(*(_QWORD *)(v42 + 112) + 56LL);
          v132 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          v398 = v132;
          v133 = (void *)FsbAllocateAtDpcLevel(v131);
          v44 = (__int64)v133;
          if ( v133 )
          {
            memset(v133, 0, 0x88uLL);
            *(_DWORD *)v44 = 1701736521;
            *(_QWORD *)(v44 + 8) = v42;
            RtlInitializeTimerWheelEntry(0LL, v44 + 72, 0LL, 0LL);
            *(_QWORD *)(v44 + 128) = v44 + 120;
            *(_QWORD *)(v44 + 120) = v44 + 120;
            *(_DWORD *)(v44 + 64) = 7;
          }
          else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
          {
            McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
          }
          if ( !v44 )
          {
LABEL_308:
            if ( (*(_DWORD *)(v42 + 352) & 1) != 0
              && *(_DWORD *)(*(_QWORD *)(v42 + 336) + 56LL) > *(_DWORD *)(*(_QWORD *)(v42 + 336) + 60LL) )
            {
              IppFlushNeighborSet(v42, (unsigned int)v132, 0LL);
            }
            goto LABEL_54;
          }
          v134 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v44 + 8) + 40LL) + 16LL) + 6LL);
          v135 = MEMORY[0xFFFFF78000000008];
          *(_DWORD *)(v44 + 36) = v353;
          v136 = Buf2;
          *(_DWORD *)(v44 + 24) = v135 / 0x2710 / 0x1F4 - 1;
          memmove((void *)(v44 + 136), v136, v134);
          *(_BYTE *)(v44 + 69) |= 0x80u;
          v137 = *(_QWORD *)(v44 + 8);
          v138 = *(_BYTE *)(v44 + 69);
          v355 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v137 + 40LL) + 16LL) + 6LL);
          memset(v422, 0, sizeof(v422));
          if ( (v138 & 1) != 0 )
            goto LABEL_732;
          if ( (v138 & 0x10) != 0 )
          {
            IppInspectNeighborDiscoveryComplete(v44, 0LL, 0LL, 0LL);
            *(_BYTE *)(v44 + 69) &= ~0x10u;
          }
          v422[0] = *(_QWORD *)(v137 + 104);
          v422[1] = v44 + 136;
          v139 = *(_DWORD *)(v44 + 36) == 4;
          v422[2] = v44 + v355 + 136LL;
          if ( v139 )
            v422[1] = &in4addr_broadcast;
          if ( (*(unsigned int (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(v137 + 112) + 24LL) + 48LL))(v422) == 1 )
          {
            memset((void *)(v44 + v355 + 136LL), 0, 0x20uLL);
            if ( (byte_1C020AC97 & 0x40) != 0 )
              IppTraceNeighborState(v44, 0LL, 0LL);
            *(_DWORD *)(v44 + 64) = 0;
          }
          else
          {
            if ( *(char *)(v137 + 400) < 0 && *(_DWORD *)(v44 + 36) == 1 )
            {
              if ( (byte_1C020AC97 & 0x40) != 0 )
                IppTraceNeighborState(v44, 4LL, 0LL);
              v140 = 4;
            }
            else
            {
              if ( (byte_1C020AC97 & 0x40) != 0 )
                IppTraceNeighborState(v44, 6LL, 0LL);
              v140 = 6;
            }
            *(_DWORD *)(v44 + 64) = v140;
            *(_BYTE *)(v44 + 69) |= 0x20u;
          }
          v141 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
          v142 = (unsigned int)((v141 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v141) >> 1)) >> 8)
               - 3 * *(_DWORD *)(v137 + 448)
               - *(_DWORD *)(v137 + 444);
          *(_DWORD *)(v44 + 32) = v142 - 131;
          *(_DWORD *)(v44 + 28) = v142 - 131;
          v143 = *(_BYTE *)(v44 + 69) & 0xF9 | 4;
          v139 = *(_BYTE *)(v44 + 68) == 0;
          *(_BYTE *)(v44 + 69) = v143;
          if ( !v139 )
          {
            *(_BYTE *)(v44 + 68) = 0;
            *(_BYTE *)(v44 + 69) = v143 | 0x80;
          }
          if ( (v144 = v422[3], *(_QWORD *)(v44 + 112) = 0LL, *(_QWORD *)(v44 + 104) = 0LL, !v144)
            && ((v254 = *(_QWORD *)(v137 + 360), v254 == v137 + 360) ? (v144 = 0LL) : (v144 = v254 - 64), !v144)
            || *(_QWORD *)(v144 + 48) )
          {
LABEL_732:
            IppCleanupNeighbor(v44);
            v44 = 0LL;
LABEL_307:
            LODWORD(v132) = v398;
            goto LABEL_308;
          }
          v145 = *(_QWORD *)(v44 + 16);
          if ( v145 != v144 )
          {
            if ( v145 )
              IppDereferenceSubInterface(v145, v141, v142, 0LL);
            *(_QWORD *)(v44 + 16) = v144;
            _InterlockedIncrement((volatile signed __int32 *)(v144 + 4));
          }
          v146 = *(__int64 **)(v44 + 8);
          v147 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
          memset(&v427, 0, sizeof(v427));
          *(_DWORD *)(v44 + 4) = 1;
          v148 = *v146;
          SpinLock = (PKSPIN_LOCK)(v147 / 0x1F4);
          v149 = RtlCompute37Hash(
                   (unsigned int)g_37HashSeed,
                   Buf2,
                   *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v148 + 40) + 16LL) + 6LL));
          v150 = RtlCompute37Hash(v149, v146 + 1, 4LL);
          v151 = v146[42];
          v152 = v150 | 0x80000000;
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v151, &v427);
          while ( *(_DWORD *)(v151 + 8) )
            ;
          v153 = v146[42];
          ++*((_DWORD *)v146 + 76);
          RtlInsertEntryHashTable(
            (PRTL_DYNAMIC_HASH_TABLE)(v153 + 16),
            (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v44 + 40),
            v152,
            0LL);
          v154 = v146[42];
          v155 = 8;
          if ( *(_DWORD *)(v154 + 36) > (unsigned int)(4 * *(_DWORD *)(v154 + 40)) )
          {
            do
            {
              if ( !RtlExpandHashTable((PRTL_DYNAMIC_HASH_TABLE)(v154 + 16)) )
                break;
              --v155;
              if ( *(_DWORD *)(v154 + 36) <= (unsigned int)(4 * *(_DWORD *)(v154 + 40)) )
                break;
            }
            while ( v155 );
          }
          v156 = (unsigned int)SpinLock;
          if ( *((_DWORD *)v146 + 86) == (_DWORD)SpinLock )
          {
            v157 = ++*((_DWORD *)v146 + 87);
          }
          else
          {
            *((_DWORD *)v146 + 87) = 1;
            v157 = 1;
            *((_DWORD *)v146 + 86) = v156;
          }
          if ( v157 > 0x1F4 )
            *((_DWORD *)v146 + 88) |= 1u;
          if ( *(_DWORD *)(v146[42] + 56) > *(_DWORD *)(v146[42] + 60) || (v146[44] & 1) != 0 || v146[40] )
          {
            NextExpirationTimerWheelTick = v156 + 1;
            if ( v156 == -1 )
              NextExpirationTimerWheelTick = 1;
          }
          else
          {
            v158 = v146[41];
            NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v158);
            if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(v158) )
              RtlSuspendTimerWheel(v158);
            if ( NextExpirationTimerWheelTick )
            {
              if ( (int)(NextExpirationTimerWheelTick - v156) <= 0 )
              {
                NextExpirationTimerWheelTick = v156 + 1;
                if ( v156 == -1 )
                  NextExpirationTimerWheelTick = 1;
              }
            }
          }
          KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
          if ( !IppTimerAperiodicMode || !IppTimerInitialWakeupComplete || !NextExpirationTimerWheelTick )
          {
LABEL_299:
            KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v427);
            *(_BYTE *)(v44 + 69) |= 8u;
            v161 = *(__int64 **)(v44 + 8);
            v162 = *v161;
            v163 = *(_QWORD *)(*v161 + 40);
            if ( (*(_BYTE *)(*v161 + 64) & 0x40) != 0 )
            {
              while ( 1 )
              {
                v164 = *(_DWORD *)(v163 + 17432);
                if ( (v164 & 1) != 0 )
                  break;
                if ( v164 == _InterlockedCompareExchange((volatile signed __int32 *)(v163 + 17432), v164 + 2, v164) )
                {
                  v165 = *(_QWORD *)(v163 + 17424) + 144LL;
                  do
                  {
                    if ( (*(_DWORD *)v165 & 1) != 0 )
                    {
                      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v163 + 17432), 0xFFFFFFFE) == 3 )
                        NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(v163 + 17424) + 16LL));
                      goto LABEL_306;
                    }
                    v166 = *(_DWORD *)v165;
                  }
                  while ( v166 != _InterlockedCompareExchange((volatile signed __int32 *)v165, v166 + 2, v166) );
                  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x676E7049u);
                  if ( PoolWithTag )
                  {
                    *PoolWithTag = 0LL;
                    PoolWithTag[4] = 0LL;
                    PoolWithTag[5] = 0LL;
                    PoolWithTag[6] = 0LL;
                    PoolWithTag[1] = IppNotifyNeighborChangeAtPassive;
                    *((_DWORD *)PoolWithTag + 6) = 1;
                    *((_DWORD *)PoolWithTag + 7) = 1;
                    PoolWithTag[2] = v44;
                    _InterlockedIncrement((volatile signed __int32 *)(v44 + 4));
                    NetioInsertWorkQueue(v162 + 80, PoolWithTag);
                    IppTraceNeighborChangeNotificationEvent(v44, 0);
                  }
                  else
                  {
                    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v165, 0xFFFFFFFE) == 3 )
                      KeSetEvent((PRKEVENT)(v165 + 8), 0, 0);
                    IppDereferenceNsiClientContext(v163);
                    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
                      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
                  }
                  break;
                }
              }
            }
LABEL_306:
            ++*(_DWORD *)(v44 + 4);
            goto LABEL_307;
          }
          if ( IppTimerNextExpirationTick && (int)(NextExpirationTimerWheelTick - IppTimerNextExpirationTick) >= 0 )
          {
            UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
            v160 = 5000000 * (NextExpirationTimerWheelTick - (unsigned __int64)v156);
            if ( v160 >= (__int64)(IppTimerLastSetUnbiasedInterruptTime - UnbiasedInterruptTime - IppTimerLastSetDueTime) )
              goto LABEL_299;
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
              IppTimerNextExpirationTick = v156 + 1;
              if ( v156 == -1 )
                IppTimerNextExpirationTick = 1;
            }
            IppTimerReschedule(v156, IppTimerAperiodicMode, v160);
          }
          goto LABEL_299;
        }
        if ( (int)IppFindOrCreateLocalEphemeralAddressAtDpc((int)v14) < 0 )
        {
          v19 = v360;
LABEL_926:
          v26 = v365;
          v258 = -1073741670;
LABEL_548:
          _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)v396 & *(_DWORD *)(v370 + 200)) + 1LL) << 6)
                                                          + v370
                                                          + 192));
          goto LABEL_549;
        }
LABEL_160:
        v58 = 2;
        v354 = 2;
        goto LABEL_64;
      }
      if ( (*(_BYTE *)(v31 + 28) & 1) != 0 )
      {
        v104 = *(_QWORD *)(v43 + 32);
        v105 = HIDWORD(KeGetPcr()[1].LockArray);
        v390 = v43;
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v104 + *(_DWORD *)(v104 + 16) * (v105 % *(_DWORD *)(v104 + 20))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v104 + 24), 2uLL);
        v376 = *(_DWORD *)(v390 + 24);
        goto LABEL_160;
      }
      v44 = v43;
      _InterlockedIncrement((volatile signed __int32 *)(v43 + 4));
LABEL_56:
      if ( (*(_BYTE *)(*(_QWORD *)(v44 + 8) + 403LL) & 8) != 0 )
      {
        if ( *(_DWORD *)(v44 + 64) != 6 && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v44 + 8) + 40LL) + 36LL) & 0x10) != 0
          || (v299 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, (unsigned int)(v299 - *(_DWORD *)(v44 + 32)) < 0x78)
          || (v300 = *(_QWORD *)(v44 + 8), (*(_DWORD *)(*(_QWORD *)(v300 + 40) + 36LL) & 0x10) == 0)
          && *(char *)(v300 + 400) >= 0
          || (*(_BYTE *)(v44 + 69) & 1) != 0 )
        {
          v58 = 1;
          v354 = 1;
        }
        else
        {
          v301 = v300 + 288;
          memset(&v429, 0, sizeof(v429));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v300 + 288), &v429);
          while ( *(_DWORD *)(v301 + 8) )
            ;
          *(_DWORD *)(v44 + 32) = v299;
          v354 = 2;
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v429);
          v58 = 2;
        }
      }
      else
      {
        v56 = *(_QWORD *)(v44 + 16);
        memset(&v430, 0, sizeof(v430));
        v57 = *(_QWORD *)(v56 + 8);
        _InterlockedIncrement((volatile signed __int32 *)(v57 + 296));
        if ( !KeTestSpinLock((PKSPIN_LOCK)(v57 + 288)) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v57 + 296));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v57 + 288), &v430);
          _InterlockedIncrement((volatile signed __int32 *)(v57 + 296));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v430);
        }
        if ( *(_DWORD *)(v56 + 88) == 1 )
          v58 = *(_BYTE *)(v44 + 68) ? 1 : 2;
        else
          v58 = 0;
        _InterlockedDecrement((volatile signed __int32 *)(v57 + 296));
        v354 = v58;
      }
      LODWORD(v14) = (_DWORD)Buf2;
LABEL_64:
      v59 = v390;
      v60 = (12345 - 1043968403 * (v401 ^ *(_DWORD *)(v379 + v31 + 156))) & 0x7FFFFFFF;
      if ( v44 )
        v59 = v44;
      if ( v364 )
      {
        if ( v364 != *(char **)(v31 + 48) )
          goto LABEL_68;
      }
      else if ( (v13 & 0xFFFFFFF) != 0 )
      {
        v107 = *(_QWORD *)(v31 + 48);
        if ( v27 <= 1 )
          v108 = *(_DWORD *)(v107 + 8);
        else
          v108 = v27 < 14 ? *(_DWORD *)(v107 + 4 * v27 + 768) & 0xFFFFFFF : **(_DWORD **)v107;
        if ( (v13 & 0xFFFFFFF) != v108 )
        {
LABEL_68:
          if ( (byte_1C020AC95 & 2) != 0 )
            IppLogRouteBlockedEvent(v370, (_DWORD)v14, v31, (_DWORD)v364, v13, 9 - (v364 != 0LL));
          goto LABEL_70;
        }
      }
      v29 = v391;
      v109 = (unsigned __int8)v374;
      if ( !*(_QWORD *)(v31 + 144) )
        v109 = 1;
      v412 = v363;
      v413 = v357;
      v374 = v109;
      LODWORD(SpinLock) = v369;
      LODWORD(v398) = v391;
      v110 = (byte_1C020AC95 & 2) != 0;
      v381 = 0;
      if ( !v357 )
        goto LABEL_172;
      v291 = IppCompareRoutes(v31, v58, v60, v363, v369, v391, (__int64)&v381);
      if ( v291 > 0 )
      {
        if ( v369 == 1 && !(_BYTE)v368 )
        {
          v302 = IppCompareRoutes(v31, v354, 0, v363, 2, 0, 0LL);
          v29 = (unsigned __int8)v368;
          if ( v302 < v291 )
            v29 = 1LL;
          v368 = v29;
        }
        if ( v110 )
          IppLogRouteSelectionEvent(v370, (_DWORD)Buf2, v31, v363, v59, v357, v381);
        if ( *(_DWORD *)v357 == 1634496585 )
        {
          IppDereferenceLocalAddress(v357);
        }
        else if ( *(_DWORD *)v357 == 1701736521 )
        {
          IppDereferenceNeighbor(v357);
        }
        v58 = v354;
LABEL_172:
        if ( *(_DWORD *)v59 == 1634496585 )
        {
          v111 = *(_QWORD *)(v59 + 32);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v111
                                            + (unsigned int)(*(_DWORD *)(v111 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v111 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v111 + 24), 2uLL);
        }
        else if ( *(_DWORD *)v59 == 1701736521 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v59 + 4));
        }
        v357 = v59;
        v112 = v31;
        v363 = v31;
        v369 = v58;
        v391 = v60;
        goto LABEL_176;
      }
      v58 = v354;
      if ( v354 == 1 && !(_BYTE)v368 )
      {
        v303 = IppCompareRoutes(v31, 2, 0, v363, v369, 0, 0LL);
        v304 = v368;
        v58 = 1;
        if ( v303 > v291 )
          v304 = 1;
        LOBYTE(v368) = v304;
      }
      if ( v110 )
      {
        v305 = v381;
        if ( !v291 )
          v305 = 5;
        v381 = v305;
        IppLogRouteSelectionEvent(v370, (_DWORD)Buf2, v363, v31, v357, v59, v305);
        v58 = v354;
      }
      v112 = v363;
LABEL_176:
      if ( v365 )
      {
        if ( v112 == v31 )
        {
          if ( v412 )
          {
            Hop = IppAddQualifiedRouteAndNextHop(v365, v412, v413, (_DWORD)SpinLock, v398);
            if ( Hop < 0 )
            {
LABEL_640:
              v19 = v360;
              goto LABEL_926;
            }
          }
        }
        else if ( (int)IppAddQualifiedRouteAndNextHop(v365, v31, v59, v58, v60) < 0 )
        {
          goto LABEL_640;
        }
      }
LABEL_70:
      if ( !v364 )
        goto LABEL_76;
      if ( (v13 & 0xFFFFFFF) != 0 )
      {
        v61 = *(_QWORD *)(v31 + 48);
        if ( v378 <= 1 )
          v62 = *(_DWORD *)(v61 + 8);
        else
          v62 = v378 >= 14 ? **(_DWORD **)v61 : *(_DWORD *)(v61 + 4 * v378 + 768) & 0xFFFFFFF;
        if ( (v13 & 0xFFFFFFF) != v62 )
          goto LABEL_76;
      }
      v114 = v359;
      if ( !v359 )
      {
        v115 = v354;
LABEL_188:
        if ( *(_DWORD *)v59 == 1634496585 )
        {
          v116 = *(_QWORD *)(v59 + 32);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v116
                                            + (unsigned int)(*(_DWORD *)(v116 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v116 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v116 + 24), 2uLL);
        }
        else if ( *(_DWORD *)v59 == 1701736521 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v59 + 4));
        }
        v359 = (PVOID)v59;
        v377 = v31;
        v367 = v115;
        v392 = v60;
        goto LABEL_76;
      }
      v169 = v367;
      v170 = 0;
      if ( v354 > v367 )
        goto LABEL_788;
      if ( v354 < v367 )
        goto LABEL_504;
      PtGetKey(v31, v447, v383);
      PtGetKey(v377, v442, &v384);
      if ( v383[0] > v384 )
      {
        v169 = v367;
LABEL_788:
        LODWORD(v177) = v377;
        goto LABEL_789;
      }
      if ( v384 > v383[0] )
        goto LABEL_504;
      v29 = 0x346DC5D63886594BLL;
      v171 = *(_QWORD *)(**(_QWORD **)(v31 + 48) + 40LL);
      v172 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v173 = *(_DWORD *)(v31 + 116);
      v174 = (v172 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v172) >> 1)) >> 8;
      if ( v173 == 1 && *(_BYTE *)(v171 + 17632) )
      {
        if ( (unsigned int)(v174 - *(_DWORD *)(v31 + 120)) < *(_DWORD *)(v171 + 17640) )
          goto LABEL_341;
        v307 = 0;
        v308 = 2;
        goto LABEL_766;
      }
      if ( v173 == 2 && (unsigned int)(v174 - *(_DWORD *)(v31 + 120)) >= *(_DWORD *)(v171 + 17636) )
      {
        v307 = 1;
        v308 = 1;
LABEL_766:
        IppUpdateRouteDgdState(v31, v308, 0, 0, v307);
        v29 = 0x346DC5D63886594BLL;
      }
LABEL_341:
      if ( (*(_BYTE *)(v31 + 28) & 0x40) != 0 )
        goto LABEL_772;
      v175 = *(_DWORD *)(v31 + 116);
      if ( v175 )
      {
        if ( v175 != 2
          || *(_DWORD *)(v31 + 136) >= (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v31 + 48) + 40LL)
                                                                        + 17634LL) )
        {
          goto LABEL_772;
        }
        do
        {
          v309 = 1664525 * IppRandomValue + 1013904223;
          v310 = IppRandomValue;
        }
        while ( v310 != _InterlockedCompareExchange(&IppRandomValue, v309, IppRandomValue) );
        if ( (100 * (unsigned __int64)v309) >> 32 >= *(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v31 + 48) + 40LL)
                                                                        + 17635LL) )
        {
LABEL_772:
          v176 = 1;
          goto LABEL_344;
        }
        _InterlockedIncrement((volatile signed __int32 *)(v31 + 136));
        v176 = 0;
      }
      else
      {
        v176 = 0;
      }
LABEL_344:
      v177 = v377;
      v178 = *(_QWORD *)(**(_QWORD **)(v377 + 48) + 40LL);
      v179 = *(_DWORD *)(v377 + 116);
      v180 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v179 != 1 || !*(_BYTE *)(v178 + 17632) )
      {
        if ( v179 != 2 || (unsigned int)(v180 - *(_DWORD *)(v377 + 120)) < *(_DWORD *)(v178 + 17636) )
          goto LABEL_346;
        v311 = 1;
        v312 = 1;
        goto LABEL_778;
      }
      if ( (unsigned int)(v180 - *(_DWORD *)(v377 + 120)) >= *(_DWORD *)(v178 + 17640) )
      {
        v311 = 0;
        v312 = 2;
LABEL_778:
        IppUpdateRouteDgdState(v377, v312, 0, 0, v311);
        v177 = v377;
      }
LABEL_346:
      if ( (*(_BYTE *)(v177 + 28) & 0x40) != 0 )
        goto LABEL_784;
      v181 = *(_DWORD *)(v177 + 116);
      if ( !v181 )
        goto LABEL_348;
      if ( v181 != 2
        || *(_DWORD *)(v177 + 136) >= (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v177 + 48) + 40LL)
                                                                       + 17634LL) )
      {
        goto LABEL_784;
      }
      do
      {
        v313 = 1664525 * IppRandomValue + 1013904223;
        v314 = IppRandomValue;
      }
      while ( v314 != _InterlockedCompareExchange(&IppRandomValue, v313, IppRandomValue) );
      if ( (100 * (unsigned __int64)v313) >> 32 >= *(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v177 + 48) + 40LL)
                                                                      + 17635LL) )
      {
LABEL_784:
        LOBYTE(v181) = 1;
      }
      else
      {
        _InterlockedIncrement((volatile signed __int32 *)(v177 + 136));
        LOBYTE(v181) = 0;
      }
LABEL_348:
      if ( v176 != (_BYTE)v181 )
      {
        if ( v176 )
        {
LABEL_504:
          v170 = -1;
          goto LABEL_353;
        }
LABEL_786:
        v114 = v359;
        v169 = v367;
LABEL_789:
        v115 = v354;
        if ( !(_BYTE)v366 && v169 == 1 )
        {
          v315 = IppCompareRoutes(v31, v354, 0, v177, 2, 0, 0LL);
          v316 = v366;
          if ( v315 < 1 )
            v316 = 1;
          LOBYTE(v366) = v316;
        }
        if ( *v114 == 1634496585 )
        {
          IppDereferenceLocalAddress(v114);
        }
        else if ( *v114 == 1701736521 )
        {
          IppDereferenceNeighbor(v114);
        }
        goto LABEL_188;
      }
      v182 = *(_DWORD *)(v31 + 108) + *(_DWORD *)(*(_QWORD *)(v31 + 48) + 408LL);
      v183 = *(_DWORD *)(*(_QWORD *)(v177 + 48) + 408LL) + *(_DWORD *)(v177 + 108);
      if ( v182 < v183 )
        goto LABEL_786;
      if ( v182 > v183 )
        goto LABEL_504;
      if ( v60 > v392 )
        goto LABEL_786;
      if ( v60 < v392 )
        goto LABEL_504;
LABEL_353:
      if ( !(_BYTE)v366 && v354 == 1 )
        v366 = (int)IppCompareRoutes(v31, 2, 0, v377, v367, 0, 0LL) > v170;
LABEL_76:
      if ( (v13 & 0xFFFFFFF) != 0 )
      {
        v63 = v360;
        if ( !v360 )
          goto LABEL_106;
        v64 = v354;
        v65 = v361;
        v66 = 0;
        if ( v354 < v361 )
        {
          LODWORD(v73) = v380;
          v66 = -1;
        }
        else
        {
          if ( v354 > v361 )
            goto LABEL_545;
          PtGetKey(v31, v443, v385);
          PtGetKey(v380, v444, &v386);
          if ( v385[0] > v386 )
          {
            v64 = v354;
            v65 = v361;
LABEL_545:
            LODWORD(v73) = v380;
LABEL_97:
            if ( v65 == 1 && !(_BYTE)v371 )
              LOBYTE(v371) = (int)IppCompareRoutes(v31, v64, 0, v73, 2, 0, 0LL) < 1;
            if ( *(_DWORD *)v63 == 1634496585 )
            {
              if ( *(_DWORD *)(v63 + 24) == 3 )
              {
                IppDereferenceLocalMulticastAddress(v63);
              }
              else
              {
                v128 = *(_QWORD *)(v63 + 32);
                if ( (_InterlockedExchangeAdd64(
                        (volatile signed __int64 *)(*(_QWORD *)v128
                                                  + (unsigned int)(*(_DWORD *)(v128 + 16)
                                                                 * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                  % *(_DWORD *)(v128 + 20)))),
                        0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                  && !_InterlockedAdd64((volatile signed __int64 *)(v128 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
                {
                  IppCleanupLocalAddress(v63);
                }
              }
            }
            else if ( *(_DWORD *)v63 == 1701736521 )
            {
              v80 = *(_DWORD *)(v63 + 4);
              if ( v80 == 2 )
              {
                if ( (*(_BYTE *)(v63 + 69) & 9) == 8 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v63 + 8) + 308LL));
                  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v63 + 8) + 336LL) + 56LL));
                  v80 = *(_DWORD *)(v63 + 4);
                  goto LABEL_103;
                }
              }
              else
              {
LABEL_103:
                if ( v80 <= 0 )
                  goto LABEL_1020;
              }
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v63 + 4), 0xFFFFFFFF) == 1 )
                IppCleanupNeighbor(v63);
            }
LABEL_106:
            if ( *(_DWORD *)v59 == 1634496585 )
            {
              v81 = *(_QWORD *)(v59 + 32);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v81
                                                + (unsigned int)(*(_DWORD *)(v81 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v81 + 20)))),
                      2uLL) & 1) != 0 )
                _InterlockedExchangeAdd64((volatile signed __int64 *)(v81 + 24), 2uLL);
            }
            else if ( *(_DWORD *)v59 == 1701736521 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v59 + 4));
            }
            v361 = v354;
            v360 = v59;
            v380 = v31;
            v393 = v60;
            goto LABEL_110;
          }
          if ( v386 <= v385[0] )
          {
            v29 = 0x346DC5D63886594BLL;
            v67 = *(_QWORD *)(**(_QWORD **)(v31 + 48) + 40LL);
            v68 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
            v69 = *(_DWORD *)(v31 + 116);
            v70 = (v68 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v68) >> 1)) >> 8;
            if ( v69 == 1 && *(_BYTE *)(v67 + 17632) )
            {
              if ( (unsigned int)(v70 - *(_DWORD *)(v31 + 120)) < *(_DWORD *)(v67 + 17640) )
                goto LABEL_84;
              v317 = 0;
              v318 = 2;
            }
            else
            {
              if ( v69 != 2 || (unsigned int)(v70 - *(_DWORD *)(v31 + 120)) < *(_DWORD *)(v67 + 17636) )
              {
LABEL_84:
                if ( (*(_BYTE *)(v31 + 28) & 0x40) == 0 )
                {
                  v71 = *(_DWORD *)(v31 + 116);
                  if ( !v71 )
                  {
                    v72 = 0;
LABEL_87:
                    v73 = v380;
                    v74 = *(_QWORD *)(**(_QWORD **)(v380 + 48) + 40LL);
                    v75 = *(_DWORD *)(v380 + 116);
                    v76 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
                    if ( v75 == 1 && *(_BYTE *)(v74 + 17632) )
                    {
                      if ( (unsigned int)(v76 - *(_DWORD *)(v380 + 120)) < *(_DWORD *)(v74 + 17640) )
                      {
LABEL_89:
                        if ( (*(_BYTE *)(v73 + 28) & 0x40) != 0 )
                          goto LABEL_821;
                        v77 = *(_DWORD *)(v73 + 116);
                        if ( !v77 )
                          goto LABEL_91;
                        if ( v77 != 2
                          || *(_DWORD *)(v73 + 136) >= (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v73 + 48) + 40LL)
                                                                                        + 17634LL) )
                        {
                          goto LABEL_821;
                        }
                        do
                        {
                          v323 = 1664525 * IppRandomValue + 1013904223;
                          v324 = IppRandomValue;
                        }
                        while ( v324 != _InterlockedCompareExchange(&IppRandomValue, v323, IppRandomValue) );
                        if ( (100 * (unsigned __int64)v323) >> 32 >= *(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v73 + 48) + 40LL)
                                                                                        + 17635LL) )
                        {
LABEL_821:
                          LOBYTE(v77) = 1;
                        }
                        else
                        {
                          _InterlockedIncrement((volatile signed __int32 *)(v73 + 136));
                          LOBYTE(v77) = 0;
                        }
LABEL_91:
                        if ( v72 == (_BYTE)v77 )
                        {
                          v78 = *(_DWORD *)(v31 + 108) + *(_DWORD *)(*(_QWORD *)(v31 + 48) + 408LL);
                          v79 = *(_DWORD *)(v73 + 108) + *(_DWORD *)(*(_QWORD *)(v73 + 48) + 408LL);
                          if ( v78 < v79 )
                            goto LABEL_96;
                          if ( v78 > v79 )
                            goto LABEL_94;
                          if ( v60 > v393 )
                          {
LABEL_96:
                            v64 = v354;
                            v63 = v360;
                            v65 = v361;
                            goto LABEL_97;
                          }
                          if ( v60 < v393 )
LABEL_94:
                            v66 = -1;
                          v65 = v361;
                          v64 = v354;
                        }
                        else
                        {
                          v64 = v354;
                          v65 = v361;
                          if ( !v72 )
                          {
                            v63 = v360;
                            goto LABEL_97;
                          }
                          v66 = -1;
                        }
                        goto LABEL_181;
                      }
                      v321 = 0;
                      v322 = 2;
                    }
                    else
                    {
                      if ( v75 != 2 || (unsigned int)(v76 - *(_DWORD *)(v380 + 120)) < *(_DWORD *)(v74 + 17636) )
                        goto LABEL_89;
                      v321 = 1;
                      v322 = 1;
                    }
                    IppUpdateRouteDgdState(v380, v322, 0, 0, v321);
                    v73 = v380;
                    goto LABEL_89;
                  }
                  if ( v71 == 2
                    && *(_DWORD *)(v31 + 136) < (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v31 + 48)
                                                                                             + 40LL)
                                                                                 + 17634LL) )
                  {
                    do
                    {
                      v319 = 1664525 * IppRandomValue + 1013904223;
                      v320 = IppRandomValue;
                    }
                    while ( v320 != _InterlockedCompareExchange(&IppRandomValue, v319, IppRandomValue) );
                    if ( (100 * (unsigned __int64)v319) >> 32 < *(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v31 + 48)
                                                                                               + 40LL)
                                                                                   + 17635LL) )
                    {
                      _InterlockedIncrement((volatile signed __int32 *)(v31 + 136));
                      v72 = 0;
                      goto LABEL_87;
                    }
                  }
                }
                v72 = 1;
                goto LABEL_87;
              }
              v317 = 1;
              v318 = 1;
            }
            IppUpdateRouteDgdState(v31, v318, 0, 0, v317);
            v29 = 0x346DC5D63886594BLL;
            goto LABEL_84;
          }
          LODWORD(v73) = v380;
          v66 = -1;
          v65 = v361;
          v64 = v354;
        }
LABEL_181:
        if ( !(_BYTE)v371 && v64 == 1 )
        {
          v113 = (unsigned __int8)v371;
          if ( (int)IppCompareRoutes(v31, 2, 0, v73, v65, 0, 0LL) > v66 )
            v113 = 1;
          v371 = v113;
        }
      }
LABEL_110:
      if ( v44 )
      {
        v82 = *(_DWORD *)(v44 + 4);
        if ( v82 == 2 && (*(_BYTE *)(v44 + 69) & 9) == 8 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v44 + 8) + 308LL));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v44 + 8) + 336LL) + 56LL));
          v82 = *(_DWORD *)(v44 + 4);
        }
        if ( v82 <= 0 )
          goto LABEL_1020;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v44 + 4), 0xFFFFFFFF) == 1 )
          IppCleanupNeighbor(v44);
      }
      else if ( *(_DWORD *)(v390 + 24) == 3 )
      {
        IppDereferenceLocalMulticastAddress(v390);
      }
      else
      {
        v106 = *(_QWORD *)(v390 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v106
                                          + (unsigned int)(*(_DWORD *)(v106 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v106 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && !_InterlockedAdd64((volatile signed __int64 *)(v106 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
        {
          IppCleanupLocalAddress(v390);
        }
      }
      v28 = a6;
      v27 = v378;
      v14 = Buf2;
LABEL_118:
      v31 = v397;
      if ( v382 == v397 )
        break;
      v26 = v365;
    }
    v83 = v369;
    if ( v369 < 2 )
    {
      if ( (int)PtGetNextShorterMatch(v408, v382, &v382) < 0 )
        goto LABEL_358;
      v26 = v365;
      continue;
    }
    break;
  }
  v30 = v356[0];
  v375 = v356[0];
LABEL_121:
  v84 = (__int64 *)v364;
  NeighborAtDpc = (volatile signed __int32 *)v357;
  if ( v364 || !v357 )
  {
    v86 = v366;
    v87 = v377;
    v88 = v363;
    v89 = v359;
  }
  else
  {
    if ( *(_DWORD *)v357 == 1634496585 )
    {
      v255 = *(_QWORD *)(v357 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v255
                                        + (unsigned int)(*(_DWORD *)(v255 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v255 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v255 + 24), 2uLL);
    }
    else if ( *(_DWORD *)v357 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v357 + 4));
    }
    v88 = v363;
    v89 = (PVOID)NeighborAtDpc;
    v86 = v368;
    v87 = v363;
    v377 = v363;
    v366 = (unsigned __int8)v368;
    v359 = (PVOID)NeighborAtDpc;
    v367 = v83;
  }
  v90 = v13 & 0xFFFFFFF;
  if ( (v13 & 0xFFFFFFF) != 0 || !v89 )
  {
    v91 = v371;
    v19 = v360;
  }
  else
  {
    if ( *(_DWORD *)v89 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*((_QWORD *)v89 + 4), 1);
      v86 = v366;
    }
    else if ( *(_DWORD *)v89 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v89 + 1);
    }
    v380 = v87;
    v19 = (__int64)v89;
    v91 = v86;
    v360 = (__int64)v89;
    v371 = v86;
    v361 = v367;
  }
  v92 = v374;
  if ( (_BYTE)v374 )
  {
    if ( !*(_QWORD *)(v88 + 144) || (v92 = *(unsigned __int8 *)(v88 + 28), (v92 & 1) != 0) )
    {
      LOBYTE(v92) = 0;
      v374 = v92;
    }
    else
    {
      LOBYTE(v92) = v374;
    }
  }
  if ( !(_BYTE)v368 && !v86 && !v91 && !(_BYTE)v92 || (int)PtGetLongestMatch(v408, v449, &v382) < 0 )
    goto LABEL_130;
  while ( 2 )
  {
    PtGetKey(v382, v414, v356);
    if ( v356[0] < v30 )
      break;
    v264 = v382;
    v265 = a6;
    while ( 2 )
    {
      LOBYTE(v263) = 1;
      v266 = *(_QWORD *)(v264 + 8) - 8LL;
      if ( (_DWORD)v265 != -1 && (_DWORD)v265 != *(_DWORD *)(*(_QWORD *)(v264 + 48) + 1008LL) )
        goto LABEL_612;
      v267 = v365;
      if ( v365 )
      {
        if ( v356[0] >= *(_WORD *)v365 )
          LOBYTE(v263) = 0;
        if ( *(_DWORD *)(v264 + 56) > *(_DWORD *)(v365 + 16) || !(_BYTE)v263 )
          goto LABEL_612;
      }
      v268 = *(_QWORD *)(v264 + 48);
      if ( (*(_BYTE *)(v268 + 403) & 1) != 0 && !v356[0] )
        goto LABEL_612;
      v269 = *(_BYTE *)(v268 + 422);
      if ( ((v269 & 1) != 0 || (v269 & 2) != 0 && (unsigned __int8)IppIsOffLinkRoute(v264, v263, v365, v265))
        && (_DWORD)v265 == -1
        && !v84
        && ((v13 >> 28) - 1 > 2 || !v90) )
      {
        goto LABEL_612;
      }
      if ( !(_BYTE)v263 || !*(_DWORD *)(v264 + 100) )
        goto LABEL_612;
      if ( !(_BYTE)v371 )
        goto LABEL_594;
      if ( v361 < 2 )
        goto LABEL_615;
      if ( v361 > 2 )
        goto LABEL_594;
      PtGetKey(v264, v445, v387);
      v270 = v380;
      PtGetKey(v380, v446, &v388);
      if ( v387[0] > v388 )
        goto LABEL_615;
      if ( v388 > v387[0] )
        goto LABEL_594;
      v271 = *(_QWORD *)(**(_QWORD **)(v264 + 48) + 40LL);
      v272 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v273 = *(_DWORD *)(v264 + 116);
      v274 = (v272 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v272) >> 1)) >> 8;
      if ( v273 == 1 && *(_BYTE *)(v271 + 17632) )
      {
        if ( (unsigned int)(v274 - *(_DWORD *)(v264 + 120)) >= *(_DWORD *)(v271 + 17640) )
        {
          v325 = 0;
          v326 = 2;
          goto LABEL_851;
        }
      }
      else if ( v273 == 2 && (unsigned int)(v274 - *(_DWORD *)(v264 + 120)) >= *(_DWORD *)(v271 + 17636) )
      {
        v325 = 1;
        v326 = 1;
LABEL_851:
        IppUpdateRouteDgdState(v264, v326, 0, 0, v325);
      }
      if ( (*(_BYTE *)(v264 + 28) & 0x40) != 0 )
      {
LABEL_857:
        v276 = 1;
        goto LABEL_588;
      }
      v275 = *(_DWORD *)(v264 + 116);
      if ( v275 )
      {
        if ( v275 == 2
          && *(_DWORD *)(v264 + 136) < (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v264 + 48) + 40LL)
                                                                        + 17634LL) )
        {
          do
          {
            v327 = 1664525 * IppRandomValue + 1013904223;
            v328 = IppRandomValue;
          }
          while ( v328 != _InterlockedCompareExchange(&IppRandomValue, v327, IppRandomValue) );
          if ( (100 * (unsigned __int64)v327) >> 32 < *(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v264 + 48) + 40LL)
                                                                         + 17635LL) )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v264 + 136));
            v276 = 0;
            goto LABEL_588;
          }
        }
        goto LABEL_857;
      }
      v276 = 0;
LABEL_588:
      v267 = *(_QWORD *)(**(_QWORD **)(v270 + 48) + 40LL);
      v277 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v278 = *(_DWORD *)(v270 + 116);
      v279 = (v277 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v277) >> 1)) >> 8;
      if ( v278 == 1 && *(_BYTE *)(v267 + 17632) )
      {
        if ( (unsigned int)(v279 - *(_DWORD *)(v270 + 120)) >= *(_DWORD *)(v267 + 17640) )
        {
          v329 = 0;
          v330 = 2;
          goto LABEL_863;
        }
      }
      else if ( v278 == 2 && (unsigned int)(v279 - *(_DWORD *)(v270 + 120)) >= *(_DWORD *)(v267 + 17636) )
      {
        v329 = 1;
        v330 = 1;
LABEL_863:
        IppUpdateRouteDgdState(v270, v330, 0, 0, v329);
      }
      if ( (*(_BYTE *)(v270 + 28) & 0x40) != 0 )
        goto LABEL_869;
      v280 = *(_DWORD *)(v270 + 116);
      if ( !v280 )
        goto LABEL_592;
      if ( v280 != 2
        || *(_DWORD *)(v270 + 136) >= (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v270 + 48) + 40LL)
                                                                       + 17634LL) )
      {
        goto LABEL_869;
      }
      do
      {
        v331 = 1664525 * IppRandomValue + 1013904223;
        v332 = IppRandomValue;
      }
      while ( v332 != _InterlockedCompareExchange(&IppRandomValue, v331, IppRandomValue) );
      if ( (100 * (unsigned __int64)v331) >> 32 >= *(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v270 + 48) + 40LL)
                                                                      + 17635LL) )
      {
LABEL_869:
        LOBYTE(v280) = 1;
      }
      else
      {
        _InterlockedIncrement((volatile signed __int32 *)(v270 + 136));
        LOBYTE(v280) = 0;
      }
LABEL_592:
      if ( v276 != (_BYTE)v280 )
      {
        if ( !v276 )
          goto LABEL_615;
LABEL_594:
        v281 = v378;
        if ( !v90
          || ((v282 = *(_QWORD *)(v264 + 48), v378 <= 1)
            ? (v283 = *(_DWORD *)(v282 + 8))
            : v378 >= 14
            ? (v283 = **(_DWORD **)v282)
            : (v283 = *(_DWORD *)(v282 + 4 * v378 + 768) & 0xFFFFFFF),
              v90 == v283) )
        {
          if ( (_BYTE)v366 )
          {
            v333 = IppCompareRoutes(v264, 2, 0, v377, v367, 0, 0LL);
            if ( v333 > 0 )
              goto LABEL_615;
            v281 = v378;
          }
        }
        if ( v84 )
        {
          if ( v84 != *(__int64 **)(v264 + 48) )
            goto LABEL_627;
        }
        else if ( v90 )
        {
          v284 = *(_QWORD *)(v264 + 48);
          if ( v281 <= 1 )
            v285 = *(_DWORD *)(v284 + 8);
          else
            v285 = v281 >= 14 ? **(_DWORD **)v284 : *(_DWORD *)(v284 + 4 * v281 + 768) & 0xFFFFFFF;
          if ( v90 != v285 )
          {
LABEL_605:
            if ( !v90 )
              goto LABEL_629;
            v286 = *(_QWORD *)(v264 + 48);
            if ( v281 <= 1 )
              v287 = *(_DWORD *)(v286 + 8);
            else
              v287 = v281 >= 14 ? **(_DWORD **)v286 : *(_DWORD *)(v286 + 4 * v281 + 768) & 0xFFFFFFF;
            if ( v90 == v287 )
              goto LABEL_629;
            goto LABEL_610;
          }
        }
        if ( (_BYTE)v368 )
        {
          v334 = IppCompareRoutes(v264, 2, 0, v363, v369, 0, 0LL);
          if ( v334 > 0 )
            goto LABEL_615;
        }
        goto LABEL_627;
      }
      if ( *(_DWORD *)(v264 + 108) + *(_DWORD *)(*(_QWORD *)(v264 + 48) + 408LL) >= (unsigned int)(*(_DWORD *)(v270 + 108)
                                                                                                 + *(_DWORD *)(*(_QWORD *)(v270 + 48) + 408LL)) )
        goto LABEL_594;
LABEL_615:
      NeighborUnderNSLock = *(_QWORD *)(v264 + 144);
      if ( NeighborUnderNSLock )
      {
        if ( (*(_BYTE *)(v264 + 28) & 1) != 0 )
          NeighborUnderNSLock = 0LL;
        else
          _InterlockedIncrement((volatile signed __int32 *)(NeighborUnderNSLock + 4));
      }
      else
      {
        v289 = *(_QWORD *)(v264 + 48);
        memset(&v431, 0, sizeof(v431));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v289 + 288), &v431);
        while ( *(_DWORD *)(v289 + 296) )
          ;
        v290 = v376;
        if ( v376 == 2 )
          v290 = 1;
        NeighborUnderNSLock = IppFindNeighborUnderNSLock(v289, 0LL, Buf2);
        if ( !NeighborUnderNSLock )
          NeighborUnderNSLock = IppCreateAndInitializeNeighbor(v289, 0LL, Buf2, v290);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v431);
        v84 = (__int64 *)v364;
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_qqqq(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, v267, v363, v357, v264, NeighborUnderNSLock);
      }
      if ( NeighborUnderNSLock )
      {
        IppProbeNeighborReachability(NeighborUnderNSLock);
        IppDereferenceNeighbor(NeighborUnderNSLock);
      }
LABEL_627:
      if ( !v84 )
      {
        v281 = v378;
        goto LABEL_605;
      }
      if ( v84 != *(__int64 **)(v264 + 48) )
      {
LABEL_610:
        NeighborAtDpc = (volatile signed __int32 *)v357;
        v19 = v360;
        goto LABEL_611;
      }
LABEL_629:
      if ( !(_BYTE)v374 )
        goto LABEL_610;
      if ( *(_QWORD *)(v264 + 144) )
        goto LABEL_610;
      v335 = *(_QWORD *)(v264 + 48);
      if ( v335 != *(_QWORD *)(v363 + 48) || v365 && v356[0] >= *(_WORD *)v365 )
        goto LABEL_610;
      v336 = (int)Buf2;
      NeighborAtDpc = (volatile signed __int32 *)IppFindOrCreateNeighborAtDpc(v335, 0LL, Buf2, v376);
      if ( !NeighborAtDpc )
        goto LABEL_640;
      if ( (byte_1C020AC95 & 2) != 0 )
        IppLogRouteSelectionEvent(v370, v336, v264, v363, (__int64)NeighborAtDpc, v357, 7);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_qqqq(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, v337, v363, v357, v264, NeighborAtDpc);
      }
      v19 = v360;
      v338 = (_DWORD *)v357;
      if ( v360 == v357 )
      {
        if ( v360 )
        {
          if ( *(_DWORD *)v360 == 1634496585 )
          {
            IppDereferenceLocalAddress(v360);
LABEL_908:
            v338 = (_DWORD *)v357;
          }
          else if ( *(_DWORD *)v360 == 1701736521 )
          {
            IppDereferenceNeighbor(v360);
            goto LABEL_908;
          }
        }
        _InterlockedIncrement(NeighborAtDpc + 1);
        v19 = (__int64)NeighborAtDpc;
        v360 = (__int64)NeighborAtDpc;
      }
      if ( v359 == v338 )
      {
        if ( v359 )
        {
          if ( *(_DWORD *)v359 == 1634496585 )
          {
            IppDereferenceLocalAddress(v359);
LABEL_916:
            v338 = (_DWORD *)v357;
          }
          else if ( *(_DWORD *)v359 == 1701736521 )
          {
            IppDereferenceNeighbor(v359);
            goto LABEL_916;
          }
        }
        _InterlockedIncrement(NeighborAtDpc + 1);
        v359 = (PVOID)NeighborAtDpc;
      }
      if ( v338 )
      {
        if ( *v338 == 1634496585 )
        {
          IppDereferenceLocalAddress(v338);
        }
        else if ( *v338 == 1701736521 )
        {
          IppDereferenceNeighbor(v338);
        }
      }
      if ( v365 )
      {
        IppRemoveQualifiedRouteAndNextHop(v365, v264);
        if ( (int)IppAddQualifiedRouteAndNextHop(v365, v363, v357, 2, 0) < 0 )
          goto LABEL_926;
      }
      v357 = (__int64)NeighborAtDpc;
      v363 = v264;
      LOBYTE(v374) = 0;
LABEL_611:
      v265 = a6;
LABEL_612:
      v263 = v382;
      v264 = v266;
      if ( v382 != v266 )
        continue;
      break;
    }
    if ( (int)PtGetNextShorterMatch(v370 + 192, v382, &v382) >= 0 )
    {
      v30 = v375;
      continue;
    }
    break;
  }
LABEL_130:
  v93 = v365;
  v94 = v363;
  if ( v365 )
  {
    if ( v363 )
    {
      IppGetRouteKeyUnderLock(v363, v365 + 48);
      PtGetKey(v94, v448, v93);
      goto LABEL_131;
    }
  }
  else
  {
LABEL_131:
    if ( v94 )
    {
      if ( v399 )
        _InterlockedIncrement((volatile signed __int32 *)(v94 + 32));
      v358 = *(_QWORD *)(v94 + 144) && (*(_BYTE *)(v94 + 28) & 1) == 0;
    }
  }
  v95 = v370;
  _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)v396 & *(_DWORD *)(v370 + 200)) + 1LL) << 6)
                                                  + v370
                                                  + 192));
  v96 = v359;
  if ( v19 && v359 && NeighborAtDpc || v394 != 2 && v376 != 3 )
  {
    v97 = v364;
    v98 = v357;
    goto LABEL_141;
  }
  if ( v19 )
  {
LABEL_386:
    if ( !v96 )
    {
      if ( v90 )
      {
        v193 = 0LL;
        memset(&v433, 0, sizeof(v433));
        v194 = (_QWORD **)(v95 + 160);
        v195 = v95 + 144;
        _InterlockedIncrement((volatile signed __int32 *)(v95 + 152));
        if ( !KeTestSpinLock((PKSPIN_LOCK)(v95 + 144)) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v195 + 8));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v195, &v433);
          _InterlockedIncrement((volatile signed __int32 *)(v195 + 8));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v433);
        }
        for ( i = *v194; i != v194; i = (_QWORD *)*i )
        {
          v197 = i - 21;
          if ( !*((_DWORD *)i - 34) || *(_DWORD *)(v197[5] + 20LL) == 24 )
            continue;
          v198 = v13 >> 28;
          if ( (unsigned int)v198 <= 1 )
            v199 = *((_DWORD *)v197 + 2);
          else
            v199 = (unsigned int)v198 >= 0xE ? *(_DWORD *)*v197 : *((_DWORD *)v197 + v198 + 192) & 0xFFFFFFF;
          if ( v90 != v199 )
            continue;
          if ( v193 )
          {
            if ( *((_DWORD *)v197 + 102) >= *((_DWORD *)v193 + 102) )
              continue;
            IppDereferenceInterface(v193);
          }
          _InterlockedIncrement((volatile signed __int32 *)v197 + 36);
          v193 = i - 21;
        }
        _InterlockedDecrement((volatile signed __int32 *)(v370 + 152));
        if ( v193 )
        {
          v200 = (char *)Buf2;
          v201 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)(*v193 + 40LL) + 160LL))(Buf2);
          if ( *(char **)(*v193 + 40LL) != &Ipv4Global || v201 != 1 )
          {
LABEL_427:
            memset(&v436, 0, sizeof(v436));
            KeAcquireInStackQueuedSpinLockAtDpcLevel(v193 + 36, &v436);
            while ( *((_DWORD *)v193 + 74) )
              ;
            if ( v201 == 2 )
              v201 = 1;
            v215 = *v193;
            v216 = v193[42];
            v440.Signature = 0LL;
            v359 = 0LL;
            v217 = *(_QWORD *)(v215 + 40);
            v218 = (_RTL_DYNAMIC_HASH_TABLE *)(v216 + 16);
            v397 = v216;
            v219 = *(unsigned __int16 *)(*(_QWORD *)(v217 + 16) + 6LL);
            v220 = RtlCompute37Hash((unsigned int)g_37HashSeed, Buf2, v219);
            v221 = RtlCompute37Hash(v220, v193 + 1, 4LL) | 0x80000000;
            memset(&v435, 0, sizeof(v435));
            *(_OWORD *)&v440.ChainHead = 0LL;
            _InterlockedIncrement((volatile signed __int32 *)(v216 + 8));
            if ( !KeTestSpinLock((PKSPIN_LOCK)v216) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v216 + 8));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v216, &v435);
              _InterlockedIncrement((volatile signed __int32 *)(v216 + 8));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v435);
            }
            v222 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v216 + 16), v221, &v440);
            if ( v222 )
            {
              v223 = Buf2;
              v224 = v359;
              do
              {
                v225 = &v222[-2].Linkage.Blink;
                if ( (_QWORD *)v222[-2].Signature == v193
                  && !memcmp(v225 + 17, v223, v219)
                  && (!v224 || *((_DWORD *)v225 + 16) > v224[16]) )
                {
                  v224 = v225;
                }
                v222 = RtlGetNextEntryHashTable(v218, &v440);
              }
              while ( v222 );
              v216 = v397;
              v139 = v224 == 0LL;
              v359 = v224;
              v226 = v224;
              v13 = v389;
              if ( !v139 )
              {
                if ( v226[1] == 1 && (unsigned __int8)IppCanNeighborBeCached(v226) )
                {
                  _InterlockedDecrement((volatile signed __int32 *)v193 + 77);
                  _InterlockedDecrement((volatile signed __int32 *)(v193[42] + 56LL));
                  if ( *((int *)v193 + 77) < 0 )
                    *((_DWORD *)v193 + 77) = 0;
                  v257 = v193[42];
                  if ( *(int *)(v257 + 56) < 0 )
                    *(_DWORD *)(v257 + 56) = 0;
                }
                _InterlockedIncrement(v226 + 1);
              }
            }
            else
            {
              v226 = v359;
            }
            _InterlockedDecrement((volatile signed __int32 *)(v216 + 8));
            if ( !v226 )
            {
              v226 = (_DWORD *)IppCreateAndInitializeNeighbor(v193, 0LL, Buf2, v201);
              v359 = v226;
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v436);
            if ( *((int *)v193 + 36) <= 0 )
              KeBugCheck(0x1Cu);
            if ( !_InterlockedDecrement((volatile signed __int32 *)v193 + 36) )
              IoQueueWorkItem((PIO_WORKITEM)v193[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v193);
            if ( !v226 )
              goto LABEL_996;
            goto LABEL_449;
          }
          memset(&v434, 0, sizeof(v434));
          _InterlockedIncrement((volatile signed __int32 *)v193 + 98);
          if ( !KeTestSpinLock(v193 + 48) )
          {
            _InterlockedDecrement((volatile signed __int32 *)v193 + 98);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(v193 + 48, &v434);
            _InterlockedIncrement((volatile signed __int32 *)v193 + 98);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v434);
          }
          v201 = 1;
          v202 = *(_QWORD *)(*v193 + 40LL);
          if ( (char *)v202 != &Ipv4Global )
            goto LABEL_426;
          if ( (*(unsigned int (__fastcall **)(char *))(v202 + 160))(v200) == 3 )
          {
            MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(v193, v200);
LABEL_663:
            if ( MulticastAddressOnInterfaceUnderLock )
            {
              if ( *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 24) != 1
                || *(int *)(MulticastAddressOnInterfaceUnderLock + 104) >= 3 )
              {
                v201 = *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 24);
              }
              IppDereferenceLocalAddress(MulticastAddressOnInterfaceUnderLock);
            }
            goto LABEL_426;
          }
          p_Parent = v193 + 75;
          if ( v193[76] )
          {
            Parent = (PRTL_AVL_TABLE)*p_Parent;
            if ( (_QWORD *)*p_Parent == p_Parent )
            {
LABEL_410:
              Parent = 0LL;
              v206 = TableInsertAsLeft;
            }
            else
            {
              v205 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v193 + 40LL) + 16LL) + 6LL);
              while ( memcmp(&Parent[1].OrderedPointer, v200, v205) )
              {
                Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
                if ( Parent == (PRTL_AVL_TABLE)p_Parent )
                  goto LABEL_410;
              }
              v206 = TableFoundNode;
              p_Parent = &Parent->BalancedRoot.Parent;
            }
            v415 = p_Parent;
            v402 = v206;
          }
          else
          {
            v341 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)*p_Parent, v200 - 104, &v415, &v402);
            if ( !v341 )
              goto LABEL_413;
            Parent = (PRTL_AVL_TABLE)(v341 - 32);
          }
          if ( Parent )
          {
            MulticastAddressOnInterfaceUnderLock = (__int64)&Parent[-1].OrderedPointer;
            goto LABEL_662;
          }
LABEL_413:
          v207 = v193 + 81;
          if ( v193[82] )
          {
            v208 = (PRTL_AVL_TABLE)*v207;
            if ( (_QWORD *)*v207 == v207 )
            {
LABEL_418:
              v208 = 0LL;
              v210 = TableInsertAsLeft;
            }
            else
            {
              v209 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v193 + 40LL) + 16LL) + 6LL);
              while ( memcmp(&v208->OrderedPointer, v200, v209) )
              {
                v208 = (PRTL_AVL_TABLE)v208->BalancedRoot.Parent;
                if ( v208 == (PRTL_AVL_TABLE)v207 )
                  goto LABEL_418;
              }
              v210 = TableFoundNode;
              v207 = &v208->BalancedRoot.Parent;
            }
            v416 = v207;
            v211 = v200 - 32;
            v403 = v210;
          }
          else
          {
            v211 = v200 - 32;
            v342 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)*v207, v200, &v416, &v403);
            if ( !v342 )
              goto LABEL_421;
            v208 = (PRTL_AVL_TABLE)(v342 - 32);
          }
          if ( !v208 )
          {
LABEL_421:
            v212 = v193 + 78;
            if ( v193[79] )
            {
              v213 = (PRTL_AVL_TABLE)*v212;
              if ( (_QWORD *)*v212 == v212 )
              {
LABEL_423:
                v213 = 0LL;
                v214 = TableInsertAsLeft;
              }
              else
              {
                v344 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v193 + 40LL) + 16LL) + 6LL);
                while ( memcmp(&v213->OrderedPointer, v200, v344) )
                {
                  v213 = (PRTL_AVL_TABLE)v213->BalancedRoot.Parent;
                  if ( v213 == (PRTL_AVL_TABLE)v212 )
                    goto LABEL_423;
                }
                v214 = TableFoundNode;
                v212 = &v213->BalancedRoot.Parent;
              }
              v417 = v212;
              v404 = v214;
            }
            else
            {
              v343 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)*v212, v211 + 32, &v417, &v404);
              if ( !v343 )
                goto LABEL_426;
              v213 = (PRTL_AVL_TABLE)(v343 - 32);
            }
            if ( !v213 )
            {
LABEL_426:
              _InterlockedDecrement((volatile signed __int32 *)v193 + 98);
              goto LABEL_427;
            }
            MulticastAddressOnInterfaceUnderLock = (__int64)&v213[-1].OrderedPointer;
            goto LABEL_662;
          }
          MulticastAddressOnInterfaceUnderLock = (__int64)&v208[-1].OrderedPointer;
LABEL_662:
          CarAcquireCacheAwareReference(*(_QWORD *)(MulticastAddressOnInterfaceUnderLock + 32), 1);
          goto LABEL_663;
        }
      }
      else if ( v19 )
      {
        v227 = 1;
        if ( *(_DWORD *)v19 == 1634496585 )
        {
          CarAcquireCacheAwareReference(*(_QWORD *)(v19 + 32), 1);
        }
        else if ( *(_DWORD *)v19 == 1701736521 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v19 + 4));
        }
        v226 = (_DWORD *)v19;
        v359 = (PVOID)v19;
LABEL_450:
        v98 = v357;
        v97 = v364;
        if ( !v357 )
        {
          if ( v364 )
          {
            v228 = (char *)Buf2;
            v229 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)(*(_QWORD *)v364 + 40LL) + 160LL))(Buf2);
            if ( *(char **)(*(_QWORD *)v97 + 40LL) != &Ipv4Global || v229 != 1 )
            {
LABEL_480:
              memset(&v439, 0, sizeof(v439));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v97 + 36, &v439);
              while ( *((_DWORD *)v97 + 74) )
                ;
              if ( v229 == 2 )
                v229 = 1;
              v243 = *(_QWORD *)v97;
              v244 = *((_QWORD *)v97 + 42);
              v441.Signature = 0LL;
              v357 = 0LL;
              v245 = *(_QWORD *)(v243 + 40);
              v397 = v244;
              v246 = (_RTL_DYNAMIC_HASH_TABLE *)(v244 + 16);
              v247 = *(unsigned __int16 *)(*(_QWORD *)(v245 + 16) + 6LL);
              v248 = RtlCompute37Hash((unsigned int)g_37HashSeed, v228, v247);
              v249 = RtlCompute37Hash(v248, v364 + 8, 4LL) | 0x80000000;
              memset(&v438, 0, sizeof(v438));
              *(_OWORD *)&v441.ChainHead = 0LL;
              _InterlockedIncrement((volatile signed __int32 *)(v244 + 8));
              if ( !KeTestSpinLock((PKSPIN_LOCK)v244) )
              {
                _InterlockedDecrement((volatile signed __int32 *)(v244 + 8));
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v244, &v438);
                _InterlockedIncrement((volatile signed __int32 *)(v244 + 8));
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v438);
              }
              v250 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v244 + 16), v249, &v441);
              if ( v250 )
              {
                v251 = (__int64 *)v364;
                v252 = v357;
                do
                {
                  v253 = &v250[-2].Linkage.Blink;
                  if ( (__int64 *)v250[-2].Signature == v251
                    && !memcmp(v253 + 17, v228, v247)
                    && (!v252 || *((_DWORD *)v253 + 16) > *(_DWORD *)(v252 + 64)) )
                  {
                    v252 = (__int64)v253;
                  }
                  v250 = RtlGetNextEntryHashTable(v246, &v441);
                }
                while ( v250 );
                v13 = v389;
                v98 = v252;
                v357 = v252;
                v139 = v252 == 0;
                v244 = v397;
                if ( !v139 )
                {
                  if ( *(_DWORD *)(v98 + 4) == 1 && (unsigned __int8)IppCanNeighborBeCached(v98) )
                  {
                    v350 = v364;
                    _InterlockedDecrement((volatile signed __int32 *)v364 + 77);
                    _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v350 + 42) + 56LL));
                    if ( *((int *)v350 + 77) < 0 )
                      *((_DWORD *)v350 + 77) = 0;
                    v351 = *((_QWORD *)v350 + 42);
                    if ( *(int *)(v351 + 56) < 0 )
                      *(_DWORD *)(v351 + 56) = 0;
                  }
                  _InterlockedIncrement((volatile signed __int32 *)(v98 + 4));
                }
              }
              else
              {
                v98 = v357;
              }
              _InterlockedDecrement((volatile signed __int32 *)(v244 + 8));
              v97 = v364;
              if ( !v98 )
              {
                v98 = IppCreateAndInitializeNeighbor(v364, 0LL, v228, v229);
                v357 = v98;
              }
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v439);
              if ( v98 )
                goto LABEL_499;
LABEL_996:
              v19 = v360;
              goto LABEL_997;
            }
            memset(&v437, 0, sizeof(v437));
            _InterlockedIncrement((volatile signed __int32 *)v97 + 98);
            if ( !KeTestSpinLock((PKSPIN_LOCK)v97 + 48) )
            {
              _InterlockedDecrement((volatile signed __int32 *)v97 + 98);
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v97 + 48, &v437);
              _InterlockedIncrement((volatile signed __int32 *)v97 + 98);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v437);
            }
            v229 = 1;
            v230 = *(_QWORD *)(*(_QWORD *)v97 + 40LL);
            if ( (char *)v230 != &Ipv4Global )
              goto LABEL_479;
            if ( (*(unsigned int (__fastcall **)(char *))(v230 + 160))(v228) == 3 )
            {
              p_OrderedPointer = IppFindMulticastAddressOnInterfaceUnderLock(v97, v228);
              goto LABEL_984;
            }
            v231 = v97 + 600;
            if ( *((_QWORD *)v97 + 76) )
            {
              v232 = (PRTL_AVL_TABLE)*v231;
              if ( (_QWORD *)*v231 == v231 )
              {
LABEL_463:
                v232 = 0LL;
                v234 = TableInsertAsLeft;
              }
              else
              {
                v233 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v97 + 40LL) + 16LL) + 6LL);
                while ( memcmp(&v232[1].OrderedPointer, v228, v233) )
                {
                  v232 = (PRTL_AVL_TABLE)v232->BalancedRoot.Parent;
                  if ( v232 == (PRTL_AVL_TABLE)v231 )
                    goto LABEL_463;
                }
                v234 = TableFoundNode;
                v231 = &v232->BalancedRoot.Parent;
              }
              v418 = v231;
              v405 = v234;
            }
            else
            {
              v346 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)*v231, v228 - 104, &v418, &v405);
              if ( !v346 )
                goto LABEL_466;
              v232 = (PRTL_AVL_TABLE)(v346 - 32);
            }
            if ( v232 )
            {
              p_OrderedPointer = (__int64)&v232[-1].OrderedPointer;
              goto LABEL_983;
            }
LABEL_466:
            v235 = v97 + 648;
            if ( *((_QWORD *)v97 + 82) )
            {
              v236 = (PRTL_AVL_TABLE)*v235;
              if ( (_QWORD *)*v235 == v235 )
              {
LABEL_471:
                v236 = 0LL;
                v238 = TableInsertAsLeft;
              }
              else
              {
                v237 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v97 + 40LL) + 16LL) + 6LL);
                while ( memcmp(&v236->OrderedPointer, v228, v237) )
                {
                  v236 = (PRTL_AVL_TABLE)v236->BalancedRoot.Parent;
                  if ( v236 == (PRTL_AVL_TABLE)v235 )
                    goto LABEL_471;
                }
                v238 = TableFoundNode;
                v235 = &v236->BalancedRoot.Parent;
              }
              v419 = v235;
              v239 = v228 - 32;
              v406 = v238;
            }
            else
            {
              v239 = v228 - 32;
              v347 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)*v235, v228, &v419, &v406);
              if ( !v347 )
                goto LABEL_474;
              v236 = (PRTL_AVL_TABLE)(v347 - 32);
            }
            if ( !v236 )
            {
LABEL_474:
              v240 = v97 + 624;
              if ( *((_QWORD *)v97 + 79) )
              {
                v241 = (PRTL_AVL_TABLE)*v240;
                if ( (_QWORD *)*v240 == v240 )
                {
LABEL_476:
                  v241 = 0LL;
                  v242 = TableInsertAsLeft;
                }
                else
                {
                  v349 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v97 + 40LL) + 16LL) + 6LL);
                  while ( memcmp(&v241->OrderedPointer, v228, v349) )
                  {
                    v241 = (PRTL_AVL_TABLE)v241->BalancedRoot.Parent;
                    if ( v241 == (PRTL_AVL_TABLE)v240 )
                      goto LABEL_476;
                  }
                  v242 = TableFoundNode;
                  v240 = &v241->BalancedRoot.Parent;
                }
                v420 = v240;
                v407 = v242;
              }
              else
              {
                v348 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)*v240, v239 + 32, &v420, &v407);
                if ( !v348 )
                  goto LABEL_479;
                v241 = (PRTL_AVL_TABLE)(v348 - 32);
              }
              if ( !v241 )
              {
LABEL_479:
                _InterlockedDecrement((volatile signed __int32 *)v97 + 98);
                goto LABEL_480;
              }
              p_OrderedPointer = (__int64)&v241[-1].OrderedPointer;
              goto LABEL_983;
            }
            p_OrderedPointer = (__int64)&v236[-1].OrderedPointer;
LABEL_983:
            CarAcquireCacheAwareReference(*(_QWORD *)(p_OrderedPointer + 32), 1);
LABEL_984:
            if ( p_OrderedPointer )
            {
              if ( *(_DWORD *)(p_OrderedPointer + 24) != 1 || *(int *)(p_OrderedPointer + 104) >= 3 )
                v229 = *(_DWORD *)(p_OrderedPointer + 24);
              IppDereferenceLocalAddress(p_OrderedPointer);
            }
            goto LABEL_479;
          }
          if ( v226 )
          {
            if ( *v226 == 1634496585 )
            {
              CarAcquireCacheAwareReference(*((_QWORD *)v226 + 4), v227);
            }
            else if ( *v226 == 1701736521 )
            {
              _InterlockedIncrement(v226 + 1);
            }
            v94 = v363;
            v98 = (__int64)v226;
            v93 = v365;
LABEL_141:
            v99 = v360;
            if ( v360 )
            {
              if ( *(_DWORD *)v360 == 1634496585 )
              {
                if ( *(_DWORD *)(v360 + 24) == 3 )
                {
                  IppDereferenceLocalMulticastAddress(v360);
                }
                else
                {
                  v100 = *(_QWORD *)(v360 + 32);
                  if ( (_InterlockedExchangeAdd64(
                          (volatile signed __int64 *)(*(_QWORD *)v100
                                                    + (unsigned int)(*(_DWORD *)(v100 + 16)
                                                                   * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                    % *(_DWORD *)(v100 + 20)))),
                          0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                    && _InterlockedExchangeAdd64((volatile signed __int64 *)(v100 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
                  {
                    IppCleanupLocalAddress(v99);
                  }
                }
              }
              else if ( *(_DWORD *)v360 == 1701736521 )
              {
                v125 = *(_DWORD *)(v360 + 4);
                if ( v125 == 2 )
                {
                  v125 = 2;
                  if ( (*(_BYTE *)(v360 + 69) & 9) == 8 )
                  {
                    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v360 + 8) + 308LL));
                    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v99 + 8) + 336LL) + 56LL));
                    v125 = *(_DWORD *)(v99 + 4);
                  }
                }
                if ( v125 <= 0 )
                  goto LABEL_1020;
                if ( !_InterlockedDecrement((volatile signed __int32 *)(v99 + 4)) )
                  IppCleanupNeighbor(v99);
              }
            }
            v101 = v359;
            if ( !v359 )
              goto LABEL_149;
            if ( *(_DWORD *)v359 == 1634496585 )
            {
              if ( *((_DWORD *)v359 + 6) == 3 )
              {
                IppDereferenceLocalMulticastAddress(v359);
              }
              else
              {
                v102 = *((_QWORD *)v359 + 4);
                if ( (_InterlockedExchangeAdd64(
                        (volatile signed __int64 *)(*(_QWORD *)v102
                                                  + (unsigned int)(*(_DWORD *)(v102 + 16)
                                                                 * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                  % *(_DWORD *)(v102 + 20)))),
                        0xFFFFFFFFFFFFFFFEuLL) & 1) == 0
                  || _InterlockedExchangeAdd64((volatile signed __int64 *)(v102 + 24), 0xFFFFFFFFFFFFFFFEuLL) != 2 )
                {
                  goto LABEL_149;
                }
                IppCleanupLocalAddress(v101);
              }
              goto LABEL_1024;
            }
            if ( *(_DWORD *)v359 != 1701736521 )
              goto LABEL_149;
            v124 = *((_DWORD *)v359 + 1);
            if ( v124 == 2 )
            {
              v124 = 2;
              if ( (*((_BYTE *)v359 + 69) & 9) == 8 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v359 + 1) + 308LL));
                _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)v101 + 1) + 336LL) + 56LL));
                v124 = *((_DWORD *)v101 + 1);
              }
            }
            if ( v124 > 0 )
            {
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)v101 + 1, 0xFFFFFFFF) != 1 )
                goto LABEL_149;
              IppCleanupNeighbor(v101);
LABEL_1024:
              v101 = v359;
LABEL_149:
              if ( a6 == -1
                && v98
                && (v167 = *(_QWORD *)(v98 + 8)) != 0
                && ((v168 = *(_BYTE *)(v167 + 422), (v168 & 1) != 0) || (v168 & 2) != 0 && v358) )
              {
                v352 = 2;
                if ( !v97 )
                  v352 = 4;
                *v395 |= v352;
              }
              else if ( v98 != v99 )
              {
                v129 = *v395;
                if ( (PVOID)v98 == v101 )
                  v130 = v129 | 4;
                else
                  v130 = v129 | 2;
                *v395 = v130;
              }
              if ( v98 )
              {
                *v409 = v98;
                if ( v93 && !v94 )
                  *(_BYTE *)(v93 + 20) |= 1u;
                if ( v399 )
                  *v399 = v94;
                return 0LL;
              }
              if ( v93 )
                *(_BYTE *)(v93 + 20) |= 1u;
              if ( (v13 & 0xFFFFFFF) != 0 && !v101 && v97 )
                return 3221225991LL;
              return 3221226021LL;
            }
LABEL_1020:
            KeBugCheck(0x1Cu);
          }
        }
LABEL_499:
        v94 = v363;
        v93 = v365;
        goto LABEL_141;
      }
    }
    v226 = v359;
LABEL_449:
    v227 = 1;
    goto LABEL_450;
  }
  v184 = (_QWORD **)(v95 + 160);
  v396 = 0LL;
  v185 = (KSPIN_LOCK *)(v95 + 144);
  v186 = 0LL;
  v187 = v13 ^ (scopeid_unspecified.Value ^ v13) & 0xFFFFFFF;
  memset(&v432, 0, sizeof(v432));
  _InterlockedIncrement((volatile signed __int32 *)(v95 + 152));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v95 + 144)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v370 + 152));
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v185, &v432);
    _InterlockedIncrement((volatile signed __int32 *)(v370 + 152));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v432);
  }
  v188 = *v184;
  if ( *v184 == v184 )
    goto LABEL_368;
  while ( 2 )
  {
    v189 = (volatile signed __int32 *)(v188 - 21);
    if ( !*((_DWORD *)v188 - 34) || *(_DWORD *)(*((_QWORD *)v189 + 5) + 20LL) == 24 )
      goto LABEL_366;
    if ( (v187 & 0xFFFFFFF) != 0 )
    {
      InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline((unsigned int *)v188 - 42, v187 >> 28);
      if ( v340 != InterfaceScopeZoneInline )
        goto LABEL_366;
      goto LABEL_509;
    }
    if ( !v396 )
    {
      v396 = (unsigned __int64)(v188 - 21);
      goto LABEL_509;
    }
    IppGetInterfaceScopeZoneInline((unsigned int *)v188 - 42, v187 >> 28);
    v261 = IppGetInterfaceScopeZoneInline(v260, v259);
    if ( v262 == v261 )
    {
LABEL_509:
      if ( !v186 )
      {
LABEL_510:
        _InterlockedIncrement(v189 + 36);
        v186 = v188 - 21;
        goto LABEL_366;
      }
      if ( *((_DWORD *)v189 + 102) < *((_DWORD *)v186 + 102) )
      {
        IppDereferenceInterface(v186);
        goto LABEL_510;
      }
LABEL_366:
      v188 = (_QWORD *)*v188;
      if ( v188 == v184 )
        goto LABEL_367;
      continue;
    }
    break;
  }
  IppDereferenceInterface(v186);
  v186 = 0LL;
LABEL_367:
  v19 = v360;
LABEL_368:
  v95 = v370;
  _InterlockedDecrement((volatile signed __int32 *)(v370 + 152));
  if ( !v186 )
  {
LABEL_385:
    v96 = v359;
    goto LABEL_386;
  }
  v190 = Buf2;
  v191 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)(*v186 + 40LL) + 160LL))(Buf2);
  if ( *(char **)(*v186 + 40LL) == &Ipv4Global && v191 == 1 )
  {
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v186 + 96);
    if ( *(char **)(*v186 + 40LL) == &Ipv4Global )
    {
      AddressOnInterface = IppFindAddressOnInterfaceExUnderLock(v186, v190);
      if ( AddressOnInterface )
      {
        if ( *(_DWORD *)(AddressOnInterface + 24) != 1 || *(int *)(AddressOnInterface + 104) >= 3 )
          v191 = *(_DWORD *)(AddressOnInterface + 24);
        IppDereferenceLocalAddress(AddressOnInterface);
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)v186 + 98);
  }
  memset(&v423, 0, sizeof(v423));
  KeAcquireInStackQueuedSpinLockAtDpcLevel(v186 + 36, &v423);
  while ( *((_DWORD *)v186 + 74) )
    ;
  if ( v191 == 2 )
    v191 = 1;
  v360 = IppFindNeighborUnderNSLock(v186, 0LL, v190);
  v19 = v360;
  if ( !v360 )
  {
    v19 = IppCreateAndInitializeNeighbor(v186, 0LL, v190, v191);
    v360 = v19;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v423);
  if ( *((int *)v186 + 36) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v186 + 36, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem((PIO_WORKITEM)v186[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v186);
  if ( v19 )
  {
    v95 = v370;
    goto LABEL_385;
  }
LABEL_997:
  v258 = -1073741670;
  if ( v399 && v363 )
    IppDereferenceRoute(v363);
  v26 = v365;
LABEL_549:
  if ( v357 )
  {
    if ( *(_DWORD *)v357 == 1634496585 )
    {
      IppDereferenceLocalAddress(v357);
    }
    else if ( *(_DWORD *)v357 == 1701736521 )
    {
      IppDereferenceNeighbor(v357);
    }
  }
  if ( v359 )
  {
    if ( *(_DWORD *)v359 == 1634496585 )
    {
      IppDereferenceLocalAddress(v359);
    }
    else if ( *(_DWORD *)v359 == 1701736521 )
    {
      IppDereferenceNeighbor(v359);
    }
  }
  if ( v19 )
  {
    if ( *(_DWORD *)v19 == 1634496585 )
    {
      IppDereferenceLocalAddress(v19);
    }
    else if ( *(_DWORD *)v19 == 1701736521 )
    {
      IppDereferenceNeighbor(v19);
    }
  }
  if ( v26 )
    *(_BYTE *)(v26 + 20) |= 1u;
  return v258;
}
