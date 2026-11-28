/*
 * XREFs of IppFindNextHopAtDpc @ 0x1C007E240
 * Callers:
 *     IppFindNextHopAtDpcHelper @ 0x1C007D8FC (IppFindNextHopAtDpcHelper.c)
 *     IppEvaluateSortInformationEx @ 0x1C007DB64 (IppEvaluateSortInformationEx.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x1C007E0D0 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IppValidateForwardPathUnderLock @ 0x1C017D17C (IppValidateForwardPathUnderLock.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1C017F1F8 (IppFindOrSpoofLocalAddressForRawSend.c)
 *     IpIpsProviderFindNextHop @ 0x1C018BC30 (IpIpsProviderFindNextHop.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C018E170 (IppIpsProviderFindNextHopWithRestrictions.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C01A1F70 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C01A226C (Icmpv4HandleRouterSolicitation.c)
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C0061268 (IppDereferenceNsiClientContext.c)
 *     IppDereferenceSubInterface @ 0x1C0061BF0 (IppDereferenceSubInterface.c)
 *     IppDereferenceNeighbor @ 0x1C0061C24 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppTimerReschedule @ 0x1C0064D84 (IppTimerReschedule.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IppFindNeighborUnderNSLock @ 0x1C006E918 (IppFindNeighborUnderNSLock.c)
 *     IppCanNeighborBeCached @ 0x1C006EA98 (IppCanNeighborBeCached.c)
 *     IppUpdateAddressTypeAtDpc @ 0x1C008DE38 (IppUpdateAddressTypeAtDpc.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C008DFF8 (IppFindAddressInAddressSetUnderLock.c)
 *     CarAcquireCacheAwareReference @ 0x1C00994F8 (CarAcquireCacheAwareReference.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C0099530 (IppDereferenceLocalMulticastAddress.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C0099F0C (IppGetInterfaceScopeZoneInline.c)
 *     IppTraceNeighborChangeNotificationEvent @ 0x1C009B5B8 (IppTraceNeighborChangeNotificationEvent.c)
 *     IppIsOffLinkRoute @ 0x1C009F9C4 (IppIsOffLinkRoute.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C00A31F0 (IppCreateAndInitializeNeighbor.c)
 *     IppFindOrCreateNeighborAtDpc @ 0x1C00A3944 (IppFindOrCreateNeighborAtDpc.c)
 *     IppCleanupLocalAddress @ 0x1C00B18A8 (IppCleanupLocalAddress.c)
 *     IppStartNeighborTimer @ 0x1C00B1FF8 (IppStartNeighborTimer.c)
 *     IppCleanupNeighbor @ 0x1C00B2174 (IppCleanupNeighbor.c)
 *     IppDereferenceRoute @ 0x1C00B27AC (IppDereferenceRoute.c)
 *     IppCompareRoutes @ 0x1C00CB2D8 (IppCompareRoutes.c)
 *     IppIsRouteDead @ 0x1C00CB3E8 (IppIsRouteDead.c)
 *     IppAddQualifiedRouteAndNextHop @ 0x1C00D4130 (IppAddQualifiedRouteAndNextHop.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 *     IppInspectNeighborDiscoveryComplete @ 0x1C01581A4 (IppInspectNeighborDiscoveryComplete.c)
 *     IppFindAddressInScope @ 0x1C017A370 (IppFindAddressInScope.c)
 *     IppFindMulticastAddressOnNextInterface @ 0x1C017A3A0 (IppFindMulticastAddressOnNextInterface.c)
 *     IppLogRouteBlockedEvent @ 0x1C017B4AC (IppLogRouteBlockedEvent.c)
 *     IppLogRouteSelectionEvent @ 0x1C017BB48 (IppLogRouteSelectionEvent.c)
 *     IppRemoveQualifiedRouteAndNextHop @ 0x1C017C570 (IppRemoveQualifiedRouteAndNextHop.c)
 *     IppUpdateRouteDgdState @ 0x1C017CC90 (IppUpdateRouteDgdState.c)
 *     WPP_SF_qqqq @ 0x1C017E86C (WPP_SF_qqqq.c)
 *     IppFlushNeighborSet @ 0x1C018338C (IppFlushNeighborSet.c)
 *     IppTraceNeighborState @ 0x1C0183D28 (IppTraceNeighborState.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C01850F8 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C01851D8 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 */

__int64 __fastcall IppFindNextHopAtDpc(
        _QWORD *a1,
        void *a2,
        __int64 a3,
        __int64 *a4,
        unsigned int a5,
        int a6,
        __int64 a7,
        __int64 *a8,
        char *a9,
        __int64 *a10)
{
  __int64 v10; // r12
  __int64 v12; // r14
  void *v13; // rbx
  unsigned int v14; // edi
  __int64 v15; // rax
  unsigned __int16 v16; // si
  __int64 (__fastcall *v17)(_QWORD); // rax
  unsigned int v18; // eax
  unsigned int LockArray_high; // r13d
  KIRQL v20; // r12
  char *v21; // rsi
  char *v22; // rbx
  char *v23; // rax
  size_t v24; // r14
  TABLE_SEARCH_RESULT v25; // eax
  __int64 AddressInAddressSetUnderLock; // rbx
  __int64 v27; // r8
  __int64 MulticastAddressOnNextInterface; // rax
  bool v29; // zf
  int v31; // eax
  unsigned int v32; // esi
  unsigned __int16 v33; // r15
  KSPIN_LOCK *v34; // rcx
  volatile signed __int32 *v35; // rbx
  __int64 v36; // rbx
  char v37; // al
  _QWORD *v38; // r13
  unsigned int v39; // ebx
  __int64 v40; // r14
  char v41; // bl
  int v42; // r8d
  char v43; // si
  bool v44; // r11
  int v45; // r10d
  __int64 v46; // rcx
  char v47; // al
  char v48; // dl
  int *v49; // rbx
  int v50; // eax
  int v51; // eax
  __int64 v52; // r13
  char *v53; // r8
  int v54; // eax
  __int64 v56; // rbx
  int LocalEphemeralAddressUnderLock; // ebx
  __int64 v58; // r13
  int v59; // r12d
  __int64 v60; // r15
  __int64 v61; // rax
  size_t v62; // r14
  unsigned int v63; // eax
  unsigned int v64; // ebx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  _LIST_ENTRY **v66; // rdi
  void *v67; // r12
  _LIST_ENTRY **p_Blink; // rbx
  _LIST_ENTRY **v69; // rcx
  char v70; // al
  __int64 v71; // rax
  _LIST_ENTRY **v72; // r12
  __int64 v73; // r15
  unsigned __int64 v74; // r13
  _LIST_ENTRY **v75; // rax
  _LIST_ENTRY **v76; // rbx
  const IN_ADDR *v77; // rsi
  size_t Flink_high; // r8
  unsigned __int64 v79; // kr00_8
  void *v80; // rdx
  _LIST_ENTRY *v81; // r14
  char v82; // dl
  unsigned __int16 v83; // bx
  const IN_ADDR *v84; // rax
  char *v85; // rbx
  int v86; // eax
  __int64 v87; // rdx
  int v88; // r8d
  char v89; // al
  _LIST_ENTRY *v90; // rbx
  _LIST_ENTRY *v91; // rbx
  volatile signed __int32 *v92; // rcx
  _LIST_ENTRY *v93; // r14
  unsigned __int64 v94; // r15
  unsigned __int64 v95; // r15
  unsigned int v96; // eax
  int v97; // eax
  _LIST_ENTRY *Flink; // rbx
  unsigned int v99; // esi
  _LIST_ENTRY *v100; // rcx
  _LIST_ENTRY *v101; // rbx
  int v102; // esi
  unsigned int v103; // eax
  _LIST_ENTRY *v104; // rsi
  unsigned int NextExpirationTimerWheelTick; // ebx
  __int64 v106; // r8
  ULONGLONG UnbiasedInterruptTime; // rax
  _LIST_ENTRY *v108; // rax
  _LIST_ENTRY *v109; // r14
  __int64 v110; // rsi
  signed __int32 v111; // eax
  __int64 v112; // rbx
  signed __int32 v113; // eax
  _QWORD *PoolWithTag; // rax
  int v115; // r12d
  unsigned __int64 v116; // rbx
  _LIST_ENTRY *v117; // rsi
  _LIST_ENTRY *v118; // rsi
  _LIST_ENTRY *v119; // r14
  _LIST_ENTRY *v120; // rsi
  unsigned int v121; // eax
  __int64 v122; // r8
  __int64 *v123; // r8
  __int64 v124; // rax
  _LIST_ENTRY **v125; // r15
  int v126; // edx
  __int64 v127; // rax
  int v128; // eax
  _DWORD *v129; // r13
  int v130; // r8d
  int v131; // ebx
  __int64 v132; // r11
  int v133; // eax
  __int64 v134; // r12
  char v135; // r15
  int v136; // eax
  int v137; // esi
  int v138; // r14d
  __int64 v139; // r10
  __int64 v140; // r8
  __int64 v141; // rdx
  int v142; // eax
  unsigned __int64 v143; // rcx
  int v144; // eax
  int v145; // edx
  int v146; // eax
  unsigned __int8 v147; // bl
  unsigned __int32 v148; // r8d
  int v149; // ett
  __int64 v150; // r8
  int v151; // eax
  unsigned __int64 v152; // rcx
  int v153; // eax
  int v154; // edx
  int v155; // eax
  unsigned __int32 v156; // ecx
  int v157; // ett
  unsigned int v158; // ecx
  unsigned int v159; // edx
  int v160; // eax
  int v161; // ecx
  int v162; // eax
  char v163; // cl
  __int64 v164; // rax
  __int64 v165; // rcx
  __int64 v166; // rax
  _QWORD *v167; // rax
  _QWORD *v168; // rsi
  __int64 v169; // r8
  char v170; // cl
  _QWORD *v171; // rbx
  __int64 v172; // r14
  char v173; // al
  __int64 v174; // rax
  __int64 v175; // rbx
  int v176; // ecx
  int *v177; // rax
  int v178; // ecx
  __int128 v179; // xmm0
  __int128 *v180; // rax
  __int128 v181; // xmm0
  _QWORD *v182; // r14
  unsigned int v183; // edx
  _QWORD *v184; // rbx
  int v185; // eax
  _QWORD *v186; // rcx
  _QWORD *v187; // rax
  __int64 v188; // rax
  int v189; // eax
  _DWORD *v190; // rbx
  int v191; // eax
  int v192; // esi
  unsigned int v193; // r14d
  __int64 v194; // r14
  __int64 v195; // r8
  __int64 v196; // rdx
  int v197; // eax
  unsigned __int64 v198; // rcx
  int v199; // eax
  int v200; // edx
  int v201; // eax
  char v202; // bl
  unsigned __int32 v203; // r8d
  int v204; // ett
  __int64 v205; // r8
  __int64 v206; // rdx
  int v207; // eax
  unsigned __int64 v208; // rcx
  int v209; // eax
  int v210; // edx
  int v211; // eax
  unsigned __int32 v212; // r8d
  int v213; // ett
  int v214; // edx
  __int64 v215; // rax
  unsigned int v216; // ecx
  unsigned int v217; // edx
  int v218; // ebx
  char v219; // si
  int v220; // eax
  char v221; // dl
  _LIST_ENTRY *v222; // r8
  _LIST_ENTRY **v223; // rbx
  int v224; // eax
  int v225; // esi
  __int64 v226; // r8
  __int64 v227; // rdx
  int v228; // eax
  unsigned __int64 v229; // rcx
  int v230; // eax
  int v231; // edx
  int v232; // eax
  char v233; // bl
  unsigned __int32 v234; // r8d
  int v235; // ett
  __int64 v236; // r10
  __int64 v237; // r8
  int v238; // eax
  unsigned __int64 v239; // rcx
  int v240; // eax
  int v241; // edx
  int v242; // eax
  unsigned __int32 v243; // ecx
  int v244; // ett
  unsigned int v245; // ecx
  unsigned int v246; // edx
  int v247; // eax
  __int64 v248; // r14
  __int64 v249; // r8
  __int64 v250; // rdx
  int v251; // eax
  unsigned __int64 v252; // rcx
  int v253; // eax
  char v254; // bl
  unsigned __int32 v255; // r8d
  int v256; // ett
  __int64 v257; // r8
  __int64 v258; // rdx
  int v259; // eax
  unsigned __int64 v260; // rcx
  int v261; // eax
  unsigned __int32 v262; // ecx
  int v263; // ett
  unsigned int v264; // ecx
  unsigned int v265; // edx
  int v266; // r15d
  char v267; // si
  int v268; // eax
  char v269; // cl
  int v270; // eax
  char v271; // al
  _LIST_ENTRY *v272; // r8
  _LIST_ENTRY *v273; // r8
  _LIST_ENTRY **v274; // r8
  int v275; // eax
  char v276; // cl
  __int64 v277; // r8
  int v278; // r9d
  __int64 v279; // r12
  __int64 v280; // r8
  __int64 v281; // r13
  _LIST_ENTRY **v282; // r11
  unsigned __int8 v283; // dl
  __int64 v284; // r10
  int v285; // esi
  int v286; // r14d
  __int64 v287; // r15
  char v288; // cl
  int v289; // eax
  __int64 v290; // rsi
  bool v291; // r9
  int v292; // edx
  __int64 v293; // rcx
  char v294; // al
  __int64 v295; // r8
  __int64 v296; // rdx
  int v297; // eax
  unsigned __int64 v298; // rcx
  int v299; // eax
  char v300; // bl
  unsigned __int32 v301; // r8d
  int v302; // ett
  __int64 v303; // r8
  __int64 v304; // rdx
  int v305; // eax
  unsigned __int64 v306; // rcx
  int v307; // eax
  unsigned __int32 v308; // ecx
  int v309; // ett
  __int64 v310; // rbx
  __int64 v311; // r15
  int v312; // eax
  __int64 v313; // r13
  _RTL_DYNAMIC_HASH_TABLE *v314; // r12
  __int64 v315; // r8
  unsigned int v316; // eax
  unsigned int v317; // r14d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v318; // rax
  unsigned __int16 v319; // di
  void *v320; // r13
  _LIST_ENTRY **v321; // r14
  char v322; // al
  __int64 v323; // rax
  __int64 v324; // r12
  __int64 v325; // rax
  int v326; // eax
  __int64 v327; // r15
  char IsRouteDead; // bl
  __int64 v329; // rax
  int v330; // eax
  __int64 v331; // r8
  __int64 v332; // r13
  __int64 v333; // rdx
  unsigned __int64 v334; // r14
  char v335; // dl
  char v336; // cl
  unsigned int v337; // eax
  unsigned __int16 v338; // r15
  int v339; // eax
  char v340; // cl
  __int64 v341; // rax
  int v342; // eax
  PKSPIN_LOCK v343; // r14
  __int64 v344; // rcx
  int v345; // r14d
  __int64 NeighborAtDpc; // rax
  __int64 v347; // r8
  _LIST_ENTRY **v348; // rbx
  _LIST_ENTRY **v349; // r15
  __int64 v350; // r14
  _QWORD *v351; // rbx
  __int64 v352; // rsi
  char v353; // al
  __int64 v354; // rax
  __int64 v355; // rbx
  __int64 v356; // rdx
  int v357; // ecx
  int *v358; // rax
  int v359; // ecx
  __int64 v360; // rcx
  __int64 v361; // rbx
  __int128 v362; // xmm0
  __int128 *v363; // rax
  __int128 v364; // xmm0
  __int64 v365; // rcx
  _LIST_ENTRY **v366; // rbx
  _QWORD *v367; // r12
  ULONG v368; // ebx
  _QWORD **v369; // r13
  _QWORD *v370; // r15
  __int64 v371; // r14
  _QWORD *i; // r12
  _QWORD *v373; // rsi
  __int64 v374; // rcx
  int v375; // edx
  int v376; // eax
  _QWORD *v377; // r13
  void *v378; // r15
  unsigned int v379; // eax
  unsigned int updated; // esi
  __int64 v381; // rdx
  int InterfaceScopeZoneInline; // eax
  int v383; // r8d
  __int64 v384; // rsi
  int v385; // r12d
  _QWORD **v386; // r15
  _QWORD *v387; // rbx
  _QWORD *v388; // r14
  _QWORD *v389; // rsi
  __int64 v390; // rax
  int v391; // eax
  char *v392; // r12
  unsigned int v393; // r13d
  __int64 v394; // rax
  __int64 MulticastAddressOnInterfaceUnderLock; // rsi
  char *v396; // r14
  char *v397; // rsi
  char *v398; // rax
  size_t v399; // r15
  TABLE_SEARCH_RESULT v400; // eax
  char *v401; // r14
  char *v402; // rax
  size_t v403; // r15
  TABLE_SEARCH_RESULT v404; // eax
  char *v405; // r14
  char *v406; // rax
  size_t v407; // r15
  TABLE_SEARCH_RESULT v408; // eax
  __int64 v409; // rcx
  __int64 v410; // r14
  __int64 v411; // rax
  size_t v412; // r12
  unsigned int v413; // eax
  unsigned int v414; // esi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v415; // rax
  void *v416; // rdi
  __int64 v417; // r13
  _LIST_ENTRY **v418; // rsi
  char v419; // al
  __int64 v420; // rax
  __int64 v421; // r14
  __int64 *v422; // r15
  char *v423; // r13
  unsigned int v424; // r12d
  __int64 v425; // rax
  __int64 v426; // rbx
  char *v427; // rsi
  char *v428; // rbx
  char *v429; // rax
  size_t v430; // r14
  TABLE_SEARCH_RESULT v431; // eax
  char *v432; // rsi
  char *v433; // rax
  size_t v434; // r14
  TABLE_SEARCH_RESULT v435; // eax
  char *v436; // rsi
  char *v437; // rax
  size_t v438; // r14
  TABLE_SEARCH_RESULT v439; // eax
  __int64 v440; // rcx
  __int64 v441; // rsi
  KSPIN_LOCK v442; // rax
  size_t v443; // r15
  unsigned int v444; // eax
  unsigned int v445; // ebx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v446; // rax
  __int64 v447; // rdi
  __int64 *v448; // r12
  _LIST_ENTRY **v449; // rbx
  __int64 *v450; // rcx
  __int64 v451; // rax
  int v452; // eax
  char v453; // cl
  __int64 v454; // r9
  int v455; // eax
  char v456; // cl
  _LIST_ENTRY *v457; // r8
  __int64 v458; // r8
  __int64 v459; // rax
  char v460; // cl
  char v461; // al
  char v462; // al
  char v463; // al
  _WORD v464[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v465; // [rsp+44h] [rbp-BCh]
  int v466; // [rsp+48h] [rbp-B8h]
  unsigned int v467; // [rsp+4Ch] [rbp-B4h]
  char v468; // [rsp+50h] [rbp-B0h]
  int v469; // [rsp+54h] [rbp-ACh]
  __int64 *v470; // [rsp+58h] [rbp-A8h]
  __int64 v471; // [rsp+60h] [rbp-A0h]
  int v472; // [rsp+68h] [rbp-98h]
  __int64 v473; // [rsp+70h] [rbp-90h]
  void *Buf2; // [rsp+78h] [rbp-88h]
  __int64 v475; // [rsp+80h] [rbp-80h]
  __int64 v476; // [rsp+88h] [rbp-78h]
  int v477; // [rsp+90h] [rbp-70h]
  char v478; // [rsp+94h] [rbp-6Ch] BYREF
  char v479; // [rsp+95h] [rbp-6Bh] BYREF
  char v480; // [rsp+96h] [rbp-6Ah] BYREF
  char v481; // [rsp+97h] [rbp-69h] BYREF
  unsigned __int16 v482; // [rsp+98h] [rbp-68h]
  int v483; // [rsp+9Ch] [rbp-64h]
  __int64 v484; // [rsp+A0h] [rbp-60h]
  int v485; // [rsp+A8h] [rbp-58h]
  int v486; // [rsp+ACh] [rbp-54h]
  int v487; // [rsp+B0h] [rbp-50h]
  _LIST_ENTRY **NeighborUnderNSLock; // [rsp+B8h] [rbp-48h]
  _QWORD *v489; // [rsp+C0h] [rbp-40h]
  int v490; // [rsp+C8h] [rbp-38h]
  char v491; // [rsp+CCh] [rbp-34h]
  _LIST_ENTRY **v492; // [rsp+D0h] [rbp-30h]
  unsigned int v493; // [rsp+D8h] [rbp-28h]
  __int64 v494; // [rsp+E0h] [rbp-20h]
  unsigned int v495; // [rsp+E8h] [rbp-18h]
  __int64 v496; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int v497; // [rsp+F8h] [rbp-8h]
  __int64 v498; // [rsp+100h] [rbp+0h]
  unsigned int v499; // [rsp+108h] [rbp+8h]
  unsigned __int16 v500; // [rsp+10Ch] [rbp+Ch] BYREF
  unsigned int v501; // [rsp+110h] [rbp+10h]
  unsigned __int16 v502; // [rsp+114h] [rbp+14h] BYREF
  unsigned __int16 v503; // [rsp+118h] [rbp+18h] BYREF
  unsigned __int16 v504; // [rsp+11Ch] [rbp+1Ch] BYREF
  unsigned __int16 v505; // [rsp+120h] [rbp+20h] BYREF
  unsigned __int16 v506; // [rsp+124h] [rbp+24h] BYREF
  unsigned __int16 v507; // [rsp+128h] [rbp+28h] BYREF
  char *v508; // [rsp+130h] [rbp+30h]
  PKSPIN_LOCK SpinLock; // [rsp+138h] [rbp+38h]
  unsigned __int16 v510; // [rsp+140h] [rbp+40h] BYREF
  unsigned __int16 v511; // [rsp+144h] [rbp+44h] BYREF
  unsigned __int16 v512; // [rsp+148h] [rbp+48h] BYREF
  unsigned __int16 v513; // [rsp+14Ch] [rbp+4Ch] BYREF
  unsigned __int16 v514; // [rsp+150h] [rbp+50h] BYREF
  unsigned __int16 v515; // [rsp+154h] [rbp+54h] BYREF
  unsigned __int16 v516; // [rsp+158h] [rbp+58h] BYREF
  __int64 v517; // [rsp+160h] [rbp+60h]
  unsigned int v518; // [rsp+168h] [rbp+68h]
  unsigned int v519; // [rsp+16Ch] [rbp+6Ch]
  int v520; // [rsp+170h] [rbp+70h]
  __int64 v521; // [rsp+178h] [rbp+78h]
  char *v522; // [rsp+180h] [rbp+80h]
  __int64 v523; // [rsp+188h] [rbp+88h]
  __int64 *v524; // [rsp+190h] [rbp+90h]
  TABLE_SEARCH_RESULT v525; // [rsp+198h] [rbp+98h] BYREF
  TABLE_SEARCH_RESULT v526; // [rsp+19Ch] [rbp+9Ch] BYREF
  TABLE_SEARCH_RESULT v527; // [rsp+1A0h] [rbp+A0h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+1A4h] [rbp+A4h] BYREF
  int v529; // [rsp+1A8h] [rbp+A8h]
  TABLE_SEARCH_RESULT v530; // [rsp+1ACh] [rbp+ACh] BYREF
  TABLE_SEARCH_RESULT v531; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v532; // [rsp+1B8h] [rbp+B8h]
  TABLE_SEARCH_RESULT v533; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 *v534; // [rsp+1C8h] [rbp+C8h]
  __int64 v535; // [rsp+1D0h] [rbp+D0h]
  int *v536; // [rsp+1D8h] [rbp+D8h] BYREF
  int *v537; // [rsp+1E0h] [rbp+E0h] BYREF
  int *v538; // [rsp+1E8h] [rbp+E8h] BYREF
  __int64 v539; // [rsp+1F0h] [rbp+F0h]
  int *v540; // [rsp+1F8h] [rbp+F8h] BYREF
  _LIST_ENTRY *Blink; // [rsp+200h] [rbp+100h] BYREF
  const IN_ADDR *v542; // [rsp+208h] [rbp+108h]
  char *v543; // [rsp+210h] [rbp+110h]
  _LIST_ENTRY *v544; // [rsp+218h] [rbp+118h]
  PVOID NodeOrParent; // [rsp+220h] [rbp+120h] BYREF
  __int64 v546; // [rsp+228h] [rbp+128h] BYREF
  char v547; // [rsp+230h] [rbp+130h] BYREF
  __int64 v548; // [rsp+238h] [rbp+138h] BYREF
  PVOID v549; // [rsp+240h] [rbp+140h] BYREF
  PVOID v550; // [rsp+248h] [rbp+148h] BYREF
  PVOID v551; // [rsp+250h] [rbp+150h] BYREF
  PVOID v552; // [rsp+258h] [rbp+158h] BYREF
  PVOID v553; // [rsp+260h] [rbp+160h] BYREF
  PVOID v554; // [rsp+268h] [rbp+168h] BYREF
  char v555; // [rsp+270h] [rbp+170h] BYREF
  char v556; // [rsp+278h] [rbp+178h] BYREF
  char v557; // [rsp+280h] [rbp+180h] BYREF
  char v558; // [rsp+288h] [rbp+188h] BYREF
  char v559; // [rsp+290h] [rbp+190h] BYREF
  char v560; // [rsp+298h] [rbp+198h] BYREF
  char v561; // [rsp+2A0h] [rbp+1A0h] BYREF
  char v562; // [rsp+2A8h] [rbp+1A8h] BYREF
  char v563; // [rsp+2B0h] [rbp+1B0h] BYREF
  char v564; // [rsp+2B8h] [rbp+1B8h] BYREF
  char v565; // [rsp+2C0h] [rbp+1C0h] BYREF
  char v566; // [rsp+2C8h] [rbp+1C8h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+2D0h] [rbp+1D0h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v568; // [rsp+2E8h] [rbp+1E8h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v569; // [rsp+300h] [rbp+200h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v570; // [rsp+318h] [rbp+218h] BYREF
  char v571; // [rsp+330h] [rbp+230h] BYREF
  struct _KLOCK_QUEUE_HANDLE v572; // [rsp+338h] [rbp+238h] BYREF
  struct _KLOCK_QUEUE_HANDLE v573; // [rsp+350h] [rbp+250h] BYREF
  struct _KLOCK_QUEUE_HANDLE v574; // [rsp+368h] [rbp+268h] BYREF
  struct _KLOCK_QUEUE_HANDLE v575; // [rsp+380h] [rbp+280h] BYREF
  struct _KLOCK_QUEUE_HANDLE v576; // [rsp+398h] [rbp+298h] BYREF
  struct _KLOCK_QUEUE_HANDLE v577; // [rsp+3B0h] [rbp+2B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v578; // [rsp+3C8h] [rbp+2C8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v579; // [rsp+3E0h] [rbp+2E0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v580; // [rsp+3F8h] [rbp+2F8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v581; // [rsp+410h] [rbp+310h] BYREF
  struct _KLOCK_QUEUE_HANDLE v582; // [rsp+428h] [rbp+328h] BYREF
  struct _KLOCK_QUEUE_HANDLE v583; // [rsp+440h] [rbp+340h] BYREF
  struct _KLOCK_QUEUE_HANDLE v584; // [rsp+458h] [rbp+358h] BYREF
  struct _KLOCK_QUEUE_HANDLE v585; // [rsp+470h] [rbp+370h] BYREF
  struct _KLOCK_QUEUE_HANDLE v586; // [rsp+488h] [rbp+388h] BYREF
  struct _KLOCK_QUEUE_HANDLE v587; // [rsp+4A0h] [rbp+3A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v588; // [rsp+4B8h] [rbp+3B8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v589; // [rsp+4D0h] [rbp+3D0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v590; // [rsp+4E8h] [rbp+3E8h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+500h] [rbp+400h] BYREF
  _BYTE v592[32]; // [rsp+518h] [rbp+418h] BYREF

  v10 = a1[5];
  v12 = a1[64];
  v13 = a2;
  v14 = a5;
  v522 = a9;
  v476 = a7;
  v534 = a8;
  v524 = a10;
  SpinLock = a1 + 24;
  v15 = *(_QWORD *)(v10 + 16);
  v489 = a1;
  v470 = a4;
  Buf2 = a2;
  v16 = *(_WORD *)(v15 + 6);
  v17 = *(__int64 (__fastcall **)(_QWORD))(v10 + 168);
  v482 = v16;
  v497 = a5;
  v532 = v10;
  v523 = v12;
  v18 = v17(a2);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v493 = v18;
  v468 = 0;
  *(_DWORD *)a9 = 0;
  v471 = 0LL;
  v475 = 0LL;
  v477 = 0;
  *v534 = 0LL;
  v499 = 0;
  v473 = 0LL;
  v498 = 0LL;
  v469 = 0;
  v518 = 0;
  NeighborUnderNSLock = 0LL;
  v494 = 0LL;
  v472 = 0;
  v519 = 0;
  LOBYTE(v487) = 0;
  LOBYTE(v486) = 0;
  LOBYTE(v485) = 0;
  LOBYTE(v490) = 0;
  if ( v524 )
    *v524 = 0LL;
  if ( v18 == 5 )
    return 3221226021LL;
  v520 = (*(__int64 (__fastcall **)(void *))(v10 + 160))(v13);
  if ( v493 == 3 && (!v476 || (*(_BYTE *)(v476 + 20) & 8) == 0) )
  {
    if ( !v470 )
    {
      if ( v476 )
        MulticastAddressOnNextInterface = IppFindMulticastAddressOnNextInterface(v489, v476, v13, a5);
      else
        MulticastAddressOnNextInterface = IppFindAddressInScope(v489, a5, v13);
      AddressInAddressSetUnderLock = MulticastAddressOnNextInterface;
LABEL_38:
      if ( AddressInAddressSetUnderLock )
      {
        v29 = v470 == 0LL;
        *v534 = AddressInAddressSetUnderLock;
        if ( !v29 && v476 )
        {
          *(_BYTE *)(v476 + 20) |= 8u;
          return 0LL;
        }
        return 0LL;
      }
      v13 = Buf2;
      goto LABEL_43;
    }
    v20 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)v470 + 98);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v470 + 48) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v470 + 98);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v470 + 48, &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)v470 + 98);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    if ( (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)(*v470 + 40) + 168LL))(Buf2) != 3 )
    {
      AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(v470, Buf2, 1LL);
      if ( !AddressInAddressSetUnderLock )
      {
        AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(v470, Buf2, 4LL);
        if ( !AddressInAddressSetUnderLock )
          AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(v470, Buf2, 2LL);
      }
      goto LABEL_29;
    }
    v21 = (char *)(v470 + 84);
    v22 = (char *)v470[84];
    if ( v470[85] )
    {
      if ( v22 == v21 )
      {
LABEL_18:
        v22 = 0LL;
        v25 = TableInsertAsLeft;
      }
      else
      {
        v24 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v470 + 40) + 16LL) + 6LL);
        while ( memcmp(v22 + 152, Buf2, v24) )
        {
          v22 = *(char **)v22;
          if ( v22 == v21 )
            goto LABEL_18;
        }
        v25 = TableFoundNode;
        v21 = v22;
      }
      v12 = v523;
      NodeOrParent = v21;
      SearchResult = v25;
    }
    else
    {
      v23 = (char *)RtlLookupElementGenericTableFullAvl(
                      (PRTL_AVL_TABLE)v470[84],
                      (char *)Buf2 - 120,
                      &NodeOrParent,
                      &SearchResult);
      if ( !v23 )
        goto LABEL_21;
      v22 = v23 - 32;
    }
    if ( v22 )
    {
      v27 = *((_QWORD *)v22 - 5);
      AddressInAddressSetUnderLock = (__int64)(v22 - 72);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v27
                                        + (unsigned int)(*(_DWORD *)(v27 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v27 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v27 + 24), 2uLL);
      v16 = v482;
      goto LABEL_29;
    }
LABEL_21:
    v16 = v482;
    AddressInAddressSetUnderLock = 0LL;
LABEL_29:
    _InterlockedDecrement((volatile signed __int32 *)v470 + 98);
    KeLowerIrql(v20);
    if ( AddressInAddressSetUnderLock
      && *(_DWORD *)(AddressInAddressSetUnderLock + 24) == 1
      && *(int *)(AddressInAddressSetUnderLock + 104) < 3 )
    {
      IppDereferenceLocalAddress(AddressInAddressSetUnderLock);
      AddressInAddressSetUnderLock = 0LL;
    }
    v10 = v532;
    goto LABEL_38;
  }
LABEL_43:
  if ( a3 )
    v31 = *(_DWORD *)((_BYTE *)v13 + v16 - 4) & *(_DWORD *)(v16 + a3 - 4);
  else
    v31 = *(_DWORD *)((char *)v13 + v16 - 4);
  v501 = 1103515245 * v31 + 12345;
  if ( a3 )
    v522[1] |= 8u;
  v32 = 0;
  v495 = 0;
  if ( (*(unsigned int (__fastcall **)(void *))(v10 + 168))(v13) == 3 )
  {
    v32 = *(_DWORD *)(v10 + 76);
  }
  else
  {
    if ( (*(unsigned int (__fastcall **)(void *))(v10 + 160))(v13) != 2 )
      goto LABEL_53;
    v32 = *(_DWORD *)(v10 + 72);
  }
  v495 = v32;
LABEL_53:
  v33 = v482;
  (*(void (__fastcall **)(void *, _QWORD, _QWORD, _QWORD, _BYTE *, _WORD *))(v10 + 176))(
    v13,
    (unsigned __int8)(8 * v482),
    0LL,
    0LL,
    v592,
    v464);
  v34 = SpinLock;
  v539 = LockArray_high;
  v35 = (volatile signed __int32 *)&SpinLock[8 * (LockArray_high & (_DWORD)SpinLock[1]) + 8];
  _InterlockedIncrement(v35);
  if ( !KeTestSpinLock(v34) )
  {
    _InterlockedDecrement(v35);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(SpinLock, &v572);
    _InterlockedIncrement(v35);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v572);
  }
  v36 = v476;
  if ( v476 )
  {
    v37 = *(_BYTE *)(v476 + 20);
    if ( (v37 & 1) != 0 )
    {
      v39 = -1073741275;
      goto LABEL_393;
    }
    v38 = v489;
    if ( (v37 & 4) != 0 )
    {
      v29 = *(_DWORD *)(v476 + 16) == -1;
      *(_BYTE *)(v476 + 20) = v37 & 0xFB;
      if ( v29 )
        *(_DWORD *)(v36 + 16) = *((_DWORD *)v38 + 5);
    }
  }
  else
  {
    v38 = v489;
  }
  v521 = v520;
  if ( (int)PtGetLongestMatch(v12, v592, &v496) < 0 )
  {
LABEL_633:
    v278 = v477;
    goto LABEL_634;
  }
  while ( 2 )
  {
    PtGetKey(v496, &v547, v464);
    if ( v464[0] < v32 )
    {
LABEL_632:
      v36 = v476;
      goto LABEL_633;
    }
    v40 = v496;
    v484 = v496;
    while ( 1 )
    {
      v41 = 0;
      v42 = a6;
      v43 = byte_1C0206F35 & 2;
      v535 = *(_QWORD *)(v40 + 8) - 8LL;
      v44 = 1;
      v491 = 0;
      v45 = 0;
      if ( a6 != -1 && a6 != *(_DWORD *)(*(_QWORD *)(v40 + 48) + 984LL) )
      {
        v45 = 1;
LABEL_78:
        if ( v43 )
          IppLogRouteBlockedEvent((_DWORD)v38, (_DWORD)Buf2, v40, (_DWORD)v470, v14, v45);
        v522[1] ^= (v522[1] ^ (2 * v41)) & 2;
        goto LABEL_623;
      }
      if ( v476 )
      {
        v44 = 0;
        v45 = 2;
        if ( v464[0] < *(_WORD *)v476 )
          v45 = 0;
        if ( *(_DWORD *)(v40 + 56) > *(_DWORD *)(v476 + 16) )
          v45 = 3;
        else
          v44 = v464[0] < *(_WORD *)v476;
        if ( !v44 )
        {
          v41 = 1;
          v491 = 1;
          goto LABEL_77;
        }
        v42 = a6;
      }
      v46 = *(_QWORD *)(v40 + 48);
      if ( (*(_BYTE *)(v46 + 403) & 1) != 0 && !v464[0] )
      {
        v45 = 4;
        goto LABEL_78;
      }
      v47 = *(_BYTE *)(v46 + 422);
      v48 = v47 & 1;
      if ( ((v47 & 1) != 0 || (v47 & 2) != 0 && (unsigned __int8)IppIsOffLinkRoute(v40))
        && v42 == -1
        && !v470
        && ((v14 >> 28) - 1 > 2 || (v14 & 0xFFFFFFF) == 0) )
      {
        v45 = 5;
        if ( !v48 )
          v45 = 10;
        goto LABEL_78;
      }
LABEL_77:
      if ( !v44 )
        goto LABEL_78;
      v49 = (int *)Buf2;
      v50 = (*(__int64 (__fastcall **)(void *))(v38[5] + 168LL))(Buf2);
      if ( !*(_DWORD *)(v40 + 100) )
      {
        v51 = 7;
        goto LABEL_100;
      }
      v52 = *(_QWORD *)(v40 + 48);
      v517 = v52;
      if ( !*(_DWORD *)(v52 + 32) && v50 == 4 )
      {
        LODWORD(v38) = (_DWORD)v489;
        v51 = 6;
LABEL_100:
        if ( v43 )
          IppLogRouteBlockedEvent((_DWORD)v38, (_DWORD)v49, v40, (_DWORD)v470, v14, v51);
        goto LABEL_623;
      }
      v53 = *(char **)(v40 + 144);
      v492 = 0LL;
      v508 = 0LL;
      if ( !v53 )
      {
        if ( (char *)v10 == &Ipv4Global && *(_BYTE *)v49 == 127 )
        {
          v54 = *v49;
          if ( *v49 != in4addr_loopback
            && v54 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1
            && v54 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2 )
          {
            v56 = *(_QWORD *)v52;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(*(_QWORD *)v52 + 1664LL), &v573);
            while ( *(_DWORD *)(v56 + 1672) )
              ;
            LocalEphemeralAddressUnderLock = IppFindOrCreateLocalEphemeralAddressUnderLock((int)Buf2);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v573);
            if ( LocalEphemeralAddressUnderLock < 0 )
              goto LABEL_392;
            v58 = v484;
            goto LABEL_260;
          }
        }
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v52 + 288), &v576);
        while ( *(_DWORD *)(v52 + 296) )
          ;
        v59 = v493;
        v60 = *(_QWORD *)(v52 + 336);
        if ( v493 == 2 )
          v59 = 1;
        v61 = *(_QWORD *)v52;
        v483 = v59;
        v62 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v61 + 40) + 16LL) + 6LL);
        v492 = 0LL;
        v63 = RtlCompute37Hash((unsigned int)g_37HashSeed, v49, v62);
        v64 = RtlCompute37Hash(v63, v52 + 8, 4LL) | 0x80000000;
        *(_OWORD *)&Context.ChainHead = 0LL;
        _InterlockedIncrement((volatile signed __int32 *)(v60 + 8));
        if ( !KeTestSpinLock((PKSPIN_LOCK)v60) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v60 + 8));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v60, &v574);
          _InterlockedIncrement((volatile signed __int32 *)(v60 + 8));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v574);
        }
        NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v60 + 16), v64, &Context);
        if ( NextEntryHashTable )
        {
          v66 = v492;
          v67 = Buf2;
          do
          {
            p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
            if ( NextEntryHashTable[-2].Signature == v52
              && !memcmp(p_Blink + 17, v67, v62)
              && (!v66 || *((_DWORD *)p_Blink + 16) > *((_DWORD *)v66 + 16)) )
            {
              v66 = p_Blink;
            }
            NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v60 + 16), &Context);
          }
          while ( NextEntryHashTable );
          v59 = v483;
          v492 = v66;
          v69 = v66;
          v14 = v497;
          if ( v69 )
          {
            if ( *((_DWORD *)v69 + 1) == 1 )
            {
              v70 = *((_BYTE *)v69 + 69);
              if ( (v70 & 1) == 0 && (v70 & 8) != 0 )
              {
                _InterlockedDecrement((volatile signed __int32 *)(v52 + 308));
                _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v52 + 336) + 56LL));
                if ( *(int *)(v52 + 308) < 0 )
                  *(_DWORD *)(v52 + 308) = 0;
                v71 = *(_QWORD *)(v52 + 336);
                if ( *(int *)(v71 + 56) < 0 )
                  *(_DWORD *)(v71 + 56) = 0;
              }
            }
            _InterlockedIncrement((volatile signed __int32 *)v69 + 1);
          }
        }
        else
        {
          v69 = v492;
        }
        _InterlockedDecrement((volatile signed __int32 *)(v60 + 8));
        if ( v69 )
        {
          v72 = v492;
          goto LABEL_237;
        }
        if ( v59 == 3 && (*(_DWORD *)(*(_QWORD *)(v52 + 40) + 36LL) & 2) == 0 )
        {
          v72 = 0LL;
          v492 = 0LL;
LABEL_237:
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v576);
          if ( !v72 )
            goto LABEL_392;
          v58 = v484;
          v33 = v482;
          goto LABEL_241;
        }
        v73 = v517;
        v74 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        v75 = (_LIST_ENTRY **)FsbAllocateAtDpcLevel(*(_QWORD *)(*(_QWORD *)(v517 + 112) + 56LL));
        v492 = v75;
        v76 = v75;
        if ( v75 )
        {
          memset(v75, 0, 0x88uLL);
          *(_DWORD *)v76 = 1701736521;
          v76[1] = (_LIST_ENTRY *)v73;
          v76[9] = 0LL;
          v76[10] = 0LL;
          v76[11] = 0LL;
          RtlInitializeTimerWheelEntry(0LL, v76 + 9, 0LL, 0LL);
          v76[16] = (_LIST_ENTRY *)(v76 + 15);
          v76[15] = (_LIST_ENTRY *)(v76 + 15);
          *((_DWORD *)v76 + 16) = 7;
        }
        else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
        {
          McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
        }
        if ( v76 )
        {
          v77 = (const IN_ADDR *)(v76 + 17);
          Flink_high = HIWORD(v76[1]->Flink[2].Blink[1].Flink->Flink);
          v79 = MEMORY[0xFFFFF78000000008];
          *((_DWORD *)v76 + 9) = v59;
          v72 = v76;
          v80 = Buf2;
          *((_DWORD *)v76 + 6) = v79 / 0x2710 / 0x1F4 - 1;
          memmove(v76 + 17, v80, Flink_high);
          *((_BYTE *)v76 + 69) |= 0x80u;
          v81 = v76[1];
          v82 = *((_BYTE *)v76 + 69);
          v83 = HIWORD(v81->Flink[2].Blink[1].Flink->Flink);
          Blink = 0LL;
          v542 = 0LL;
          v543 = 0LL;
          v544 = 0LL;
          if ( (v82 & 1) == 0 )
          {
            if ( (v82 & 0x10) != 0 )
            {
              IppInspectNeighborDiscoveryComplete(v72, 0LL);
              *((_BYTE *)v72 + 69) &= ~0x10u;
            }
            Blink = v81[6].Blink;
            v84 = &in4addr_broadcast;
            v85 = (char *)v72 + v83 + 136;
            v29 = *((_DWORD *)v72 + 9) == 4;
            v543 = v85;
            if ( !v29 )
              v84 = v77;
            v542 = v84;
            if ( ((unsigned int (__fastcall *)(_LIST_ENTRY **))v81[7].Flink[1].Blink[3].Flink)(&Blink) == 1 )
            {
              *(_QWORD *)v85 = 0LL;
              *((_QWORD *)v85 + 1) = 0LL;
              *((_QWORD *)v85 + 2) = 0LL;
              *((_QWORD *)v85 + 3) = 0LL;
              if ( (byte_1C0206F37 & 0x40) != 0 )
                IppTraceNeighborState(v72, 0LL, 0LL);
              *((_DWORD *)v72 + 16) = 0;
            }
            else
            {
              if ( SLOBYTE(v81[25].Flink) < 0 && *((_DWORD *)v72 + 9) == 1 )
              {
                if ( (byte_1C0206F37 & 0x40) != 0 )
                  IppTraceNeighborState(v72, 4LL, 0LL);
                v86 = 4;
              }
              else
              {
                if ( (byte_1C0206F37 & 0x40) != 0 )
                  IppTraceNeighborState(v72, 6LL, 0LL);
                v86 = 6;
              }
              *((_DWORD *)v72 + 16) = v86;
              *((_BYTE *)v72 + 69) |= 0x20u;
            }
            v87 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
            v88 = ((v87 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v87) >> 1)) >> 8)
                - 3 * LODWORD(v81[28].Flink)
                - HIDWORD(v81[27].Blink);
            *((_DWORD *)v72 + 8) = v88 - 131;
            *((_DWORD *)v72 + 7) = v88 - 131;
            v89 = *((_BYTE *)v72 + 69) & 0xF9 | 4;
            v29 = *((_BYTE *)v72 + 68) == 0;
            *((_BYTE *)v72 + 69) = v89;
            if ( !v29 )
            {
              *((_BYTE *)v72 + 68) = 0;
              *((_BYTE *)v72 + 69) = v89 | 0x80;
            }
            v90 = v544;
            v72[14] = 0LL;
            v72[13] = 0LL;
            if ( v90
              || ((v91 = v81[22].Blink, v91 != (_LIST_ENTRY *)&v81[22].Blink) ? (v90 = (__int64)&v91[-4]) : (v90 = 0LL),
                  v90) )
            {
              if ( !*(_QWORD *)(v90 + 48) )
              {
                v92 = (volatile signed __int32 *)v72[2];
                if ( v92 != (volatile signed __int32 *)v90 )
                {
                  if ( v92 )
                    IppDereferenceSubInterface(v92);
                  v72[2] = (_LIST_ENTRY *)v90;
                  _InterlockedIncrement((volatile signed __int32 *)(v90 + 4));
                }
                v93 = v72[1];
                v94 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
                *((_DWORD *)v72 + 1) = 1;
                v95 = v94 / 0x1F4;
                v96 = RtlCompute37Hash((unsigned int)g_37HashSeed, Buf2, HIWORD(v93->Flink[2].Blink[1].Flink->Flink));
                v97 = RtlCompute37Hash(v96, &v93->Blink, 4LL);
                Flink = v93[21].Flink;
                v99 = v97 | 0x80000000;
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)Flink, &v575);
                while ( LODWORD(Flink->Blink) )
                  ;
                v100 = v93[21].Flink;
                ++LODWORD(v93[19].Flink);
                RtlInsertEntryHashTable(
                  (PRTL_DYNAMIC_HASH_TABLE)&v100[1],
                  (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v72 + 5),
                  v99,
                  0LL);
                v101 = v93[21].Flink;
                v102 = 8;
                if ( HIDWORD(v101[2].Flink) > 4 * LODWORD(v101[2].Blink) )
                {
                  do
                  {
                    if ( !RtlExpandHashTable((PRTL_DYNAMIC_HASH_TABLE)&v101[1]) )
                      break;
                    --v102;
                    if ( HIDWORD(v101[2].Flink) <= 4 * LODWORD(v101[2].Blink) )
                      break;
                  }
                  while ( v102 );
                }
                if ( LODWORD(v93[21].Blink) == (_DWORD)v95 )
                {
                  v103 = ++HIDWORD(v93[21].Blink);
                }
                else
                {
                  HIDWORD(v93[21].Blink) = 1;
                  v103 = 1;
                  LODWORD(v93[21].Blink) = v95;
                }
                if ( v103 > 0x1F4 )
                  LODWORD(v93[22].Flink) |= 1u;
                if ( LODWORD(v93[21].Flink[3].Blink) > HIDWORD(v93[21].Flink[3].Blink)
                  || ((__int64)v93[22].Flink & 1) != 0
                  || v93[20].Flink )
                {
                  NextExpirationTimerWheelTick = v95 + 1;
                  if ( (_DWORD)v95 == -1 )
                    NextExpirationTimerWheelTick = 1;
                }
                else
                {
                  v104 = v93[20].Blink;
                  NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v104);
                  if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(v104) )
                    RtlSuspendTimerWheel(v104);
                  if ( NextExpirationTimerWheelTick )
                  {
                    if ( (int)(NextExpirationTimerWheelTick - v95) <= 0 )
                    {
                      NextExpirationTimerWheelTick = v95 + 1;
                      if ( (_DWORD)v95 == -1 )
                        NextExpirationTimerWheelTick = 1;
                    }
                  }
                }
                KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
                if ( !IppTimerAperiodicMode || !IppTimerInitialWakeupComplete || !NextExpirationTimerWheelTick )
                  goto LABEL_215;
                if ( IppTimerNextExpirationTick && (int)(NextExpirationTimerWheelTick - IppTimerNextExpirationTick) >= 0 )
                {
                  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
                  v106 = 5000000 * (NextExpirationTimerWheelTick - (unsigned __int64)(unsigned int)v95);
                  if ( v106 >= (__int64)(IppTimerLastSetUnbiasedInterruptTime
                                       - UnbiasedInterruptTime
                                       - IppTimerLastSetDueTime) )
                  {
LABEL_215:
                    KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v575);
                    *((_BYTE *)v72 + 69) |= 8u;
                    v108 = v72[1];
                    v109 = v108->Flink;
                    v110 = (__int64)v108->Flink[2].Blink;
                    if ( ((__int64)v108->Flink[4].Flink & 0x40) != 0 )
                    {
                      while ( 1 )
                      {
                        v111 = *(_DWORD *)(v110 + 19528);
                        if ( (v111 & 1) != 0 )
                          break;
                        if ( v111 == _InterlockedCompareExchange(
                                       (volatile signed __int32 *)(v110 + 19528),
                                       v111 + 2,
                                       v111) )
                        {
                          v112 = *(_QWORD *)(v110 + 19520) + 144LL;
                          do
                          {
                            if ( (*(_DWORD *)v112 & 1) != 0 )
                            {
                              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v110 + 19528), 0xFFFFFFFE) == 3 )
                                NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(v110 + 19520) + 16LL));
                              goto LABEL_230;
                            }
                            v113 = *(_DWORD *)v112;
                          }
                          while ( v113 != _InterlockedCompareExchange((volatile signed __int32 *)v112, v113 + 2, v113) );
                          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x676E7049u);
                          if ( PoolWithTag )
                          {
                            *PoolWithTag = 0LL;
                            PoolWithTag[3] = 0LL;
                            PoolWithTag[4] = 0LL;
                            PoolWithTag[5] = 0LL;
                            PoolWithTag[6] = 0LL;
                            PoolWithTag[1] = IppNotifyNeighborChangeAtPassive;
                            *((_DWORD *)PoolWithTag + 6) = 1;
                            *((_DWORD *)PoolWithTag + 7) = 1;
                            PoolWithTag[2] = v72;
                            _InterlockedIncrement((volatile signed __int32 *)v72 + 1);
                            NetioInsertWorkQueue(&v109[5], PoolWithTag);
                            IppTraceNeighborChangeNotificationEvent(v72, 0LL);
                            _InterlockedIncrement((volatile signed __int32 *)v72 + 1);
                            v73 = v517;
                            goto LABEL_233;
                          }
                          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v112, 0xFFFFFFFE) == 3 )
                            KeSetEvent((PRKEVENT)(v112 + 8), 0, 0);
                          IppDereferenceNsiClientContext(v110);
                          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
                          {
                            McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
                            _InterlockedIncrement((volatile signed __int32 *)v72 + 1);
                            v73 = v517;
                            goto LABEL_233;
                          }
                          break;
                        }
                      }
                    }
LABEL_230:
                    _InterlockedIncrement((volatile signed __int32 *)v72 + 1);
                    v73 = v517;
                    goto LABEL_233;
                  }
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
                    IppTimerNextExpirationTick = v95 + 1;
                    if ( (_DWORD)v95 == -1 )
                      IppTimerNextExpirationTick = 1;
                  }
                  IppTimerReschedule(v95, IppTimerAperiodicMode, v106);
                }
                goto LABEL_215;
              }
            }
          }
          IppCleanupNeighbor(v72);
          v72 = 0LL;
          v492 = 0LL;
        }
        else
        {
          v72 = 0LL;
        }
LABEL_233:
        if ( (*(_DWORD *)(v73 + 352) & 1) != 0
          && *(_DWORD *)(*(_QWORD *)(v73 + 336) + 56LL) > *(_DWORD *)(*(_QWORD *)(v73 + 336) + 60LL) )
        {
          IppFlushNeighborSet(v73, (unsigned int)v74, 0LL);
        }
        goto LABEL_237;
      }
      v58 = v484;
      if ( (*(_BYTE *)(v484 + 28) & 1) != 0 )
      {
        v121 = HIDWORD(KeGetPcr()[1].LockArray);
        v508 = v53;
        v122 = *((_QWORD *)v53 + 4);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v122 + *(_DWORD *)(v122 + 16) * (v121 % *(_DWORD *)(v122 + 20))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v122 + 24), 2uLL);
        v493 = *((_DWORD *)v508 + 6);
LABEL_260:
        v115 = 2;
LABEL_261:
        v466 = v115;
        goto LABEL_262;
      }
      v72 = (_LIST_ENTRY **)v53;
      v492 = (_LIST_ENTRY **)v53;
      _InterlockedIncrement((volatile signed __int32 *)v53 + 1);
LABEL_241:
      if ( (BYTE3(v72[1][25].Flink) & 8) == 0 )
      {
        v119 = v72[2];
        v120 = v119->Blink;
        _InterlockedIncrement((volatile signed __int32 *)&v120[18].Blink);
        if ( !KeTestSpinLock((PKSPIN_LOCK)&v120[18]) )
        {
          _InterlockedDecrement((volatile signed __int32 *)&v120[18].Blink);
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&v120[18], &v578);
          _InterlockedIncrement((volatile signed __int32 *)&v120[18].Blink);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v578);
        }
        if ( LODWORD(v119[5].Blink) == 1 )
        {
          v115 = 2 - (*((_BYTE *)v72 + 68) != 0);
          _InterlockedDecrement((volatile signed __int32 *)&v120[18].Blink);
        }
        else
        {
          _InterlockedDecrement((volatile signed __int32 *)&v120[18].Blink);
          v115 = 0;
        }
        goto LABEL_261;
      }
      if ( *((_DWORD *)v72 + 16) != 6 && (HIDWORD(v72[1][2].Blink[2].Flink) & 0x10) != 0
        || (v116 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, (unsigned int)(v116 - *((_DWORD *)v72 + 8)) < 0x78)
        || (v117 = v72[1], (HIDWORD(v117[2].Blink[2].Flink) & 0x10) == 0) && SLOBYTE(v117[25].Flink) >= 0
        || (*((_BYTE *)v72 + 69) & 1) != 0 )
      {
        v115 = 1;
        v466 = 1;
      }
      else
      {
        v118 = v117 + 18;
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v118, &v577);
        while ( LODWORD(v118->Blink) )
          ;
        *((_DWORD *)v72 + 8) = v116;
        v115 = 2;
        v466 = 2;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v577);
      }
LABEL_262:
      v123 = v470;
      v124 = v33;
      v125 = (_LIST_ENTRY **)v508;
      v126 = (12345 - 1043968403 * (v501 ^ *(_DWORD *)(v124 + v58 + 156))) & 0x7FFFFFFF;
      v465 = v126;
      if ( v492 )
        v125 = v492;
      v517 = (__int64)v125;
      if ( v470 )
      {
        if ( v470 != *(__int64 **)(v58 + 48) )
          goto LABEL_273;
      }
      else if ( (v14 & 0xFFFFFFF) != 0 )
      {
        v127 = *(_QWORD *)(v58 + 48);
        if ( v521 > 1 )
          v128 = v521 < 14 ? *(_DWORD *)(v127 + 4 * v521 + 768) & 0xFFFFFFF : **(_DWORD **)v127;
        else
          v128 = *(_DWORD *)(v127 + 8);
        if ( (v14 & 0xFFFFFFF) != v128 )
        {
          v123 = v470;
LABEL_273:
          if ( (byte_1C0206F35 & 2) != 0 )
            IppLogRouteBlockedEvent((_DWORD)v489, (_DWORD)Buf2, v58, (_DWORD)v123, v14, 9 - (v123 != 0LL));
          goto LABEL_395;
        }
      }
      v29 = *(_QWORD *)(v58 + 144) == 0LL;
      v129 = (_DWORD *)v471;
      v130 = v477;
      v131 = v477;
      LODWORD(v132) = v475;
      v133 = (unsigned __int8)v490;
      v134 = v475;
      if ( v29 )
        v133 = 1;
      v483 = v477;
      v135 = byte_1C0206F35 & 2;
      v490 = v133;
      v467 = v499;
      if ( !v471 )
        goto LABEL_345;
      v136 = v466;
      v137 = 0;
      v138 = 0;
      if ( v477 < v466 )
      {
        v137 = 1;
        v138 = 1;
        goto LABEL_333;
      }
      if ( v477 > v466 )
      {
        v137 = -1;
        v138 = 1;
        goto LABEL_333;
      }
      PtGetKey(v484, &v571, &v511);
      PtGetKey(v134, &v555, &v510);
      if ( v510 >= v511 )
      {
        if ( v510 > v511 )
        {
          v137 = -1;
          LODWORD(v132) = v134;
          v138 = 2;
          goto LABEL_332;
        }
        v139 = v484;
        v140 = *(_QWORD *)(**(_QWORD **)(v484 + 48) + 40LL);
        v141 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        v142 = *(_DWORD *)(v484 + 116);
        v143 = (v141 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v141) >> 1)) >> 8;
        if ( *(_BYTE *)(v140 + 19732) && v142 == 1 )
        {
          if ( (unsigned int)(v143 - *(_DWORD *)(v484 + 120)) < *(_DWORD *)(v140 + 19740) )
            goto LABEL_295;
          v144 = 0;
          v145 = 2;
        }
        else
        {
          if ( v142 != 2 || (unsigned int)(v143 - *(_DWORD *)(v484 + 120)) < *(_DWORD *)(v140 + 19736) )
          {
LABEL_295:
            if ( (*(_BYTE *)(v139 + 28) & 0x40) == 0 )
            {
              v146 = *(_DWORD *)(v139 + 116);
              if ( !v146 )
              {
                v147 = 0;
LABEL_304:
                v132 = v134;
                v150 = *(_QWORD *)(**(_QWORD **)(v134 + 48) + 40LL);
                v151 = *(_DWORD *)(v134 + 116);
                v152 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
                if ( *(_BYTE *)(v150 + 19732) && v151 == 1 )
                {
                  if ( (unsigned int)(v152 - *(_DWORD *)(v134 + 120)) < *(_DWORD *)(v150 + 19740) )
                  {
LABEL_312:
                    if ( (*(_BYTE *)(v132 + 28) & 0x40) != 0 )
                      goto LABEL_319;
                    v155 = *(_DWORD *)(v132 + 116);
                    if ( !v155 )
                      goto LABEL_320;
                    if ( v155 != 2
                      || *(_DWORD *)(v132 + 136) >= (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v132 + 48)
                                                                                                 + 40LL)
                                                                                     + 19734LL) )
                    {
                      goto LABEL_319;
                    }
                    do
                    {
                      v156 = 1664525 * IppRandomValue + 1013904223;
                      v157 = IppRandomValue;
                    }
                    while ( v157 != _InterlockedCompareExchange(&IppRandomValue, v156, IppRandomValue) );
                    if ( (100 * (unsigned __int64)v156) >> 32 >= *(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v132 + 48)
                                                                                                + 40LL)
                                                                                    + 19735LL) )
                    {
LABEL_319:
                      LOBYTE(v155) = 1;
                    }
                    else
                    {
                      _InterlockedIncrement((volatile signed __int32 *)(v132 + 136));
                      LOBYTE(v155) = 0;
                    }
LABEL_320:
                    if ( v147 == (_BYTE)v155 )
                    {
                      v158 = *(_DWORD *)(v139 + 108) + *(_DWORD *)(*(_QWORD *)(v139 + 48) + 408LL);
                      v159 = *(_DWORD *)(v132 + 108) + *(_DWORD *)(*(_QWORD *)(v132 + 48) + 408LL);
                      if ( v159 <= v158 )
                      {
                        if ( v159 >= v158 )
                        {
                          if ( v499 >= v465 )
                          {
                            if ( v499 <= v465 )
                              goto LABEL_331;
                            v137 = -1;
                          }
                          else
                          {
                            v137 = 1;
                          }
                          v138 = 4;
                          goto LABEL_331;
                        }
                        v137 = -1;
                        v138 = 3;
                      }
                      else
                      {
                        v137 = 1;
                        v138 = 3;
                      }
                    }
                    else
                    {
                      v138 = 6;
                      v137 = 2 * (v147 ^ 1) - 1;
                    }
LABEL_331:
                    v131 = v483;
                    goto LABEL_332;
                  }
                  v153 = 0;
                  v154 = 2;
                }
                else
                {
                  if ( v151 != 2 || (unsigned int)(v152 - *(_DWORD *)(v134 + 120)) < *(_DWORD *)(v150 + 19736) )
                    goto LABEL_312;
                  v153 = 1;
                  v154 = 1;
                }
                IppUpdateRouteDgdState(v134, v154, 0, 0, v153);
                v139 = v484;
                v132 = v134;
                goto LABEL_312;
              }
              if ( v146 == 2
                && *(_DWORD *)(v139 + 136) < (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v139 + 48)
                                                                                          + 40LL)
                                                                              + 19734LL) )
              {
                do
                {
                  v148 = 1664525 * IppRandomValue + 1013904223;
                  v149 = IppRandomValue;
                }
                while ( v149 != _InterlockedCompareExchange(&IppRandomValue, v148, IppRandomValue) );
                if ( (100 * (unsigned __int64)v148) >> 32 < *(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v139 + 48)
                                                                                           + 40LL)
                                                                               + 19735LL) )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(v139 + 136));
                  v147 = 0;
                  goto LABEL_304;
                }
              }
            }
            v147 = 1;
            goto LABEL_304;
          }
          v144 = 1;
          v145 = 1;
        }
        IppUpdateRouteDgdState(v484, v145, 0, 0, v144);
        v139 = v484;
        goto LABEL_295;
      }
      v137 = 1;
      LODWORD(v132) = v134;
      v138 = 2;
LABEL_332:
      v136 = v466;
      v130 = v131;
LABEL_333:
      v529 = v138;
      if ( v137 > 0 )
      {
        if ( !(_BYTE)v487 && v130 == 1 )
        {
          v160 = IppCompareRoutes(v484, v136, 0, v132, 2, 0, 0LL);
          v161 = (unsigned __int8)v487;
          if ( v160 < v137 )
            v161 = 1;
          v487 = v161;
        }
        if ( v135 )
          IppLogRouteSelectionEvent((_DWORD)v489, (_DWORD)Buf2, v484, v134, v517, (__int64)v129, v138);
        if ( *v129 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v129);
        }
        else if ( *v129 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v129);
        }
        v126 = v465;
LABEL_345:
        v125 = (_LIST_ENTRY **)v517;
        if ( *(_DWORD *)v517 == 1634496585 )
        {
          v169 = *(_QWORD *)(v517 + 32);
          v170 = _InterlockedExchangeAdd64(
                   (volatile signed __int64 *)(*(_QWORD *)v169
                                             + (unsigned int)(*(_DWORD *)(v169 + 16)
                                                            * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v169 + 20)))),
                   2uLL);
          v126 = v465;
          if ( (v170 & 1) != 0 )
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v169 + 24), 2uLL);
        }
        else if ( *(_DWORD *)v517 == 1701736521 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v517 + 4));
        }
        v164 = v484;
        v165 = v484;
        v475 = v484;
        v471 = (__int64)v125;
        v477 = v466;
        v499 = v126;
        goto LABEL_359;
      }
      if ( !(_BYTE)v487 && v136 == 1 )
      {
        v162 = IppCompareRoutes(v484, 2, 0, v132, v130, 0, 0LL);
        v163 = v487;
        if ( v162 > v137 )
          v163 = 1;
        LOBYTE(v487) = v163;
      }
      v29 = v135 == 0;
      v125 = (_LIST_ENTRY **)v517;
      if ( !v29 )
      {
        if ( !v137 )
          v138 = 5;
        v529 = v138;
        IppLogRouteSelectionEvent((_DWORD)v489, (_DWORD)Buf2, v134, v484, (__int64)v129, v517, v138);
      }
      v164 = v484;
      v165 = v134;
LABEL_359:
      if ( !v476 )
        goto LABEL_394;
      if ( v165 == v164 )
      {
        if ( v134 && (int)IppAddQualifiedRouteAndNextHop(v476, v134, (_DWORD)v129, v131, v467) < 0 )
          goto LABEL_392;
LABEL_394:
        v115 = v466;
        v58 = v484;
        goto LABEL_395;
      }
      v166 = *(unsigned int *)(v476 + 40);
      if ( (unsigned int)v166 >= 0xA )
      {
        v167 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x78uLL, 0x676E7049u);
        v168 = v167;
        if ( v167 )
        {
          memset(v167, 0, 0x78uLL);
          *((_BYTE *)v168 + 40) |= 1u;
          goto LABEL_368;
        }
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
          McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
LABEL_392:
        v39 = -1073741670;
LABEL_393:
        _InterlockedDecrement((volatile signed __int32 *)&SpinLock[8 * ((unsigned int)v539 & (_DWORD)SpinLock[1]) + 8]);
        goto LABEL_1113;
      }
      v168 = (_QWORD *)(v476 + 120 * (v166 + 1));
      memset(v168, 0, 0x78uLL);
LABEL_368:
      v58 = v484;
      _InterlockedIncrement((volatile signed __int32 *)(v484 + 32));
      v168[2] = v58;
      v171 = *(_QWORD **)(v58 + 48);
      v172 = *(_QWORD *)(*v171 + 40LL);
      v173 = *(_BYTE *)(v58 + 28);
      if ( v173 < 0 )
      {
        if ( (v173 & 1) != 0 || (v174 = *(_QWORD *)(v58 + 144)) == 0 )
          v175 = v171[2];
        else
          v175 = *(_QWORD *)(*(_QWORD *)(v174 + 16) + 16LL);
        PtGetKey(v58, &v546, &v507);
        (*(void (__fastcall **)(__int64, _QWORD, int **, char *, int **, char *))(v172 + 184))(
          v546,
          v507,
          &v540,
          &v478,
          &v536,
          &v479);
        if ( (char *)v172 == &Ipv4Global )
        {
          v176 = *v540;
          *((_BYTE *)v168 + 56) = v478;
          v177 = v536;
          *((_DWORD *)v168 + 13) = v176;
          v178 = *v177;
          *((_BYTE *)v168 + 64) = v479;
          *((_DWORD *)v168 + 15) = v178;
          v168[9] = *(_QWORD *)(*(_QWORD *)(v58 + 48) + 16LL);
          v168[10] = v175;
          *((_DWORD *)v168 + 22) = *(_DWORD *)(v58 + 160);
        }
        else
        {
          v179 = *(_OWORD *)v540;
          *((_BYTE *)v168 + 68) = v478;
          v180 = (__int128 *)v536;
          *(_OWORD *)((char *)v168 + 52) = v179;
          v181 = *v180;
          *((_BYTE *)v168 + 86) = v479;
          *(_OWORD *)((char *)v168 + 70) = v181;
          v168[11] = *(_QWORD *)(*(_QWORD *)(v58 + 48) + 16LL);
          v168[12] = v175;
          *(_OWORD *)(v168 + 13) = *(_OWORD *)(v58 + 160);
        }
      }
      if ( *(_DWORD *)v125 == 1634496585 )
      {
        CarAcquireCacheAwareReference(v125[4], 1LL);
      }
      else if ( *(_DWORD *)v125 == 1701736521 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v125 + 1);
      }
      v115 = v466;
      v182 = (_QWORD *)(v476 + 24);
      v183 = v465;
      v168[3] = v125;
      *((_DWORD *)v168 + 8) = v115;
      *((_DWORD *)v168 + 9) = v183;
      v184 = (_QWORD *)*v182;
      if ( (_QWORD *)*v182 == v182 )
        goto LABEL_387;
      while ( 1 )
      {
        v185 = IppCompareRoutes(v58, v115, v183, v184[2], *((_DWORD *)v184 + 8), *((_DWORD *)v184 + 9), 0LL);
        v186 = (_QWORD *)*v184;
        if ( v185 > 0 )
          break;
        v183 = v465;
        v184 = (_QWORD *)*v184;
        if ( v186 == v182 )
          goto LABEL_386;
      }
      if ( (_QWORD *)v186[1] != v184 )
LABEL_630:
        __fastfail(3u);
      *v168 = v186;
      v168[1] = v184;
      v186[1] = v168;
      *v184 = v168;
LABEL_386:
      if ( v184 == v182 )
      {
LABEL_387:
        v187 = (_QWORD *)v182[1];
        if ( (_QWORD *)*v187 != v182 )
          goto LABEL_630;
        *v168 = v182;
        v168[1] = v187;
        *v187 = v168;
        v182[1] = v168;
      }
      ++*(_DWORD *)(v476 + 40);
LABEL_395:
      if ( !v470
        || (v14 & 0xFFFFFFF) != 0
        && ((v188 = *(_QWORD *)(v58 + 48), v521 > 1)
          ? (v521 < 14
           ? (v189 = *(_DWORD *)(v188 + 4 * v521 + 768) & 0xFFFFFFF)
           : (v189 = **(_DWORD **)v188))
          : (v189 = *(_DWORD *)(v188 + 8)),
            (v14 & 0xFFFFFFF) != v189) )
      {
        v193 = v465;
        goto LABEL_479;
      }
      v190 = (_DWORD *)v473;
      if ( v473 )
      {
        v191 = v469;
        v192 = 0;
        if ( v115 <= v469 )
        {
          if ( v469 > v115 )
          {
            v193 = v465;
            v192 = -1;
            goto LABEL_452;
          }
          PtGetKey(v58, &v556, &v506);
          v194 = v498;
          PtGetKey(v498, &v557, &v505);
          if ( v506 > v505 )
          {
            v193 = v465;
            goto LABEL_461;
          }
          if ( v505 > v506 )
          {
            v193 = v465;
            goto LABEL_450;
          }
          v195 = *(_QWORD *)(**(_QWORD **)(v58 + 48) + 40LL);
          v196 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
          v197 = *(_DWORD *)(v58 + 116);
          v198 = (v196 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v196) >> 1)) >> 8;
          if ( *(_BYTE *)(v195 + 19732) && v197 == 1 )
          {
            if ( (unsigned int)(v198 - *(_DWORD *)(v58 + 120)) >= *(_DWORD *)(v195 + 19740) )
            {
              v199 = 0;
              v200 = 2;
              goto LABEL_417;
            }
          }
          else if ( v197 == 2 && (unsigned int)(v198 - *(_DWORD *)(v58 + 120)) >= *(_DWORD *)(v195 + 19736) )
          {
            v199 = 1;
            v200 = 1;
LABEL_417:
            IppUpdateRouteDgdState(v58, v200, 0, 0, v199);
          }
          if ( (*(_BYTE *)(v58 + 28) & 0x40) == 0 )
          {
            v201 = *(_DWORD *)(v58 + 116);
            if ( !v201 )
            {
              v202 = 0;
LABEL_427:
              v205 = *(_QWORD *)(**(_QWORD **)(v194 + 48) + 40LL);
              v206 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
              v207 = *(_DWORD *)(v194 + 116);
              v208 = (v206 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v206) >> 1)) >> 8;
              if ( *(_BYTE *)(v205 + 19732) && v207 == 1 )
              {
                if ( (unsigned int)(v208 - *(_DWORD *)(v194 + 120)) >= *(_DWORD *)(v205 + 19740) )
                {
                  v209 = 0;
                  v210 = 2;
                  goto LABEL_434;
                }
              }
              else if ( v207 == 2 && (unsigned int)(v208 - *(_DWORD *)(v194 + 120)) >= *(_DWORD *)(v205 + 19736) )
              {
                v209 = 1;
                v210 = 1;
LABEL_434:
                IppUpdateRouteDgdState(v194, v210, 0, 0, v209);
              }
              if ( (*(_BYTE *)(v194 + 28) & 0x40) != 0 )
                goto LABEL_442;
              v211 = *(_DWORD *)(v194 + 116);
              if ( !v211 )
                goto LABEL_443;
              if ( v211 != 2
                || *(_DWORD *)(v194 + 136) >= (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v194 + 48)
                                                                                           + 40LL)
                                                                               + 19734LL) )
              {
                goto LABEL_442;
              }
              do
              {
                v212 = 1664525 * IppRandomValue + 1013904223;
                v213 = IppRandomValue;
              }
              while ( v213 != _InterlockedCompareExchange(&IppRandomValue, v212, IppRandomValue) );
              if ( (100 * (unsigned __int64)v212) >> 32 >= *(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v194 + 48)
                                                                                          + 40LL)
                                                                              + 19735LL) )
              {
LABEL_442:
                LOBYTE(v211) = 1;
              }
              else
              {
                _InterlockedIncrement((volatile signed __int32 *)(v194 + 136));
                LOBYTE(v211) = 0;
              }
LABEL_443:
              if ( v202 != (_BYTE)v211 )
              {
                v193 = v465;
                v191 = v469;
                if ( v202 )
                {
                  v192 = -1;
                  goto LABEL_452;
                }
                v190 = (_DWORD *)v473;
                goto LABEL_462;
              }
              v214 = *(_DWORD *)(v194 + 108);
              v215 = *(_QWORD *)(v194 + 48);
              v216 = *(_DWORD *)(v58 + 108) + *(_DWORD *)(*(_QWORD *)(v58 + 48) + 408LL);
              v193 = v465;
              v217 = *(_DWORD *)(v215 + 408) + v214;
              if ( v217 <= v216 )
              {
                if ( v217 < v216 )
                  goto LABEL_450;
                if ( v465 <= v518 )
                {
                  if ( v518 > v465 )
LABEL_450:
                    v192 = -1;
                  v191 = v469;
LABEL_452:
                  if ( !(_BYTE)v486 && v115 == 1 )
                  {
                    v218 = (unsigned __int8)v486;
                    if ( (int)IppCompareRoutes(v58, 2, 0, v498, v191, 0, 0LL) > v192 )
                      v218 = 1;
                    v486 = v218;
                  }
                  goto LABEL_479;
                }
              }
              v190 = (_DWORD *)v473;
LABEL_461:
              v191 = v469;
LABEL_462:
              v219 = v486;
              if ( !(_BYTE)v486 && v191 == 1 )
              {
                v220 = IppCompareRoutes(v58, v115, 0, v498, 2, 0, 0LL);
                v221 = v219;
                if ( v220 < 1 )
                  v221 = 1;
                LOBYTE(v486) = v221;
              }
              if ( *v190 == 1634496585 )
              {
                IppDereferenceLocalAddress((__int64)v190);
              }
              else if ( *v190 == 1701736521 )
              {
                IppDereferenceNeighbor((__int64)v190);
              }
              goto LABEL_472;
            }
            if ( v201 == 2
              && *(_DWORD *)(v58 + 136) < (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v58 + 48) + 40LL)
                                                                           + 19734LL) )
            {
              do
              {
                v203 = 1664525 * IppRandomValue + 1013904223;
                v204 = IppRandomValue;
              }
              while ( v204 != _InterlockedCompareExchange(&IppRandomValue, v203, IppRandomValue) );
              if ( (100 * (unsigned __int64)v203) >> 32 < *(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v58 + 48) + 40LL)
                                                                             + 19735LL) )
              {
                _InterlockedIncrement((volatile signed __int32 *)(v58 + 136));
                v202 = 0;
                goto LABEL_427;
              }
            }
          }
          v202 = 1;
          goto LABEL_427;
        }
        v193 = v465;
        goto LABEL_462;
      }
      v193 = v465;
LABEL_472:
      if ( *(_DWORD *)v125 == 1634496585 )
      {
        v222 = v125[4];
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)((char *)v222->Flink
                                          + (unsigned int)(LODWORD(v222[1].Flink)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % HIDWORD(v222[1].Flink)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)&v222[1].Blink, 2uLL);
      }
      else if ( *(_DWORD *)v125 == 1701736521 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v125 + 1);
      }
      v473 = (__int64)v125;
      v498 = v58;
      v469 = v115;
      v518 = v193;
LABEL_479:
      if ( (v14 & 0xFFFFFFF) == 0 )
        goto LABEL_610;
      v223 = NeighborUnderNSLock;
      if ( !NeighborUnderNSLock )
        goto LABEL_604;
      v224 = v472;
      v225 = 0;
      if ( v115 > v472 )
      {
        LODWORD(v236) = v494;
        goto LABEL_585;
      }
      if ( v472 > v115 )
      {
        v225 = -1;
        goto LABEL_528;
      }
      PtGetKey(v58, &v558, &v504);
      PtGetKey(v494, &v559, &v503);
      if ( v504 > v503 )
      {
        LODWORD(v236) = v494;
LABEL_584:
        v224 = v472;
        goto LABEL_585;
      }
      if ( v503 > v504 )
        goto LABEL_526;
      v226 = *(_QWORD *)(**(_QWORD **)(v58 + 48) + 40LL);
      v227 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v228 = *(_DWORD *)(v58 + 116);
      v229 = (v227 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v227) >> 1)) >> 8;
      if ( *(_BYTE *)(v226 + 19732) && v228 == 1 )
      {
        if ( (unsigned int)(v229 - *(_DWORD *)(v58 + 120)) < *(_DWORD *)(v226 + 19740) )
          goto LABEL_494;
        v230 = 0;
        v231 = 2;
        goto LABEL_493;
      }
      if ( v228 == 2 && (unsigned int)(v229 - *(_DWORD *)(v58 + 120)) >= *(_DWORD *)(v226 + 19736) )
      {
        v230 = 1;
        v231 = 1;
LABEL_493:
        IppUpdateRouteDgdState(v58, v231, 0, 0, v230);
      }
LABEL_494:
      if ( (*(_BYTE *)(v58 + 28) & 0x40) != 0 )
        goto LABEL_502;
      v232 = *(_DWORD *)(v58 + 116);
      if ( v232 )
      {
        if ( v232 != 2
          || *(_DWORD *)(v58 + 136) >= (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v58 + 48) + 40LL)
                                                                        + 19734LL) )
        {
          goto LABEL_502;
        }
        do
        {
          v234 = 1664525 * IppRandomValue + 1013904223;
          v235 = IppRandomValue;
        }
        while ( v235 != _InterlockedCompareExchange(&IppRandomValue, v234, IppRandomValue) );
        if ( (100 * (unsigned __int64)v234) >> 32 >= *(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v58 + 48) + 40LL)
                                                                        + 19735LL) )
        {
LABEL_502:
          v233 = 1;
          goto LABEL_503;
        }
        _InterlockedIncrement((volatile signed __int32 *)(v58 + 136));
        v233 = 0;
      }
      else
      {
        v233 = 0;
      }
LABEL_503:
      v236 = v494;
      v237 = *(_QWORD *)(**(_QWORD **)(v494 + 48) + 40LL);
      v238 = *(_DWORD *)(v494 + 116);
      v239 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( *(_BYTE *)(v237 + 19732) && v238 == 1 )
      {
        if ( (unsigned int)(v239 - *(_DWORD *)(v494 + 120)) < *(_DWORD *)(v237 + 19740) )
          goto LABEL_511;
        v240 = 0;
        v241 = 2;
        goto LABEL_510;
      }
      if ( v238 == 2 && (unsigned int)(v239 - *(_DWORD *)(v494 + 120)) >= *(_DWORD *)(v237 + 19736) )
      {
        v240 = 1;
        v241 = 1;
LABEL_510:
        IppUpdateRouteDgdState(v494, v241, 0, 0, v240);
        v236 = v494;
      }
LABEL_511:
      if ( (*(_BYTE *)(v236 + 28) & 0x40) != 0 )
        goto LABEL_518;
      v242 = *(_DWORD *)(v236 + 116);
      if ( v242 )
      {
        if ( v242 != 2
          || *(_DWORD *)(v236 + 136) >= (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v236 + 48) + 40LL)
                                                                         + 19734LL) )
        {
          goto LABEL_518;
        }
        do
        {
          v243 = 1664525 * IppRandomValue + 1013904223;
          v244 = IppRandomValue;
        }
        while ( v244 != _InterlockedCompareExchange(&IppRandomValue, v243, IppRandomValue) );
        if ( (100 * (unsigned __int64)v243) >> 32 >= *(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v236 + 48) + 40LL)
                                                                        + 19735LL) )
        {
LABEL_518:
          LOBYTE(v242) = 1;
          goto LABEL_519;
        }
        _InterlockedIncrement((volatile signed __int32 *)(v236 + 136));
        LOBYTE(v242) = 0;
      }
LABEL_519:
      if ( v233 == (_BYTE)v242 )
      {
        v245 = *(_DWORD *)(v58 + 108) + *(_DWORD *)(*(_QWORD *)(v58 + 48) + 408LL);
        v246 = *(_DWORD *)(v236 + 108) + *(_DWORD *)(*(_QWORD *)(v236 + 48) + 408LL);
        if ( v245 >= v246 )
        {
          if ( v246 < v245 )
            goto LABEL_526;
          if ( v193 <= v519 )
          {
            if ( v519 > v193 )
LABEL_526:
              v225 = -1;
            v224 = v472;
LABEL_528:
            if ( (_BYTE)v485 || v115 != 1 )
              goto LABEL_610;
            if ( v224 < 2 )
            {
              v247 = 1;
LABEL_577:
              v266 = (unsigned __int8)v485;
              if ( v247 > v225 )
                v266 = 1;
              v485 = v266;
              goto LABEL_610;
            }
            if ( v224 > 2 )
            {
              v247 = -1;
              goto LABEL_577;
            }
            PtGetKey(v58, &v560, &v514);
            v248 = v494;
            PtGetKey(v494, &v561, &v502);
            if ( v502 < v514 )
            {
              v247 = 1;
              goto LABEL_577;
            }
            if ( v502 > v514 )
            {
              v247 = -1;
              goto LABEL_577;
            }
            v249 = *(_QWORD *)(**(_QWORD **)(v58 + 48) + 40LL);
            v250 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
            v251 = *(_DWORD *)(v58 + 116);
            v252 = (v250 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v250) >> 1)) >> 8;
            if ( *(_BYTE *)(v249 + 19732) && v251 == 1 )
            {
              if ( (unsigned int)(v252 - *(_DWORD *)(v58 + 120)) >= *(_DWORD *)(v249 + 19740) )
                IppUpdateRouteDgdState(v58, 2, 0, 0, 0);
            }
            else if ( v251 == 2 && (unsigned int)(v252 - *(_DWORD *)(v58 + 120)) >= *(_DWORD *)(v249 + 19736) )
            {
              IppUpdateRouteDgdState(v58, 1, 0, 0, 1);
            }
            if ( (*(_BYTE *)(v58 + 28) & 0x40) == 0 )
            {
              v253 = *(_DWORD *)(v58 + 116);
              if ( !v253 )
              {
                v254 = 0;
LABEL_554:
                v257 = *(_QWORD *)(**(_QWORD **)(v248 + 48) + 40LL);
                v258 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
                v259 = *(_DWORD *)(v248 + 116);
                v260 = (v258 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v258) >> 1)) >> 8;
                if ( *(_BYTE *)(v257 + 19732) && v259 == 1 )
                {
                  if ( (unsigned int)(v260 - *(_DWORD *)(v248 + 120)) >= *(_DWORD *)(v257 + 19740) )
                    IppUpdateRouteDgdState(v248, 2, 0, 0, 0);
                }
                else if ( v259 == 2 && (unsigned int)(v260 - *(_DWORD *)(v248 + 120)) >= *(_DWORD *)(v257 + 19736) )
                {
                  IppUpdateRouteDgdState(v248, 1, 0, 0, 1);
                }
                if ( (*(_BYTE *)(v248 + 28) & 0x40) != 0 )
                  goto LABEL_568;
                v261 = *(_DWORD *)(v248 + 116);
                if ( !v261 )
                  goto LABEL_569;
                if ( v261 != 2
                  || *(_DWORD *)(v248 + 136) >= (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v248 + 48)
                                                                                             + 40LL)
                                                                                 + 19734LL) )
                {
                  goto LABEL_568;
                }
                do
                {
                  v262 = 1664525 * IppRandomValue + 1013904223;
                  v263 = IppRandomValue;
                }
                while ( v263 != _InterlockedCompareExchange(&IppRandomValue, v262, IppRandomValue) );
                if ( (100 * (unsigned __int64)v262) >> 32 >= *(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v248 + 48)
                                                                                            + 40LL)
                                                                                + 19735LL) )
                {
LABEL_568:
                  LOBYTE(v261) = 1;
                }
                else
                {
                  _InterlockedIncrement((volatile signed __int32 *)(v248 + 136));
                  LOBYTE(v261) = 0;
                }
LABEL_569:
                if ( v254 == (_BYTE)v261 )
                {
                  v264 = *(_DWORD *)(v58 + 108) + *(_DWORD *)(*(_QWORD *)(v58 + 48) + 408LL);
                  v265 = *(_DWORD *)(v248 + 108) + *(_DWORD *)(*(_QWORD *)(v248 + 48) + 408LL);
                  if ( v264 >= v265 )
                  {
                    v247 = 0;
                    if ( v265 < v264 )
                      v247 = -1;
                  }
                  else
                  {
                    v247 = 1;
                  }
                }
                else
                {
                  v247 = -1;
                  if ( !v254 )
                    v247 = 1;
                }
                goto LABEL_577;
              }
              if ( v253 == 2
                && *(_DWORD *)(v58 + 136) < (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v58 + 48) + 40LL)
                                                                             + 19734LL) )
              {
                do
                {
                  v255 = 1664525 * IppRandomValue + 1013904223;
                  v256 = IppRandomValue;
                }
                while ( v256 != _InterlockedCompareExchange(&IppRandomValue, v255, IppRandomValue) );
                if ( (100 * (unsigned __int64)v255) >> 32 < *(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v58 + 48)
                                                                                           + 40LL)
                                                                               + 19735LL) )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(v58 + 136));
                  v254 = 0;
                  goto LABEL_554;
                }
              }
            }
            v254 = 1;
            goto LABEL_554;
          }
        }
        v223 = NeighborUnderNSLock;
        goto LABEL_584;
      }
      v224 = v472;
      if ( v233 )
      {
        v225 = -1;
        goto LABEL_528;
      }
      v223 = NeighborUnderNSLock;
LABEL_585:
      v267 = v485;
      if ( !(_BYTE)v485 && v224 == 1 )
      {
        v268 = IppCompareRoutes(v58, v115, 0, v236, 2, 0, 0LL);
        v269 = v267;
        if ( v268 < 1 )
          v269 = 1;
        LOBYTE(v485) = v269;
      }
      if ( *(_DWORD *)v223 == 1634496585 )
      {
        if ( *((_DWORD *)v223 + 6) == 3 )
        {
          IppDereferenceLocalMulticastAddress(v223);
        }
        else
        {
          v272 = v223[4];
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)((char *)v272->Flink
                                            + (unsigned int)(LODWORD(v272[1].Flink)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % HIDWORD(v272[1].Flink)))),
                  0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
            && !_InterlockedAdd64((volatile signed __int64 *)&v272[1].Blink, 0xFFFFFFFFFFFFFFFEuLL) )
          {
            IppCleanupLocalAddress(v223);
          }
        }
        goto LABEL_604;
      }
      if ( *(_DWORD *)v223 == 1701736521 )
      {
        v270 = *((_DWORD *)v223 + 1);
        if ( v270 == 2 )
        {
          v271 = *((_BYTE *)v223 + 69);
          if ( (v271 & 1) == 0 && (v271 & 8) != 0 )
          {
            _InterlockedIncrement((volatile signed __int32 *)&v223[1][19].Flink + 1);
            _InterlockedIncrement((volatile signed __int32 *)&v223[1][21].Flink[3].Blink);
            v270 = *((_DWORD *)v223 + 1);
            goto LABEL_596;
          }
        }
        else
        {
LABEL_596:
          if ( v270 <= 0 )
            goto LABEL_1157;
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v223 + 1, 0xFFFFFFFF) == 1 )
          IppCleanupNeighbor(v223);
      }
LABEL_604:
      if ( *(_DWORD *)v125 == 1634496585 )
      {
        v273 = v125[4];
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)((char *)v273->Flink
                                          + (unsigned int)(LODWORD(v273[1].Flink)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % HIDWORD(v273[1].Flink)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)&v273[1].Blink, 2uLL);
      }
      else if ( *(_DWORD *)v125 == 1701736521 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v125 + 1);
      }
      NeighborUnderNSLock = v125;
      v472 = v115;
      v494 = v58;
      v519 = v193;
LABEL_610:
      v274 = v492;
      if ( v492 )
      {
        v275 = *((_DWORD *)v492 + 1);
        if ( v275 == 2 )
        {
          v276 = *((_BYTE *)v492 + 69);
          v275 = 2;
          if ( (v276 & 1) == 0 && (v276 & 8) != 0 )
          {
            _InterlockedIncrement((volatile signed __int32 *)&v492[1][19].Flink + 1);
            _InterlockedIncrement((volatile signed __int32 *)&v274[1][21].Flink[3].Blink);
            v275 = *((_DWORD *)v274 + 1);
          }
        }
        if ( v275 <= 0 )
          goto LABEL_1157;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v274 + 1, 0xFFFFFFFF) == 1 )
          IppCleanupNeighbor(v274);
      }
      else if ( *((_DWORD *)v508 + 6) == 3 )
      {
        IppDereferenceLocalMulticastAddress(v508);
      }
      else
      {
        v277 = *((_QWORD *)v508 + 4);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v277
                                          + (unsigned int)(*(_DWORD *)(v277 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v277 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && !_InterlockedAdd64((volatile signed __int64 *)(v277 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
        {
          IppCleanupLocalAddress(v508);
        }
      }
LABEL_623:
      v40 = v535;
      v10 = v532;
      v33 = v482;
      v484 = v535;
      if ( v496 == v535 )
        break;
      v38 = v489;
    }
    v278 = v477;
    if ( v477 < 2 )
    {
      if ( (int)PtGetNextShorterMatch(v523, v496, &v496) < 0 )
        goto LABEL_632;
      v38 = v489;
      v32 = v495;
      continue;
    }
    break;
  }
  v36 = v476;
  v495 = v464[0];
LABEL_634:
  v279 = v471;
  if ( v470 || !v471 )
  {
    v283 = v486;
    v285 = v469;
    v282 = (_LIST_ENTRY **)v473;
    v284 = v498;
    v281 = v475;
  }
  else
  {
    if ( *(_DWORD *)v471 == 1634496585 )
    {
      v280 = *(_QWORD *)(v471 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v280
                                        + (unsigned int)(*(_DWORD *)(v280 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v280 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v280 + 24), 2uLL);
    }
    else if ( *(_DWORD *)v471 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v471 + 4));
    }
    v281 = v475;
    v282 = (_LIST_ENTRY **)v279;
    v283 = v487;
    v284 = v475;
    v498 = v475;
    v285 = v278;
    v486 = (unsigned __int8)v487;
    v473 = v279;
    v469 = v278;
  }
  v286 = v14 & 0xFFFFFFF;
  v483 = v14 & 0xFFFFFFF;
  if ( (v14 & 0xFFFFFFF) != 0 || !v282 )
  {
    v288 = v485;
    v287 = v494;
  }
  else
  {
    if ( *(_DWORD *)v282 == 1634496585 )
    {
      CarAcquireCacheAwareReference(v282[4], 1LL);
      v283 = v486;
    }
    else if ( *(_DWORD *)v282 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v282 + 1);
    }
    NeighborUnderNSLock = v282;
    v472 = v285;
    v287 = v284;
    v288 = v283;
    v494 = v284;
    v485 = v283;
  }
  v289 = v490;
  if ( (_BYTE)v490 )
  {
    if ( *(_QWORD *)(v281 + 144) && (v289 = *(unsigned __int8 *)(v281 + 28), (v289 & 1) == 0) )
    {
      LOBYTE(v289) = v490;
    }
    else
    {
      LOBYTE(v289) = 0;
      v490 = v289;
    }
  }
  if ( !(_BYTE)v487 && !v283 && !v288 && !(_BYTE)v289 || (int)PtGetLongestMatch(v523, v592, &v496) < 0 )
  {
LABEL_863:
    v343 = SpinLock;
    goto LABEL_864;
  }
  while ( 2 )
  {
    PtGetKey(v496, &v547, v464);
    if ( v464[0] < v495 )
      goto LABEL_863;
    v290 = v496;
    while ( 2 )
    {
      v291 = 1;
      v292 = a6;
      v523 = *(_QWORD *)(v290 + 8) - 8LL;
      if ( a6 == -1 || a6 == *(_DWORD *)(*(_QWORD *)(v290 + 48) + 984LL) )
      {
        if ( !v36 )
          goto LABEL_677;
        v291 = 0;
        if ( *(_DWORD *)(v290 + 56) <= *(_DWORD *)(v36 + 16) )
          v291 = v464[0] < *(_WORD *)v36;
        if ( v291 )
        {
LABEL_677:
          v293 = *(_QWORD *)(v290 + 48);
          if ( (*(_BYTE *)(v293 + 403) & 1) == 0 || v464[0] )
          {
            if ( (v294 = *(_BYTE *)(v293 + 422), (v294 & 1) == 0)
              && ((v294 & 2) == 0 || !(unsigned __int8)IppIsOffLinkRoute(v290))
              || v292 != -1
              || v470
              || (v14 >> 28) - 1 <= 2 && v286 )
            {
              if ( v291 && *(_DWORD *)(v290 + 100) )
              {
                if ( !(_BYTE)v485 )
                  goto LABEL_746;
                if ( v472 >= 2 )
                {
                  if ( v472 > 2 )
                    goto LABEL_746;
                  PtGetKey(v290, &v562, &v500);
                  PtGetKey(v287, &v563, &v516);
                  if ( v500 <= v516 )
                  {
                    if ( v516 > v500 )
                      goto LABEL_746;
                    v295 = *(_QWORD *)(**(_QWORD **)(v290 + 48) + 40LL);
                    v296 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
                    v297 = *(_DWORD *)(v290 + 116);
                    v298 = (v296 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v296) >> 1)) >> 8;
                    if ( *(_BYTE *)(v295 + 19732) && v297 == 1 )
                    {
                      if ( (unsigned int)(v298 - *(_DWORD *)(v290 + 120)) >= *(_DWORD *)(v295 + 19740) )
                        IppUpdateRouteDgdState(v290, 2, 0, 0, 0);
                    }
                    else if ( v297 == 2 && (unsigned int)(v298 - *(_DWORD *)(v290 + 120)) >= *(_DWORD *)(v295 + 19736) )
                    {
                      IppUpdateRouteDgdState(v290, 1, 0, 0, 1);
                    }
                    if ( (*(_BYTE *)(v290 + 28) & 0x40) == 0 )
                    {
                      v299 = *(_DWORD *)(v290 + 116);
                      if ( !v299 )
                      {
                        v300 = 0;
LABEL_701:
                        v303 = *(_QWORD *)(**(_QWORD **)(v287 + 48) + 40LL);
                        v304 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
                        v305 = *(_DWORD *)(v287 + 116);
                        v306 = (v304 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v304) >> 1)) >> 8;
                        if ( *(_BYTE *)(v303 + 19732) && v305 == 1 )
                        {
                          if ( (unsigned int)(v306 - *(_DWORD *)(v287 + 120)) >= *(_DWORD *)(v303 + 19740) )
                            IppUpdateRouteDgdState(v287, 2, 0, 0, 0);
                        }
                        else if ( v305 == 2
                               && (unsigned int)(v306 - *(_DWORD *)(v287 + 120)) >= *(_DWORD *)(v303 + 19736) )
                        {
                          IppUpdateRouteDgdState(v287, 1, 0, 0, 1);
                        }
                        if ( (*(_BYTE *)(v287 + 28) & 0x40) != 0 )
                          goto LABEL_715;
                        v307 = *(_DWORD *)(v287 + 116);
                        if ( !v307 )
                          goto LABEL_716;
                        if ( v307 != 2
                          || *(_DWORD *)(v287 + 136) >= (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v287 + 48) + 40LL)
                                                                                         + 19734LL) )
                        {
                          goto LABEL_715;
                        }
                        do
                        {
                          v308 = 1664525 * IppRandomValue + 1013904223;
                          v309 = IppRandomValue;
                        }
                        while ( v309 != _InterlockedCompareExchange(&IppRandomValue, v308, IppRandomValue) );
                        if ( (100 * (unsigned __int64)v308) >> 32 >= *(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v287 + 48) + 40LL)
                                                                                        + 19735LL) )
                        {
LABEL_715:
                          LOBYTE(v307) = 1;
                        }
                        else
                        {
                          _InterlockedIncrement((volatile signed __int32 *)(v287 + 136));
                          LOBYTE(v307) = 0;
                        }
LABEL_716:
                        if ( v300 == (_BYTE)v307 )
                        {
                          if ( *(_DWORD *)(v290 + 108) + *(_DWORD *)(*(_QWORD *)(v290 + 48) + 408LL) < (unsigned int)(*(_DWORD *)(v287 + 108) + *(_DWORD *)(*(_QWORD *)(v287 + 48) + 408LL)) )
                            goto LABEL_718;
                        }
                        else if ( !v300 )
                        {
                          goto LABEL_718;
                        }
LABEL_746:
                        v324 = v521;
                        if ( !v286
                          || ((v325 = *(_QWORD *)(v290 + 48), v521 > 1)
                            ? (v521 < 14
                             ? (v326 = *(_DWORD *)(v325 + 4 * v521 + 768) & 0xFFFFFFF)
                             : (v326 = **(_DWORD **)v325))
                            : (v326 = *(_DWORD *)(v325 + 8)),
                              v286 == v326) )
                        {
                          if ( (_BYTE)v486 )
                          {
                            if ( v469 < 2 )
                              goto LABEL_718;
                            if ( v469 <= 2 )
                            {
                              PtGetKey(v290, &v564, &v515);
                              v327 = v498;
                              PtGetKey(v498, &v565, &v513);
                              if ( v515 > v513 )
                                goto LABEL_718;
                              if ( v513 <= v515 )
                              {
                                IsRouteDead = IppIsRouteDead(v290);
                                if ( IsRouteDead == (unsigned __int8)IppIsRouteDead(v327) )
                                {
                                  if ( *(_DWORD *)(v290 + 108) + *(_DWORD *)(*(_QWORD *)(v290 + 48) + 408LL) < (unsigned int)(*(_DWORD *)(v327 + 108) + *(_DWORD *)(*(_QWORD *)(v327 + 48) + 408LL)) )
                                    goto LABEL_718;
                                }
                                else if ( !IsRouteDead )
                                {
                                  goto LABEL_718;
                                }
                              }
                            }
                          }
                        }
                        if ( v470 )
                        {
                          if ( v470 == *(__int64 **)(v290 + 48) )
                            goto LABEL_772;
                        }
                        else
                        {
                          if ( v286 )
                          {
                            v329 = *(_QWORD *)(v290 + 48);
                            if ( v324 > 1 )
                              v330 = v324 < 14 ? *(_DWORD *)(v329 + 4 * v324 + 768) & 0xFFFFFFF : **(_DWORD **)v329;
                            else
                              v330 = *(_DWORD *)(v329 + 8);
                            if ( v286 != v330 )
                            {
LABEL_815:
                              if ( v286 )
                              {
                                v341 = *(_QWORD *)(v290 + 48);
                                if ( v324 > 1 )
                                  v342 = v324 < 14 ? *(_DWORD *)(v341 + 4 * v324 + 768) & 0xFFFFFFF : **(_DWORD **)v341;
                                else
                                  v342 = *(_DWORD *)(v341 + 8);
                                if ( v286 != v342 )
                                  goto LABEL_822;
                              }
LABEL_829:
                              if ( !(_BYTE)v490 )
                                goto LABEL_822;
                              v281 = v475;
                              if ( !*(_QWORD *)(v290 + 144) )
                              {
                                v344 = *(_QWORD *)(v290 + 48);
                                if ( v344 == *(_QWORD *)(v475 + 48) )
                                {
                                  v36 = v476;
                                  if ( !v476 || v464[0] < *(_WORD *)v476 )
                                  {
                                    v345 = (int)Buf2;
                                    NeighborAtDpc = IppFindOrCreateNeighborAtDpc(v344, 0LL, Buf2, v493);
                                    v348 = (_LIST_ENTRY **)NeighborAtDpc;
                                    if ( !NeighborAtDpc )
                                      goto LABEL_392;
                                    v349 = (_LIST_ENTRY **)v471;
                                    if ( (byte_1C0206F35 & 2) != 0 )
                                      IppLogRouteSelectionEvent((_DWORD)v489, v345, v290, v281, NeighborAtDpc, v471, 7);
                                    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                                      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
                                    {
                                      WPP_SF_qqqq(
                                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                                        17LL,
                                        v347,
                                        v281,
                                        v349,
                                        v290,
                                        v348);
                                    }
                                    if ( NeighborUnderNSLock == v349 )
                                    {
                                      if ( NeighborUnderNSLock )
                                      {
                                        if ( *(_DWORD *)NeighborUnderNSLock == 1634496585 )
                                        {
                                          IppDereferenceLocalAddress((__int64)NeighborUnderNSLock);
                                        }
                                        else if ( *(_DWORD *)NeighborUnderNSLock == 1701736521 )
                                        {
                                          IppDereferenceNeighbor((__int64)NeighborUnderNSLock);
                                        }
                                      }
                                      _InterlockedIncrement((volatile signed __int32 *)v348 + 1);
                                      NeighborUnderNSLock = v348;
                                    }
                                    if ( (_LIST_ENTRY **)v473 == v349 )
                                    {
                                      if ( v473 )
                                      {
                                        if ( *(_DWORD *)v473 == 1634496585 )
                                        {
                                          IppDereferenceLocalAddress(v473);
                                        }
                                        else if ( *(_DWORD *)v473 == 1701736521 )
                                        {
                                          IppDereferenceNeighbor(v473);
                                        }
                                      }
                                      _InterlockedIncrement((volatile signed __int32 *)v348 + 1);
                                      v473 = (__int64)v348;
                                    }
                                    if ( v349 )
                                    {
                                      if ( *(_DWORD *)v349 == 1634496585 )
                                      {
                                        IppDereferenceLocalAddress((__int64)v349);
                                      }
                                      else if ( *(_DWORD *)v349 == 1701736521 )
                                      {
                                        IppDereferenceNeighbor((__int64)v349);
                                      }
                                    }
                                    v350 = v476;
                                    if ( v476 )
                                    {
                                      IppRemoveQualifiedRouteAndNextHop(v476, v290);
                                      if ( (int)IppAddQualifiedRouteAndNextHop(v350, v281, (_DWORD)v349, 2, 0) < 0 )
                                        goto LABEL_392;
                                    }
                                    v279 = (__int64)v348;
                                    v471 = (__int64)v348;
                                    v36 = v350;
                                    v475 = v290;
                                    v281 = v290;
                                    LOBYTE(v490) = 0;
                                    goto LABEL_825;
                                  }
LABEL_824:
                                  v279 = v471;
                                  goto LABEL_825;
                                }
                              }
LABEL_823:
                              v36 = v476;
                              goto LABEL_824;
                            }
                          }
LABEL_772:
                          if ( (_BYTE)v487 && (int)IppCompareRoutes(v290, 2, 0, v281, v477, 0, 0LL) > 0 )
                            goto LABEL_718;
                        }
LABEL_813:
                        if ( !v470 )
                        {
                          v286 = v483;
                          v324 = v521;
                          goto LABEL_815;
                        }
                        if ( v470 == *(__int64 **)(v290 + 48) )
                          goto LABEL_829;
LABEL_822:
                        v281 = v475;
                        goto LABEL_823;
                      }
                      if ( v299 == 2
                        && *(_DWORD *)(v290 + 136) < (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v290 + 48)
                                                                                                  + 40LL)
                                                                                      + 19734LL) )
                      {
                        do
                        {
                          v301 = 1664525 * IppRandomValue + 1013904223;
                          v302 = IppRandomValue;
                        }
                        while ( v302 != _InterlockedCompareExchange(&IppRandomValue, v301, IppRandomValue) );
                        if ( (100 * (unsigned __int64)v301) >> 32 < *(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v290 + 48) + 40LL)
                                                                                       + 19735LL) )
                        {
                          _InterlockedIncrement((volatile signed __int32 *)(v290 + 136));
                          v300 = 0;
                          goto LABEL_701;
                        }
                      }
                    }
                    v300 = 1;
                    goto LABEL_701;
                  }
                }
LABEL_718:
                v310 = *(_QWORD *)(v290 + 144);
                if ( v310 )
                {
                  if ( (*(_BYTE *)(v290 + 28) & 1) != 0 )
                    v310 = 0LL;
                  else
                    _InterlockedIncrement((volatile signed __int32 *)(v310 + 4));
                }
                else
                {
                  v311 = *(_QWORD *)(v290 + 48);
                  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v311 + 288), &v580);
                  while ( *(_DWORD *)(v311 + 296) )
                    ;
                  v312 = v493;
                  v313 = *(_QWORD *)(v311 + 336);
                  v310 = 0LL;
                  if ( v493 == 2 )
                    v312 = 1;
                  v535 = *(_QWORD *)(v311 + 336);
                  v501 = v312;
                  v314 = (_RTL_DYNAMIC_HASH_TABLE *)(v313 + 16);
                  v315 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v311 + 40LL) + 16LL) + 6LL);
                  v467 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v311 + 40LL) + 16LL) + 6LL);
                  v316 = RtlCompute37Hash((unsigned int)g_37HashSeed, Buf2, v315);
                  v317 = RtlCompute37Hash(v316, v311 + 8, 4LL) | 0x80000000;
                  *(_OWORD *)&v568.ChainHead = 0LL;
                  _InterlockedIncrement((volatile signed __int32 *)(v313 + 8));
                  if ( !KeTestSpinLock((PKSPIN_LOCK)v313) )
                  {
                    _InterlockedDecrement((volatile signed __int32 *)(v313 + 8));
                    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v313, &v579);
                    _InterlockedIncrement((volatile signed __int32 *)(v313 + 8));
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v579);
                  }
                  v318 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v313 + 16), v317, &v568);
                  if ( v318 )
                  {
                    v319 = v467;
                    v320 = Buf2;
                    do
                    {
                      v321 = &v318[-2].Linkage.Blink;
                      if ( v318[-2].Signature == v311
                        && !memcmp(v321 + 17, v320, v319)
                        && (!v310 || *((_DWORD *)v321 + 16) > *(_DWORD *)(v310 + 64)) )
                      {
                        v310 = (__int64)v321;
                      }
                      v318 = RtlGetNextEntryHashTable(v314, &v568);
                    }
                    while ( v318 );
                    v14 = v497;
                    v313 = v535;
                    if ( v310 )
                    {
                      if ( *(_DWORD *)(v310 + 4) == 1 )
                      {
                        v322 = *(_BYTE *)(v310 + 69);
                        if ( (v322 & 1) == 0 && (v322 & 8) != 0 )
                        {
                          _InterlockedDecrement((volatile signed __int32 *)(v311 + 308));
                          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v311 + 336) + 56LL));
                          if ( *(int *)(v311 + 308) < 0 )
                            *(_DWORD *)(v311 + 308) = 0;
                          v323 = *(_QWORD *)(v311 + 336);
                          if ( *(int *)(v323 + 56) < 0 )
                            *(_DWORD *)(v323 + 56) = 0;
                        }
                      }
                      _InterlockedIncrement((volatile signed __int32 *)(v310 + 4));
                    }
                  }
                  _InterlockedDecrement((volatile signed __int32 *)(v313 + 8));
                  if ( !v310 )
                    v310 = IppCreateAndInitializeNeighbor(v311, 0LL, Buf2, v501);
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v580);
                }
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
                {
                  WPP_SF_qqqq(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, v471, v475, v471, v290, v310);
                }
                if ( v310 )
                {
                  v331 = *(_QWORD *)(v310 + 16);
                  v332 = *(_QWORD *)(v331 + 8);
                  v333 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
                  v334 = (v333 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v333) >> 1)) >> 8;
                  if ( (*(_DWORD *)(*(_QWORD *)(v332 + 40) + 36LL) & 0x10) != 0 && *(_DWORD *)(v331 + 88) == 1 )
                  {
                    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v332 + 288), &v581);
                    while ( *(_DWORD *)(v332 + 296) )
                      ;
                    v335 = *(_BYTE *)(v310 + 68);
                    if ( v335 || (*(_BYTE *)(v332 + 403) & 8) != 0 )
                    {
                      v336 = *(_BYTE *)(v310 + 69);
                      if ( (v336 & 8) != 0 )
                      {
                        v337 = v334 - *(_DWORD *)(v310 + 32);
                        if ( v337 >= 0x78 )
                          v338 = 1;
                        else
                          v338 = 120 - v337;
                        if ( v335 )
                          *(_BYTE *)(v310 + 69) = v336 | 0x40;
                        switch ( *(_DWORD *)(v310 + 64) )
                        {
                          case 0:
                            if ( (byte_1C0206F37 & 0x40) != 0 )
                              IppTraceNeighborState(v310, 1LL, 5LL);
                            *(_DWORD *)(v310 + 64) = 1;
                            goto LABEL_804;
                          case 1:
                          case 2:
                            if ( !*(_BYTE *)(v310 + 71) )
                              *(_BYTE *)(v310 + 71) = 1;
                            break;
                          case 4:
                            if ( (byte_1C0206F37 & 0x40) != 0 )
                              IppTraceNeighborState(v310, 2LL, 5LL);
                            *(_DWORD *)(v310 + 64) = 2;
                            goto LABEL_804;
                          case 5:
                          case 6:
                            break;
                          default:
LABEL_804:
                            *(_BYTE *)(v310 + 71) = 1;
                            IppStartNeighborTimer(v332 + 304, v310, (unsigned int)v334, v338);
                            break;
                        }
                      }
                    }
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v581);
                  }
                  v339 = *(_DWORD *)(v310 + 4);
                  if ( v339 == 2 )
                  {
                    v340 = *(_BYTE *)(v310 + 69);
                    v339 = 2;
                    if ( (v340 & 1) == 0 && (v340 & 8) != 0 )
                    {
                      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v310 + 8) + 308LL));
                      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v310 + 8) + 336LL) + 56LL));
                      v339 = *(_DWORD *)(v310 + 4);
                    }
                  }
                  if ( v339 <= 0 )
                    goto LABEL_1157;
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v310 + 4), 0xFFFFFFFF) == 1 )
                    IppCleanupNeighbor(v310);
                }
                goto LABEL_813;
              }
            }
          }
        }
      }
LABEL_825:
      v290 = v523;
      v286 = v483;
      v287 = v494;
      if ( v496 != v523 )
        continue;
      break;
    }
    v343 = SpinLock;
    if ( (int)PtGetNextShorterMatch(SpinLock, v496, &v496) >= 0 )
    {
      v286 = v483;
      continue;
    }
    break;
  }
LABEL_864:
  if ( v36 )
  {
    if ( v281 )
    {
      v351 = *(_QWORD **)(v281 + 48);
      v352 = *(_QWORD *)(*v351 + 40LL);
      v353 = *(_BYTE *)(v281 + 28);
      if ( v353 >= 0 )
      {
        v361 = v476;
      }
      else
      {
        if ( (v353 & 1) != 0 || (v354 = *(_QWORD *)(v281 + 144)) == 0 )
          v355 = v351[2];
        else
          v355 = *(_QWORD *)(*(_QWORD *)(v354 + 16) + 16LL);
        PtGetKey(v281, &v548, &v512);
        (*(void (__fastcall **)(__int64, _QWORD, int **, char *, int **, char *))(v352 + 184))(
          v548,
          v512,
          &v537,
          &v480,
          &v538,
          &v481);
        v356 = v476;
        if ( (char *)v352 == &Ipv4Global )
        {
          v357 = *v537;
          *(_BYTE *)(v476 + 56) = v480;
          v358 = v538;
          *(_DWORD *)(v356 + 52) = v357;
          v359 = *v358;
          *(_BYTE *)(v356 + 64) = v481;
          *(_DWORD *)(v356 + 60) = v359;
          v360 = *(_QWORD *)(*(_QWORD *)(v281 + 48) + 16LL);
          *(_QWORD *)(v356 + 80) = v355;
          v361 = v356;
          *(_QWORD *)(v356 + 72) = v360;
          *(_DWORD *)(v356 + 88) = *(_DWORD *)(v281 + 160);
        }
        else
        {
          v362 = *(_OWORD *)v537;
          *(_BYTE *)(v476 + 68) = v480;
          v363 = (__int128 *)v538;
          *(_OWORD *)(v356 + 52) = v362;
          v364 = *v363;
          *(_BYTE *)(v356 + 86) = v481;
          *(_OWORD *)(v356 + 70) = v364;
          v365 = *(_QWORD *)(*(_QWORD *)(v281 + 48) + 16LL);
          *(_QWORD *)(v356 + 96) = v355;
          v361 = v356;
          *(_QWORD *)(v356 + 88) = v365;
          *(_OWORD *)(v356 + 104) = *(_OWORD *)(v281 + 160);
        }
      }
      PtGetKey(v281, &v566, v361);
      goto LABEL_876;
    }
  }
  else
  {
LABEL_876:
    if ( v281 )
    {
      if ( v524 )
        _InterlockedIncrement((volatile signed __int32 *)(v281 + 32));
      if ( !*(_QWORD *)(v281 + 144) || (v29 = (*(_BYTE *)(v281 + 28) & 1) == 0, v468 = 1, !v29) )
        v468 = 0;
    }
  }
  v366 = NeighborUnderNSLock;
  _InterlockedDecrement((volatile signed __int32 *)&v343[8 * ((unsigned int)v539 & (_DWORD)v343[1]) + 8]);
  if ( v366 && v473 && v279 || v493 != 3 && v520 != 2 )
  {
    v422 = v470;
    v421 = v471;
LABEL_1139:
    if ( v366 )
    {
      if ( *(_DWORD *)v366 == 1634496585 )
      {
        if ( *((_DWORD *)v366 + 6) == 3 )
        {
          IppDereferenceLocalMulticastAddress(v366);
        }
        else
        {
          v457 = v366[4];
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)((char *)v457->Flink
                                            + (unsigned int)(LODWORD(v457[1].Flink)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % HIDWORD(v457[1].Flink)))),
                  0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
            && _InterlockedExchangeAdd64((volatile signed __int64 *)&v457[1].Blink, 0xFFFFFFFFFFFFFFFEuLL) == 2 )
          {
            IppCleanupLocalAddress(v366);
          }
        }
      }
      else if ( *(_DWORD *)v366 == 1701736521 )
      {
        v452 = *((_DWORD *)v366 + 1);
        if ( v452 == 2 )
        {
          v453 = *((_BYTE *)v366 + 69);
          v452 = 2;
          if ( (v453 & 1) == 0 && (v453 & 8) != 0 )
          {
            _InterlockedIncrement((volatile signed __int32 *)&v366[1][19].Flink + 1);
            _InterlockedIncrement((volatile signed __int32 *)&v366[1][21].Flink[3].Blink);
            v452 = *((_DWORD *)v366 + 1);
          }
        }
        if ( v452 <= 0 )
          goto LABEL_1157;
        if ( !_InterlockedDecrement((volatile signed __int32 *)v366 + 1) )
          IppCleanupNeighbor(v366);
      }
    }
    v454 = v473;
    if ( !v473 )
      goto LABEL_1172;
    if ( *(_DWORD *)v473 == 1634496585 )
    {
      if ( *(_DWORD *)(v473 + 24) == 3 )
      {
        IppDereferenceLocalMulticastAddress(v473);
      }
      else
      {
        v458 = *(_QWORD *)(v473 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v458
                                          + (unsigned int)(*(_DWORD *)(v458 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v458 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) == 0
          || _InterlockedExchangeAdd64((volatile signed __int64 *)(v458 + 24), 0xFFFFFFFFFFFFFFFEuLL) != 2 )
        {
          goto LABEL_1172;
        }
        IppCleanupLocalAddress(v454);
      }
    }
    else
    {
      if ( *(_DWORD *)v473 != 1701736521 )
        goto LABEL_1172;
      v455 = *(_DWORD *)(v473 + 4);
      if ( v455 == 2 )
      {
        v456 = *(_BYTE *)(v473 + 69);
        v455 = 2;
        if ( (v456 & 1) == 0 && (v456 & 8) != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v473 + 8) + 308LL));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v454 + 8) + 336LL) + 56LL));
          v455 = *(_DWORD *)(v454 + 4);
        }
      }
      if ( v455 <= 0 )
        goto LABEL_1157;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v454 + 4), 0xFFFFFFFF) != 1 )
        goto LABEL_1172;
      IppCleanupNeighbor(v454);
    }
    v454 = v473;
LABEL_1172:
    if ( a6 == -1
      && v421
      && (v459 = *(_QWORD *)(v421 + 8)) != 0
      && ((v460 = *(_BYTE *)(v459 + 422), (v460 & 1) != 0) || (v460 & 2) != 0 && v468) )
    {
      v461 = 2;
      if ( !v422 )
        v461 = 4;
      *v522 |= v461;
    }
    else if ( (_LIST_ENTRY **)v421 != v366 )
    {
      v462 = *v522;
      if ( v421 == v454 )
        v463 = v462 | 4;
      else
        v463 = v462 | 2;
      *v522 = v463;
    }
    if ( v421 )
    {
      *v534 = v421;
      if ( v476 && !v281 )
        *(_BYTE *)(v476 + 20) |= 1u;
      if ( v524 )
        *v524 = v281;
      return 0LL;
    }
    if ( v476 )
      *(_BYTE *)(v476 + 20) |= 1u;
    if ( (v14 & 0xFFFFFFF) != 0 && !v454 && v422 )
      return 3221225991LL;
    return 3221226021LL;
  }
  if ( v366 )
  {
    v377 = v489;
    goto LABEL_929;
  }
  v367 = v489;
  v368 = v14 ^ (scopeid_unspecified.Value ^ v14) & 0xFFFFFFF;
  v369 = (_QWORD **)(v489 + 20);
  v370 = 0LL;
  v371 = 0LL;
  _InterlockedIncrement((volatile signed __int32 *)v489 + 38);
  if ( !KeTestSpinLock(v367 + 18) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v367 + 38);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v367 + 18, &v582);
    _InterlockedIncrement((volatile signed __int32 *)v367 + 38);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v582);
  }
  for ( i = *v369; i != v369; i = (_QWORD *)*i )
  {
    v373 = i - 21;
    if ( !*((_DWORD *)i - 34) || *(_DWORD *)(v373[5] + 20LL) == 24 )
      continue;
    if ( (v368 & 0xFFFFFFF) != 0 )
    {
      InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(i - 21, v368 >> 28);
      if ( v383 != InterfaceScopeZoneInline )
        continue;
    }
    else if ( v370 )
    {
      v374 = v368 >> 28;
      if ( (unsigned int)v374 > 1 )
      {
        if ( (unsigned int)v374 < 0xE )
          v375 = *((_DWORD *)v373 + v374 + 192) & 0xFFFFFFF;
        else
          v375 = *(_DWORD *)*v373;
      }
      else
      {
        v375 = *((_DWORD *)v373 + 2);
      }
      if ( (unsigned int)v374 > 1 )
      {
        if ( (unsigned int)v374 < 0xE )
          v376 = *((_DWORD *)v370 + v374 + 192) & 0xFFFFFFF;
        else
          v376 = *(_DWORD *)*v370;
      }
      else
      {
        v376 = *((_DWORD *)v370 + 2);
      }
      if ( v375 != v376 )
      {
        if ( *(int *)(v371 + 144) > 0 )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v371 + 144), 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(
              *(PIO_WORKITEM *)(v371 + 136),
              IppCleanupInterfaceWorkerRoutine,
              DelayedWorkQueue,
              (PVOID)v371);
          v371 = 0LL;
          break;
        }
LABEL_1157:
        KeBugCheck(0x1Cu);
      }
    }
    else
    {
      v370 = i - 21;
    }
    if ( !v371 )
      goto LABEL_924;
    if ( *((_DWORD *)v373 + 102) < *(_DWORD *)(v371 + 408) )
    {
      IppDereferenceInterface((PVOID)v371);
LABEL_924:
      _InterlockedIncrement((volatile signed __int32 *)v373 + 36);
      v371 = (__int64)(i - 21);
    }
  }
  v377 = v489;
  _InterlockedDecrement((volatile signed __int32 *)v489 + 38);
  if ( !v371 )
  {
    v366 = NeighborUnderNSLock;
    goto LABEL_929;
  }
  v378 = Buf2;
  v379 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)(*(_QWORD *)v371 + 40LL) + 168LL))(Buf2);
  updated = IppUpdateAddressTypeAtDpc(v371, v378, v379);
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v371 + 288), &v583);
  while ( *(_DWORD *)(v371 + 296) )
    ;
  if ( updated == 2 )
    updated = 1;
  NeighborUnderNSLock = IppFindNeighborUnderNSLock(v371, 0LL, v378);
  v366 = NeighborUnderNSLock;
  if ( !NeighborUnderNSLock )
  {
    v366 = (_LIST_ENTRY **)IppCreateAndInitializeNeighbor(v371, 0LL, v378, updated);
    NeighborUnderNSLock = v366;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v583);
  IppDereferenceInterface((PVOID)v371);
  if ( !v366 )
    goto LABEL_1110;
LABEL_929:
  v384 = v473;
  if ( v473 )
    goto LABEL_1034;
  v385 = v483;
  if ( !v483 )
  {
    if ( !v366 )
      goto LABEL_1034;
    if ( *(_DWORD *)v366 == 1634496585 )
    {
      CarAcquireCacheAwareReference(v366[4], 1LL);
    }
    else if ( *(_DWORD *)v366 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v366 + 1);
      v384 = (__int64)v366;
      v473 = (__int64)v366;
      goto LABEL_1034;
    }
    v384 = (__int64)v366;
    v473 = (__int64)v366;
    goto LABEL_1034;
  }
  v386 = (_QWORD **)(v377 + 20);
  v387 = 0LL;
  _InterlockedIncrement((volatile signed __int32 *)v377 + 38);
  if ( !KeTestSpinLock(v377 + 18) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v377 + 38);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v377 + 18, &v584);
    _InterlockedIncrement((volatile signed __int32 *)v377 + 38);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v584);
  }
  v388 = *v386;
  if ( *v386 != v386 )
  {
    while ( 1 )
    {
      v389 = v388 - 21;
      if ( !*((_DWORD *)v388 - 34) || *(_DWORD *)(v389[5] + 20LL) == 24 )
        goto LABEL_946;
      v390 = v14 >> 28;
      if ( (unsigned int)v390 > 1 )
        v391 = (unsigned int)v390 < 0xE ? *((_DWORD *)v389 + v390 + 192) & 0xFFFFFFF : *(_DWORD *)*v389;
      else
        v391 = *((_DWORD *)v389 + 2);
      if ( v385 != v391 )
        goto LABEL_946;
      if ( !v387 )
        goto LABEL_945;
      if ( *((_DWORD *)v389 + 102) < *((_DWORD *)v387 + 102) )
        break;
LABEL_946:
      v388 = (_QWORD *)*v388;
      if ( v388 == v386 )
        goto LABEL_947;
    }
    IppDereferenceInterface(v387);
LABEL_945:
    _InterlockedIncrement((volatile signed __int32 *)v389 + 36);
    v387 = v388 - 21;
    goto LABEL_946;
  }
LABEL_947:
  _InterlockedDecrement((volatile signed __int32 *)v377 + 38);
  if ( !v387 )
  {
    v384 = v473;
    goto LABEL_1034;
  }
  v392 = (char *)Buf2;
  v393 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)(*v387 + 40LL) + 168LL))(Buf2);
  if ( *(char **)(*v387 + 40LL) == &Ipv4Global && v393 == 1 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v387 + 98);
    if ( !KeTestSpinLock(v387 + 48) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v387 + 98);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v387 + 48, &v585);
      _InterlockedIncrement((volatile signed __int32 *)v387 + 98);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v585);
    }
    v393 = 1;
    v394 = *(_QWORD *)(*v387 + 40LL);
    if ( (char *)v394 != &Ipv4Global )
      goto LABEL_994;
    if ( (*(unsigned int (__fastcall **)(char *))(v394 + 168))(v392) == 3 )
    {
      MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(v387, v392);
LABEL_989:
      if ( MulticastAddressOnInterfaceUnderLock )
      {
        if ( *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 24) != 1
          || *(int *)(MulticastAddressOnInterfaceUnderLock + 104) >= 3 )
        {
          v393 = *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 24);
        }
        IppDereferenceLocalAddress(MulticastAddressOnInterfaceUnderLock);
      }
      goto LABEL_994;
    }
    v396 = (char *)(v387 + 75);
    v397 = (char *)v387[75];
    if ( !v387[76] )
    {
      v398 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)v387[75], v392 - 112, &v549, &v530);
      if ( v398 )
      {
        v397 = v398 - 32;
        goto LABEL_964;
      }
      goto LABEL_967;
    }
    if ( v397 == v396 )
    {
LABEL_962:
      v397 = 0LL;
      v400 = TableInsertAsLeft;
    }
    else
    {
      v399 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v387 + 40LL) + 16LL) + 6LL);
      while ( memcmp(v397 + 144, v392, v399) )
      {
        v397 = *(char **)v397;
        if ( v397 == v396 )
          goto LABEL_962;
      }
      v400 = TableFoundNode;
      v396 = v397;
    }
    v549 = v396;
    v530 = v400;
LABEL_964:
    if ( v397 )
    {
LABEL_988:
      v409 = *((_QWORD *)v397 - 5);
      MulticastAddressOnInterfaceUnderLock = (__int64)(v397 - 72);
      CarAcquireCacheAwareReference(v409, 1LL);
      goto LABEL_989;
    }
LABEL_967:
    v401 = (char *)(v387 + 81);
    v397 = (char *)v387[81];
    if ( v387[82] )
    {
      if ( v397 == v401 )
      {
LABEL_974:
        v397 = 0LL;
        v404 = TableInsertAsLeft;
      }
      else
      {
        v403 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v387 + 40LL) + 16LL) + 6LL);
        while ( memcmp(v397 + 32, v392, v403) )
        {
          v397 = *(char **)v397;
          if ( v397 == v401 )
            goto LABEL_974;
        }
        v404 = TableFoundNode;
        v401 = v397;
      }
      v550 = v401;
      v531 = v404;
      goto LABEL_976;
    }
    v402 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)v387[81], v392, &v550, &v531);
    if ( v402 )
    {
      v397 = v402 - 32;
LABEL_976:
      if ( v397 )
        goto LABEL_988;
    }
    v405 = (char *)(v387 + 78);
    v397 = (char *)v387[78];
    if ( v387[79] )
    {
      if ( v397 == v405 )
      {
LABEL_985:
        v397 = 0LL;
        v408 = TableInsertAsLeft;
      }
      else
      {
        v407 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v387 + 40LL) + 16LL) + 6LL);
        while ( memcmp(v397 + 32, v392, v407) )
        {
          v397 = *(char **)v397;
          if ( v397 == v405 )
            goto LABEL_985;
        }
        v408 = TableFoundNode;
        v405 = v397;
      }
      v551 = v405;
      v533 = v408;
    }
    else
    {
      v406 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)v387[78], v392, &v551, &v533);
      if ( !v406 )
        goto LABEL_994;
      v397 = v406 - 32;
    }
    if ( v397 )
      goto LABEL_988;
LABEL_994:
    _InterlockedDecrement((volatile signed __int32 *)v387 + 98);
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel(v387 + 36, &v587);
  while ( *((_DWORD *)v387 + 74) )
    ;
  v410 = v387[42];
  if ( v393 == 2 )
    v393 = 1;
  v411 = *v387;
  v467 = v393;
  v412 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v411 + 40) + 16LL) + 6LL);
  v473 = 0LL;
  v413 = RtlCompute37Hash((unsigned int)g_37HashSeed, Buf2, v412);
  v414 = RtlCompute37Hash(v413, v387 + 1, 4LL) | 0x80000000;
  *(_OWORD *)&v569.ChainHead = 0LL;
  _InterlockedIncrement((volatile signed __int32 *)(v410 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v410) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v410 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v410, &v586);
    _InterlockedIncrement((volatile signed __int32 *)(v410 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v586);
  }
  v415 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v410 + 16), v414, &v569);
  if ( v415 )
  {
    v416 = Buf2;
    v417 = v473;
    do
    {
      v418 = &v415[-2].Linkage.Blink;
      if ( (_QWORD *)v415[-2].Signature == v387
        && !memcmp(v418 + 17, v416, v412)
        && (!v417 || *((_DWORD *)v418 + 16) > *(_DWORD *)(v417 + 64)) )
      {
        v417 = (__int64)v418;
      }
      v415 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v410 + 16), &v569);
    }
    while ( v415 );
    v14 = v497;
    v29 = v417 == 0;
    v473 = v417;
    v384 = v417;
    v393 = v467;
    if ( !v29 )
    {
      if ( *(_DWORD *)(v384 + 4) == 1 )
      {
        v419 = *(_BYTE *)(v384 + 69);
        if ( (v419 & 1) == 0 && (v419 & 8) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)v387 + 77);
          _InterlockedDecrement((volatile signed __int32 *)(v387[42] + 56LL));
          if ( *((int *)v387 + 77) < 0 )
            *((_DWORD *)v387 + 77) = 0;
          v420 = v387[42];
          if ( *(int *)(v420 + 56) < 0 )
            *(_DWORD *)(v420 + 56) = 0;
        }
      }
      _InterlockedIncrement((volatile signed __int32 *)(v384 + 4));
    }
  }
  else
  {
    v384 = v473;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v410 + 8));
  if ( !v384 )
  {
    v384 = IppCreateAndInitializeNeighbor(v387, 0LL, Buf2, v393);
    v473 = v384;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v587);
  if ( *((int *)v387 + 36) <= 0 )
    goto LABEL_1157;
  if ( !_InterlockedDecrement((volatile signed __int32 *)v387 + 36) )
    IoQueueWorkItem((PIO_WORKITEM)v387[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v387);
  if ( v384 )
  {
LABEL_1034:
    v421 = v471;
    v422 = v470;
    if ( v471 )
    {
LABEL_1137:
      v281 = v475;
      v366 = NeighborUnderNSLock;
      goto LABEL_1139;
    }
    if ( !v470 )
    {
      if ( v384 )
      {
        if ( *(_DWORD *)v384 == 1634496585 )
        {
          CarAcquireCacheAwareReference(*(_QWORD *)(v384 + 32), 1LL);
        }
        else if ( *(_DWORD *)v384 == 1701736521 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v384 + 4));
          v281 = v475;
          v421 = v384;
          v366 = NeighborUnderNSLock;
          goto LABEL_1139;
        }
        v421 = v384;
      }
      goto LABEL_1137;
    }
    v423 = (char *)Buf2;
    v424 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)(*v470 + 40) + 168LL))(Buf2);
    if ( *(char **)(*v422 + 40) != &Ipv4Global || v424 != 1 )
    {
LABEL_1083:
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v422 + 36, &v590);
      while ( *((_DWORD *)v422 + 74) )
        ;
      v441 = v422[42];
      if ( v424 == 2 )
        v424 = 1;
      v442 = *v422;
      v467 = v424;
      v443 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v442 + 40) + 16LL) + 6LL);
      v471 = 0LL;
      v444 = RtlCompute37Hash((unsigned int)g_37HashSeed, v423, v443);
      v445 = RtlCompute37Hash(v444, v470 + 1, 4LL) | 0x80000000;
      *(_OWORD *)&v570.ChainHead = 0LL;
      _InterlockedIncrement((volatile signed __int32 *)(v441 + 8));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v441) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v441 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v441, &v589);
        _InterlockedIncrement((volatile signed __int32 *)(v441 + 8));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v589);
      }
      v446 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v441 + 16), v445, &v570);
      if ( v446 )
      {
        v447 = v471;
        v448 = v470;
        do
        {
          v449 = &v446[-2].Linkage.Blink;
          if ( (__int64 *)v446[-2].Signature == v448
            && !memcmp(v449 + 17, v423, v443)
            && (!v447 || *((_DWORD *)v449 + 16) > *(_DWORD *)(v447 + 64)) )
          {
            v447 = (__int64)v449;
          }
          v446 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v441 + 16), &v570);
        }
        while ( v446 );
        v424 = v467;
        v421 = v447;
        v471 = v447;
        v29 = v447 == 0;
        v14 = v497;
        if ( !v29 )
        {
          if ( *(_DWORD *)(v421 + 4) == 1 && IppCanNeighborBeCached(v421) )
          {
            v450 = v470;
            _InterlockedDecrement((volatile signed __int32 *)v470 + 77);
            _InterlockedDecrement((volatile signed __int32 *)(v450[42] + 56));
            if ( *((int *)v450 + 77) < 0 )
              *((_DWORD *)v450 + 77) = 0;
            v451 = v450[42];
            if ( *(int *)(v451 + 56) < 0 )
              *(_DWORD *)(v451 + 56) = 0;
          }
          _InterlockedIncrement((volatile signed __int32 *)(v421 + 4));
        }
      }
      else
      {
        v421 = v471;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v441 + 8));
      v422 = v470;
      if ( !v421 )
      {
        v421 = IppCreateAndInitializeNeighbor(v470, 0LL, v423, v424);
        v471 = v421;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v590);
      if ( !v421 )
        goto LABEL_1110;
      goto LABEL_1137;
    }
    _InterlockedIncrement((volatile signed __int32 *)v422 + 98);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v422 + 48) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v422 + 98);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v422 + 48, &v588);
      _InterlockedIncrement((volatile signed __int32 *)v422 + 98);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v588);
    }
    v424 = 1;
    v425 = *(_QWORD *)(*v422 + 40);
    if ( (char *)v425 != &Ipv4Global )
      goto LABEL_1082;
    if ( (*(unsigned int (__fastcall **)(char *))(v425 + 168))(v423) == 3 )
    {
      v426 = IppFindMulticastAddressOnInterfaceUnderLock(v422, v423);
      goto LABEL_1077;
    }
    v427 = (char *)(v422 + 75);
    v428 = (char *)v422[75];
    if ( v422[76] )
    {
      if ( v428 == v427 )
      {
LABEL_1050:
        v428 = 0LL;
        v431 = TableInsertAsLeft;
      }
      else
      {
        v430 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v422 + 40) + 16LL) + 6LL);
        while ( memcmp(v428 + 144, v423, v430) )
        {
          v428 = *(char **)v428;
          if ( v428 == v427 )
            goto LABEL_1050;
        }
        v431 = TableFoundNode;
        v427 = v428;
      }
      v552 = v427;
      v525 = v431;
    }
    else
    {
      v429 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)v422[75], v423 - 112, &v552, &v525);
      if ( !v429 )
        goto LABEL_1055;
      v428 = v429 - 32;
    }
    if ( v428 )
      goto LABEL_1076;
LABEL_1055:
    v432 = (char *)(v422 + 81);
    v428 = (char *)v422[81];
    if ( v422[82] )
    {
      if ( v428 == v432 )
      {
LABEL_1062:
        v428 = 0LL;
        v435 = TableInsertAsLeft;
      }
      else
      {
        v434 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v422 + 40) + 16LL) + 6LL);
        while ( memcmp(v428 + 32, v423, v434) )
        {
          v428 = *(char **)v428;
          if ( v428 == v432 )
            goto LABEL_1062;
        }
        v435 = TableFoundNode;
        v432 = v428;
      }
      v553 = v432;
      v526 = v435;
    }
    else
    {
      v433 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)v422[81], v423, &v553, &v526);
      if ( !v433 )
      {
LABEL_1065:
        v436 = (char *)(v422 + 78);
        v428 = (char *)v422[78];
        if ( v422[79] )
        {
          if ( v428 == v436 )
          {
LABEL_1073:
            v428 = 0LL;
            v439 = TableInsertAsLeft;
          }
          else
          {
            v438 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v422 + 40) + 16LL) + 6LL);
            while ( memcmp(v428 + 32, v423, v438) )
            {
              v428 = *(char **)v428;
              if ( v428 == v436 )
                goto LABEL_1073;
            }
            v439 = TableFoundNode;
            v436 = v428;
          }
          v554 = v436;
          v527 = v439;
        }
        else
        {
          v437 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)v422[78], v423, &v554, &v527);
          if ( !v437 )
            goto LABEL_1082;
          v428 = v437 - 32;
        }
        if ( v428 )
          goto LABEL_1076;
LABEL_1082:
        _InterlockedDecrement((volatile signed __int32 *)v422 + 98);
        goto LABEL_1083;
      }
      v428 = v433 - 32;
    }
    if ( v428 )
    {
LABEL_1076:
      v440 = *((_QWORD *)v428 - 5);
      v426 = (__int64)(v428 - 72);
      CarAcquireCacheAwareReference(v440, 1LL);
LABEL_1077:
      if ( v426 )
      {
        if ( *(_DWORD *)(v426 + 24) != 1 || *(int *)(v426 + 104) >= 3 )
          v424 = *(_DWORD *)(v426 + 24);
        IppDereferenceLocalAddress(v426);
      }
      goto LABEL_1082;
    }
    goto LABEL_1065;
  }
LABEL_1110:
  v39 = -1073741670;
  if ( v524 && v475 )
    IppDereferenceRoute(v475, v381);
LABEL_1113:
  if ( v471 )
  {
    if ( *(_DWORD *)v471 == 1634496585 )
    {
      IppDereferenceLocalAddress(v471);
    }
    else if ( *(_DWORD *)v471 == 1701736521 )
    {
      IppDereferenceNeighbor(v471);
    }
  }
  if ( v473 )
  {
    if ( *(_DWORD *)v473 == 1634496585 )
    {
      IppDereferenceLocalAddress(v473);
    }
    else if ( *(_DWORD *)v473 == 1701736521 )
    {
      IppDereferenceNeighbor(v473);
    }
  }
  if ( NeighborUnderNSLock )
  {
    if ( *(_DWORD *)NeighborUnderNSLock == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)NeighborUnderNSLock);
    }
    else if ( *(_DWORD *)NeighborUnderNSLock == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)NeighborUnderNSLock);
    }
  }
  if ( v476 )
    *(_BYTE *)(v476 + 20) |= 1u;
  return v39;
}
