/*
 * XREFs of IpNlpSetSessionInfo @ 0x1C0044A00
 * Callers:
 *     <none>
 * Callees:
 *     IppCanonicalizeScopeId @ 0x1C0030C20 (IppCanonicalizeScopeId.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     IppCreateSortedAddressPairs @ 0x1C00419C0 (IppCreateSortedAddressPairs.c)
 *     IppGetAncillaryDataLength @ 0x1C0045600 (IppGetAncillaryDataLength.c)
 *     IppFlattenAddressList @ 0x1C0077058 (IppFlattenAddressList.c)
 *     IppFindInterfaceByIndex @ 0x1C0078C3C (IppFindInterfaceByIndex.c)
 *     IppGetInterfaceIndexFromSocketOption @ 0x1C0079CE4 (IppGetInterfaceIndexFromSocketOption.c)
 *     WfpAleAuthorizePromiscuousMode @ 0x1C0084618 (WfpAleAuthorizePromiscuousMode.c)
 *     IppAddPromiscuousReference @ 0x1C0087928 (IppAddPromiscuousReference.c)
 *     IppRemovePromiscuousReference @ 0x1C0087A14 (IppRemovePromiscuousReference.c)
 *     IppProcessJoinRequest @ 0x1C008A0B0 (IppProcessJoinRequest.c)
 *     IppFindMulticastSessionState @ 0x1C008A60C (IppFindMulticastSessionState.c)
 *     IppGetMulticastSessionStateSourceList @ 0x1C008A76C (IppGetMulticastSessionStateSourceList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_ @ 0x1C00E9164 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C00EA728 (WPP_SF_Dd.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 *     IppAddAllMulticastReference @ 0x1C0147674 (IppAddAllMulticastReference.c)
 *     IppGetInterface @ 0x1C014947C (IppGetInterface.c)
 *     IppRemoveAllMulticastReference @ 0x1C014A654 (IppRemoveAllMulticastReference.c)
 *     IppFindAddressInScope @ 0x1C014D998 (IppFindAddressInScope.c)
 *     IppGetInterfaceList @ 0x1C0156840 (IppGetInterfaceList.c)
 *     IppProcessAddSource @ 0x1C01569E0 (IppProcessAddSource.c)
 *     IppProcessBlockSource @ 0x1C0156B14 (IppProcessBlockSource.c)
 *     IppProcessDropSource @ 0x1C0156BEC (IppProcessDropSource.c)
 *     IppProcessLeaveRequest @ 0x1C0156CC4 (IppProcessLeaveRequest.c)
 *     IppProcessSetMulticastFilter @ 0x1C0156D68 (IppProcessSetMulticastFilter.c)
 *     IppProcessUnblockSource @ 0x1C0156E60 (IppProcessUnblockSource.c)
 */

__int64 __fastcall IpNlpSetSessionInfo(__int64 a1, __int64 a2, __int64 a3)
{
  KSPIN_LOCK *v3; // r15
  __int64 v4; // rsi
  int InterfaceIndexFromSocketOption; // edi
  __int64 v6; // r9
  __int64 v7; // rbx
  unsigned int v8; // r14d
  _QWORD *v9; // r13
  int v10; // edx
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  int v18; // ecx
  __int64 v19; // r13
  char v20; // r12
  __int16 v21; // r9
  bool v22; // cl
  char v23; // r8
  PVOID v24; // rcx
  int ThreadObjectCompartmentId; // r14d
  __int64 v27; // rbx
  KIRQL v28; // r12
  _QWORD **v29; // rcx
  _QWORD *i; // rax
  unsigned int *v31; // r14
  unsigned int *v32; // rdi
  unsigned __int64 v33; // rcx
  __int64 v34; // r12
  unsigned __int64 v35; // rdx
  unsigned __int64 v36; // rax
  __int64 v37; // r8
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *v38; // rax
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *v39; // r13
  size_t v40; // rdi
  unsigned __int64 v41; // rcx
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *PoolWithTag; // r14
  unsigned int v43; // ecx
  PVOID v44; // rdi
  _OWORD *v45; // rdx
  __int64 v46; // r9
  unsigned int *v47; // r8
  __int64 v48; // rax
  unsigned int v49; // eax
  unsigned int v50; // eax
  unsigned int v51; // eax
  unsigned int v52; // eax
  unsigned int v53; // eax
  unsigned int v54; // eax
  unsigned int v55; // eax
  unsigned __int8 *v56; // rcx
  unsigned int v57; // eax
  unsigned int *v58; // rbx
  unsigned int v59; // eax
  KIRQL v60; // di
  _QWORD *v61; // rax
  volatile signed __int32 *v62; // rbx
  unsigned int *v63; // rcx
  bool v64; // cl
  int v65; // eax
  unsigned int v66; // eax
  __int64 v67; // r8
  unsigned int v68; // eax
  int InterfaceList; // eax
  unsigned int v70; // eax
  unsigned int v71; // eax
  unsigned int v72; // eax
  unsigned int v73; // eax
  unsigned int v74; // eax
  unsigned int v75; // eax
  unsigned int *v76; // rax
  __int64 v77; // rdx
  __int64 v78; // rbx
  unsigned int *v79; // rcx
  __int64 v80; // rbx
  int v81; // r8d
  unsigned int v82; // eax
  _BYTE *v83; // rcx
  char v84; // cl
  unsigned int v85; // eax
  unsigned __int8 *v86; // rcx
  int v87; // eax
  char v88; // cl
  unsigned int v89; // eax
  unsigned int v90; // eax
  unsigned int v91; // eax
  unsigned int v92; // eax
  unsigned int v93; // eax
  unsigned int v94; // eax
  unsigned int v95; // eax
  int v96; // ecx
  unsigned int v97; // ecx
  int v98; // eax
  unsigned __int64 v99; // r12
  __int64 Interface; // rax
  unsigned int *v101; // r14
  unsigned int *v102; // rax
  unsigned int *v103; // rcx
  int v104; // eax
  unsigned int *v105; // rcx
  int v106; // ebx
  __int64 AddressInScope; // rax
  unsigned int v108; // eax
  unsigned int v109; // eax
  unsigned __int8 *v110; // rcx
  unsigned int v111; // eax
  unsigned int v112; // eax
  unsigned __int8 *v113; // rcx
  unsigned int v114; // eax
  __int16 v115; // cx
  __int16 v116; // dx
  void *v117; // rbx
  __int16 v118; // r8
  __int64 v119; // rax
  unsigned __int16 v120; // r14
  unsigned int *v121; // rcx
  PVOID v122; // rax
  void *v123; // rcx
  _DWORD *v124; // rdx
  int v125; // ecx
  unsigned int v126; // eax
  unsigned int *v127; // rbx
  __int64 v128; // r8
  unsigned int *v129; // r9
  unsigned int *v130; // rcx
  __int64 v131; // r9
  unsigned int v132; // eax
  char v133; // dl
  char v134; // al
  __int64 v135; // rbx
  int *v136; // r8
  int v137; // r14d
  __int64 v138; // rcx
  int *v139; // rax
  bool v140; // zf
  _WORD *v141; // rdx
  int v142; // r8d
  __int64 v143; // rbx
  int *v144; // r8
  int v145; // r14d
  __int64 v146; // rcx
  int *v147; // rax
  _WORD *v148; // rdx
  int v149; // r8d
  __int64 v150; // rbx
  int *v151; // r8
  int v152; // r14d
  __int64 v153; // rcx
  int *v154; // rax
  _WORD *v155; // rdx
  int v156; // r8d
  __int64 v157; // rbx
  int v158; // r8d
  __int64 v159; // r8
  __int64 v160; // r14
  __int64 v161; // rdx
  _WORD *v162; // rcx
  __int64 v163; // rdx
  unsigned int v164; // eax
  char v165; // dl
  char v166; // al
  __int16 v167; // dx
  PVOID v168; // rax
  __int64 v169; // rax
  int *v170; // r8
  unsigned int v171; // edx
  int v172; // ecx
  int v173; // r10d
  int v174; // r12d
  void *v175; // rax
  unsigned int v176; // ecx
  size_t v177; // rbx
  _DWORD *v178; // rdi
  int v179; // eax
  size_t v180; // rbx
  void *v181; // rcx
  _DWORD *v182; // rax
  __int64 v183; // rcx
  __int64 v184; // r14
  unsigned int v185; // eax
  unsigned int v186; // eax
  unsigned int v187; // eax
  char v188; // dl
  char v189; // al
  BOOLEAN v190; // al
  unsigned int v191; // ecx
  void *v192; // rbx
  unsigned int *v193; // rcx
  _QWORD *v194; // rbx
  unsigned int IfIndex; // eax
  __int64 v196; // r14
  unsigned int *v197; // rcx
  unsigned __int8 v198; // dl
  unsigned int *v199; // r12
  __int64 v200; // r14
  __int64 v201; // rbx
  unsigned int v202; // r14d
  __int64 v203; // r13
  SIZE_T v204; // rdx
  unsigned int *v205; // rax
  unsigned int v206; // r12d
  unsigned int v207; // r15d
  _WORD *v208; // r14
  unsigned int *v209; // rsi
  unsigned int v210; // edi
  __int64 v211; // r13
  __int16 v212; // bx
  unsigned __int64 v213; // rax
  __int64 v214; // r12
  unsigned int v215; // edx
  char *v216; // r13
  unsigned int v217; // edi
  __int64 v218; // r14
  __int64 v219; // rdx
  _WORD *v220; // rcx
  unsigned __int64 v221; // rdx
  int *v222; // rbx
  __int64 v223; // rax
  int v224; // r8d
  __int64 v225; // rax
  _DWORD *v226; // rbx
  __int64 MulticastSessionState; // rcx
  int v228; // r8d
  _DWORD *v229; // rdx
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *v230; // rcx
  const wchar_t *v231; // r9
  unsigned __int64 v232; // r12
  __int64 InterfaceByIndex; // rax
  unsigned int *v234; // rax
  int v235; // eax
  unsigned int *v236; // rcx
  int v237; // ebx
  __int64 v238; // [rsp+50h] [rbp-B0h]
  int v239; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD *v240; // [rsp+60h] [rbp-A0h]
  unsigned int v241; // [rsp+68h] [rbp-98h] BYREF
  unsigned int Size; // [rsp+6Ch] [rbp-94h]
  ULONG Size_4; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v244; // [rsp+74h] [rbp-8Ch] BYREF
  PVOID Context; // [rsp+78h] [rbp-88h]
  unsigned int *v246; // [rsp+80h] [rbp-80h]
  KSPIN_LOCK *v247; // [rsp+88h] [rbp-78h]
  unsigned int v248; // [rsp+90h] [rbp-70h]
  int v249; // [rsp+94h] [rbp-6Ch]
  int v250; // [rsp+98h] [rbp-68h] BYREF
  PVOID Object; // [rsp+A0h] [rbp-60h] BYREF
  PVOID P; // [rsp+A8h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp-50h] BYREF
  PVOID v254; // [rsp+C8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v255; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v256; // [rsp+E8h] [rbp-18h] BYREF
  unsigned int *v258; // [rsp+150h] [rbp+50h]
  __int16 v259; // [rsp+158h] [rbp+58h] BYREF
  __int16 v260; // [rsp+160h] [rbp+60h] BYREF
  __int16 v261; // [rsp+168h] [rbp+68h] BYREF

  v3 = *(KSPIN_LOCK **)(a1 + 48);
  v4 = a1;
  v247 = v3;
  InterfaceIndexFromSocketOption = 0;
  v249 = 0;
  v241 = 0;
  v6 = *(unsigned int *)(a1 + 56);
  v240 = *(_QWORD **)a1;
  v7 = *v240;
  v238 = *v240;
  v8 = *(unsigned __int16 *)(*(_QWORD *)(*v240 + 16LL) + 6LL);
  Size = v8;
  if ( (_DWORD)v6 )
  {
    if ( (_DWORD)v6 != 41 && (_DWORD)v6 != 65532 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 17LL, &WPP_ec914cab0f3d3f0331a757d1be431ffb_Traceguids, v6);
      }
      return 3221225485LL;
    }
  }
  else
  {
    a3 = *(unsigned int *)(v7 + 24);
    if ( (_DWORD)a3 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 18LL, &WPP_ec914cab0f3d3f0331a757d1be431ffb_Traceguids, 0LL, a3);
      }
      return 3221225485LL;
    }
  }
  v9 = *(_QWORD **)(a1 + 16);
  Context = v9;
  if ( v9 )
  {
    _InterlockedAdd((volatile signed __int32 *)v9 + 8, 1u);
  }
  else
  {
    ThreadObjectCompartmentId = *(_DWORD *)(a1 + 24);
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), a2, a3);
    v27 = v7 + 17744;
    v28 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v27 + 8));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v27) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v27 + 8));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v27, &v255);
      _InterlockedIncrement((volatile signed __int32 *)(v27 + 8));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v255);
    }
    v29 = (_QWORD **)(*(_QWORD *)(v238 + 17736)
                    + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v238 + 17732) - 1)));
    for ( i = *v29; i != v29; i = (_QWORD *)*i )
    {
      v9 = i - 6;
      Context = i - 6;
      if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
      {
        _InterlockedAdd((volatile signed __int32 *)v9 + 8, 1u);
        goto LABEL_54;
      }
    }
    v9 = 0LL;
    Context = 0LL;
LABEL_54:
    _InterlockedDecrement((volatile signed __int32 *)(v238 + 17752));
    KeLowerIrql(v28);
    v8 = Size;
  }
  if ( !v9 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 19LL, &WPP_ec914cab0f3d3f0331a757d1be431ffb_Traceguids);
    }
    return 3221225485LL;
  }
  *(_WORD *)(v4 + 128) = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      20LL,
      &WPP_ec914cab0f3d3f0331a757d1be431ffb_Traceguids,
      *(unsigned int *)(v4 + 60));
  }
  KeAcquireInStackQueuedSpinLock(v3 + 14, &LockHandle);
  while ( *((_DWORD *)v3 + 30) )
    ;
  v10 = *(_DWORD *)(v4 + 56);
  v11 = *(_DWORD *)(v4 + 60);
  if ( v10 == 65532 )
  {
    if ( v11 > 0x88000009 )
    {
      if ( v11 == -2013265910 )
        goto LABEL_99;
      if ( v11 == -1744830463 )
      {
        if ( !*(_DWORD *)(v4 + 72) )
          goto LABEL_236;
        LOBYTE(v99) = **(_BYTE **)(v4 + 64);
        if ( (unsigned __int8)v99 > 3u )
          goto LABEL_236;
        Interface = IppGetInterface(v9, v4 + 32, 17LL, 16LL);
      }
      else
      {
        if ( v11 <= 0x98000001 )
          goto LABEL_197;
        if ( v11 <= 0x98000003 )
        {
          if ( !*(_DWORD *)(v4 + 72) )
            goto LABEL_236;
          LOBYTE(v232) = **(_BYTE **)(v4 + 64);
          if ( (unsigned __int8)v232 > 3u )
            goto LABEL_236;
          InterfaceByIndex = IppGetInterface(v9, v4 + 32, 17LL, 16LL);
LABEL_552:
          v101 = (unsigned int *)InterfaceByIndex;
          if ( !InterfaceByIndex )
            goto LABEL_372;
          if ( *(_WORD *)(v240[5] + 4LL) != 257 )
          {
            InterfaceIndexFromSocketOption = -1073741811;
            goto LABEL_216;
          }
          v234 = (unsigned int *)v3[4];
          if ( !v234 || v234 == v101 )
          {
            InterfaceIndexFromSocketOption = WfpAleAuthorizePromiscuousMode(
                                               *(_QWORD *)(v4 + 120),
                                               (unsigned __int8)v232);
            v103 = v101;
            if ( InterfaceIndexFromSocketOption < 0 )
              goto LABEL_217;
            v235 = IppAddAllMulticastReference(v101, (unsigned __int8)v232, *(_QWORD *)(v4 + 96), *(_QWORD *)(v4 + 104));
            v236 = (unsigned int *)v3[4];
            InterfaceIndexFromSocketOption = v235;
            if ( v236 )
            {
              v237 = IppRemoveAllMulticastReference(
                       v236,
                       *((unsigned __int8 *)v3 + 51),
                       *(_QWORD *)(v4 + 96),
                       *(_QWORD *)(v4 + 104));
              IppDereferenceInterface((PVOID)v3[4]);
              if ( v237 == 259 )
                InterfaceIndexFromSocketOption = 259;
            }
            *((_BYTE *)v3 + 51) = v232;
            if ( (_BYTE)v232 )
            {
              v3[4] = (KSPIN_LOCK)v101;
              goto LABEL_125;
            }
            v3[4] = 0LL;
            goto LABEL_216;
          }
          goto LABEL_560;
        }
        if ( v11 != -1744830450 )
        {
          if ( v11 != -1744830451 )
          {
            if ( v11 != -939524071 )
              goto LABEL_197;
            v19 = v238;
            v31 = *(unsigned int **)(v4 + 80);
            v258 = v31;
            if ( !*(_DWORD *)(v238 + 24)
              || !v31
              || (v32 = *(unsigned int **)(v4 + 64), (v246 = v32) == 0LL)
              || (v33 = *(unsigned int *)(v4 + 72), (unsigned int)v33 < 8)
              || (v34 = *v32, v35 = 16LL * (int)v34 + 8, v33 < v35)
              || (int)v34 < 0
              || (v36 = *(unsigned int *)(v4 + 88), (unsigned int)v36 < 8)
              || v36 < v35 )
            {
              InterfaceIndexFromSocketOption = -1073741811;
              goto LABEL_31;
            }
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            v247 = 0LL;
            P = 0LL;
            v250 = 0;
            v244 = 0;
            if ( !(_DWORD)v34 )
            {
              *v31 = 0;
              InterfaceIndexFromSocketOption = 0;
LABEL_152:
              v20 = 16;
LABEL_87:
              KeAcquireInStackQueuedSpinLock(v3 + 14, &LockHandle);
              while ( *((_DWORD *)v3 + 30) )
                ;
              if ( InterfaceIndexFromSocketOption >= 0 )
                v241 = 16 * *v31 + 8;
              goto LABEL_91;
            }
            if ( (unsigned __int64)(28 * v34) <= 0xFFFFFFFF
              && (v38 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)(28 * v34), 0x73617049u),
                  (v39 = v38) != 0LL) )
            {
              InterfaceIndexFromSocketOption = IppFlattenAddressList(v32, (unsigned int)v34, v38);
              if ( InterfaceIndexFromSocketOption < 0 )
              {
                v230 = v39;
LABEL_537:
                ExFreePoolWithTag(v230, 0);
LABEL_547:
                v31 = v258;
                goto LABEL_152;
              }
              v40 = 0xFFFFFFFFLL;
              v41 = 16LL * (unsigned int)v34;
              if ( v41 > 0xFFFFFFFF )
              {
                PoolWithTag = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)v247;
              }
              else
              {
                v40 = (unsigned int)v41;
                PoolWithTag = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v41, 0x73617049u);
              }
              if ( PoolWithTag )
              {
                memmove(PoolWithTag, v246 + 2, v40);
                InterfaceIndexFromSocketOption = IppCreateSortedAddressPairs(
                                                   (__int64)Context,
                                                   &P,
                                                   &v250,
                                                   v39,
                                                   v34,
                                                   &v254,
                                                   &v244);
                if ( InterfaceIndexFromSocketOption >= 0 )
                {
                  if ( P )
                    ExFreePoolWithTag(P, 0);
                  v43 = v244;
                  v20 = 16;
                  v44 = v254;
                  if ( v244 )
                  {
                    v45 = v258 + 2;
                    v46 = v244;
                    v47 = (unsigned int *)((char *)v254 + 4);
                    do
                    {
                      v48 = *v47;
                      v47 += 2;
                      *v45++ = *(_OWORD *)&PoolWithTag[4 * v48];
                      --v46;
                    }
                    while ( v46 );
                  }
                  *v258 = v43;
                  ExFreePoolWithTag(PoolWithTag, 0);
                  ExFreePoolWithTag(v39, 0);
                  if ( v44 )
                    ExFreePoolWithTag(v44, 0);
                  InterfaceIndexFromSocketOption = 0;
                  v31 = v258;
                  goto LABEL_87;
                }
                ExFreePoolWithTag(v39, 0);
                v230 = PoolWithTag;
                goto LABEL_537;
              }
              ExFreePoolWithTag(v39, 0);
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
                || (Microsoft_Windows_TCPIPEnableBits & 0x8000000) == 0 )
              {
LABEL_546:
                InterfaceIndexFromSocketOption = -1073741670;
                goto LABEL_547;
              }
              v231 = L"input address list copy (IPNG)";
            }
            else
            {
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
                || (Microsoft_Windows_TCPIPEnableBits & 0x8000000) == 0 )
              {
                goto LABEL_546;
              }
              v231 = L"input flat address list (IPNG)";
            }
            McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v37, v231);
            goto LABEL_546;
          }
          if ( *(_DWORD *)(v4 + 72) < 8u )
            goto LABEL_236;
          v232 = **(_QWORD **)(v4 + 64);
          if ( (int)v232 > 3 )
            goto LABEL_236;
          InterfaceByIndex = IppFindInterfaceByIndex(v9, HIDWORD(v232));
          goto LABEL_552;
        }
        if ( *(_DWORD *)(v4 + 72) < 8u )
          goto LABEL_236;
        v99 = **(_QWORD **)(v4 + 64);
        if ( (int)v99 > 3 )
          goto LABEL_236;
        Interface = IppFindInterfaceByIndex(v9, HIDWORD(v99));
      }
      v101 = (unsigned int *)Interface;
      if ( !Interface )
        goto LABEL_372;
      if ( *(_WORD *)(v240[5] + 4LL) == 257 )
      {
        v102 = (unsigned int *)v3[3];
        if ( !v102 || v102 == v101 )
        {
          InterfaceIndexFromSocketOption = WfpAleAuthorizePromiscuousMode(*(_QWORD *)(v4 + 120), (unsigned __int8)v99);
          v103 = v101;
          if ( InterfaceIndexFromSocketOption < 0 )
          {
LABEL_217:
            IppDereferenceInterface(v103);
            goto LABEL_149;
          }
          v104 = IppAddPromiscuousReference(v101, (unsigned __int8)v99, *(_QWORD *)(v4 + 96), *(_QWORD *)(v4 + 104));
          v105 = (unsigned int *)v3[3];
          InterfaceIndexFromSocketOption = v104;
          if ( v105 )
          {
            v106 = IppRemovePromiscuousReference(
                     v105,
                     *((unsigned __int8 *)v3 + 50),
                     *(_QWORD *)(v4 + 96),
                     *(_QWORD *)(v4 + 104));
            IppDereferenceInterface((PVOID)v3[3]);
            if ( v106 == 259 )
              InterfaceIndexFromSocketOption = 259;
          }
          *((_BYTE *)v3 + 50) = v99;
          if ( (_BYTE)v99 )
          {
            v3[3] = (KSPIN_LOCK)v101;
            goto LABEL_125;
          }
          v3[3] = 0LL;
LABEL_216:
          v103 = v101;
          goto LABEL_217;
        }
      }
LABEL_560:
      IppDereferenceInterface(v101);
      InterfaceIndexFromSocketOption = -1073741811;
      goto LABEL_149;
    }
    switch ( v11 )
    {
      case 0x88000009:
        goto LABEL_174;
      case 0x26u:
        if ( *(_WORD *)(v240[5] + 4LL) == 6 )
          goto LABEL_236;
        v19 = v238;
        v20 = 16;
        if ( *(_DWORD *)(v4 + 72) < 4u )
          goto LABEL_309;
        v165 = **(_DWORD **)(v4 + 64) != 0 ? 4 : 0;
        v166 = *((_BYTE *)v3 + 45) & 0xFB;
        goto LABEL_404;
      case 0x4004747Fu:
        v225 = v238;
        if ( !*(_DWORD *)(v238 + 24) )
        {
          InterfaceList = IppGetInterfaceList(v9, *(_QWORD *)(v4 + 80), *(unsigned int *)(v4 + 88), &v241);
          goto LABEL_148;
        }
        break;
      case 0x8004747C:
        v225 = v238;
        if ( !*(_DWORD *)(v238 + 24) && *(_DWORD *)(v4 + 72) >= 0x10u )
        {
          v226 = *(_DWORD **)(v4 + 64);
          InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(v9, v226 + 1, &v239, 16LL);
          if ( InterfaceIndexFromSocketOption < 0 )
            goto LABEL_511;
          if ( v3 )
            MulticastSessionState = IppFindMulticastSessionState(v3, v9, v226, (unsigned int)v239);
          else
            MulticastSessionState = 0LL;
          if ( MulticastSessionState )
          {
            v228 = *(_DWORD *)(MulticastSessionState + 48);
            v241 = 4 * v228 + 16;
            if ( *(_DWORD *)(v4 + 88) >= v241 )
            {
              v229 = *(_DWORD **)(v4 + 80);
              *v229 = *v226;
              v229[1] = v226[1];
              v229[2] = *(_DWORD *)(MulticastSessionState + 24);
              v229[3] = v228;
              IppGetMulticastSessionStateSourceList(MulticastSessionState, v229 + 4);
              goto LABEL_149;
            }
            goto LABEL_436;
          }
          goto LABEL_489;
        }
        break;
      default:
        switch ( v11 )
        {
          case 0x8004747D:
            if ( (*(_BYTE *)(v240[5] + 8LL) & 1) != 0 )
              goto LABEL_236;
            v221 = *(unsigned int *)(v4 + 72);
            if ( (unsigned int)v221 < 0x10 || *(_DWORD *)(v238 + 24) )
              goto LABEL_236;
            v222 = *(int **)(v4 + 64);
            v223 = (unsigned int)v222[3];
            if ( (unsigned int)v223 <= 0x1FFFFFD )
            {
              if ( v221 < 4 * v223 + 16 )
                goto LABEL_236;
              InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(v9, v222 + 1, &v239, 16LL);
              if ( InterfaceIndexFromSocketOption >= 0 )
              {
                InterfaceList = IppProcessSetMulticastFilter(
                                  (int)v9,
                                  (int)v3,
                                  v224,
                                  v239,
                                  (__int64)v222,
                                  v222[2],
                                  v222[3],
                                  v222 + 4,
                                  *(_QWORD *)(v4 + 96),
                                  *(_QWORD *)(v4 + 104));
                goto LABEL_148;
              }
              goto LABEL_511;
            }
            break;
          case 0x8004747E:
            if ( (*(_BYTE *)(v240[5] + 8LL) & 1) != 0 )
              goto LABEL_236;
            v213 = *(unsigned int *)(v4 + 72);
            if ( (unsigned int)v213 < 0x90 )
              goto LABEL_236;
            v214 = *(_QWORD *)(v4 + 64);
            v215 = *(_DWORD *)(v214 + 140);
            if ( v215 <= 0x1FFFFFD )
            {
              if ( v213 < ((unsigned __int64)v215 << 7) + 144 )
                goto LABEL_236;
              if ( v215 )
              {
                v216 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v8 * v215, 0x676E7049u);
                if ( !v216 )
                  goto LABEL_278;
                v215 = *(_DWORD *)(v214 + 140);
              }
              else
              {
                v216 = 0LL;
              }
              v217 = 0;
              v218 = 4LL;
              if ( v215 )
              {
                do
                {
                  v219 = 2LL;
                  v220 = (_WORD *)(((unsigned __int64)v217 << 7) + v214 + 144);
                  if ( *v220 != 2 )
                    v219 = 4LL;
                  memmove(&v216[Size * v217], &v220[v219], Size);
                  v215 = *(_DWORD *)(v214 + 140);
                  ++v217;
                }
                while ( v217 < v215 );
                v4 = a1;
              }
              if ( *(_WORD *)(v214 + 8) != 2 )
                v218 = 8LL;
              InterfaceIndexFromSocketOption = IppProcessSetMulticastFilter(
                                                 (int)Context,
                                                 (int)v3,
                                                 2,
                                                 *(_DWORD *)v214,
                                                 v214 + 8 + v218,
                                                 *(_DWORD *)(v214 + 136),
                                                 v215,
                                                 v216,
                                                 *(_QWORD *)(v4 + 96),
                                                 *(_QWORD *)(v4 + 104));
              if ( !*(_DWORD *)(v214 + 140) )
                goto LABEL_511;
              v123 = v216;
LABEL_281:
              ExFreePoolWithTag(v123, 0);
              goto LABEL_149;
            }
            break;
          case 0x8004747F:
            if ( *(_DWORD *)(v4 + 72) < 0x90u )
              goto LABEL_236;
            v199 = *(unsigned int **)(v4 + 64);
            if ( v3 )
            {
              v200 = 1LL;
              if ( *((_WORD *)v199 + 4) != 2 )
                v200 = 2LL;
              v201 = IppFindMulticastSessionState(v3, v9, &v199[v200 + 2], *v199);
            }
            else
            {
              v201 = 0LL;
            }
            if ( v201 )
            {
              v202 = *(_DWORD *)(v201 + 48);
              v248 = v202;
              v241 = (v202 << 7) + 144;
              if ( *(_DWORD *)(v4 + 88) >= v241 )
              {
                v203 = *(_QWORD *)(v4 + 80);
                v204 = Size * v202;
                *(_DWORD *)v203 = *v199;
                *(_OWORD *)(v203 + 8) = *(_OWORD *)(v199 + 2);
                *(_OWORD *)(v203 + 24) = *(_OWORD *)(v199 + 6);
                *(_OWORD *)(v203 + 40) = *(_OWORD *)(v199 + 10);
                *(_OWORD *)(v203 + 56) = *(_OWORD *)(v199 + 14);
                *(_OWORD *)(v203 + 72) = *(_OWORD *)(v199 + 18);
                *(_OWORD *)(v203 + 88) = *(_OWORD *)(v199 + 22);
                *(_OWORD *)(v203 + 104) = *(_OWORD *)(v199 + 26);
                *(_OWORD *)(v203 + 120) = *(_OWORD *)(v199 + 30);
                *(_DWORD *)(v203 + 136) = *(_DWORD *)(v201 + 24);
                *(_DWORD *)(v203 + 140) = v202;
                v205 = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, v204, 0x676E7049u);
                v246 = v205;
                if ( v205 )
                {
                  IppGetMulticastSessionStateSourceList(v201, v205);
                  v206 = 0;
                  if ( v202 )
                  {
                    v207 = v248;
                    v208 = (_WORD *)(v203 + 144);
                    v209 = v246;
                    v210 = Size;
                    do
                    {
                      v211 = v210 * v206;
                      v212 = *(_WORD *)(*(_QWORD *)(v238 + 16) + 4LL);
                      memset(v208, 0, 0x80uLL);
                      *v208 = v212;
                      if ( v212 == 2 )
                        *((_DWORD *)v208 + 1) = *(unsigned int *)((char *)v209 + v211);
                      else
                        *(_OWORD *)(v208 + 4) = *(_OWORD *)((char *)v209 + v211);
                      ++v206;
                      v208 += 64;
                    }
                    while ( v206 < v207 );
                    InterfaceIndexFromSocketOption = v249;
                    v4 = a1;
                    v3 = v247;
                  }
                  v123 = v246;
                  goto LABEL_281;
                }
                goto LABEL_278;
              }
              goto LABEL_436;
            }
LABEL_489:
            InterfaceIndexFromSocketOption = -1073741811;
            goto LABEL_125;
          default:
            goto LABEL_197;
        }
        InterfaceIndexFromSocketOption = -1073741670;
        goto LABEL_30;
    }
    InterfaceIndexFromSocketOption = -1073741811;
    v19 = v225;
    goto LABEL_31;
  }
  if ( v11 > 0x3C )
  {
    v185 = v11 - 70;
    if ( !v185 )
    {
      if ( *(_WORD *)(v240[5] + 4LL) == 6 )
        goto LABEL_236;
      v19 = v238;
      v20 = 16;
      if ( *(_DWORD *)(v4 + 72) < 4u )
        goto LABEL_309;
      v188 = **(_DWORD **)(v4 + 64) != 0 ? 2 : 0;
      v189 = *((_BYTE *)v3 + 46) & 0xFD;
      goto LABEL_469;
    }
    v186 = v185 - 1;
    if ( !v186 )
    {
      if ( (*((_BYTE *)v3 + 45) & 8) == 0 )
      {
        if ( !*(_DWORD *)(v4 + 72) )
          goto LABEL_238;
        v198 = **(_BYTE **)(v4 + 64);
        if ( v198 < 4u )
        {
          if ( ((v198 - 1) & 0xFD) != 0 )
          {
            if ( v198 == 2 )
              *((_BYTE *)v3 + 44) &= ~4u;
            else
              *((_BYTE *)v3 + 44) ^= (*((_BYTE *)v3 + 44) ^ (2 * *(_BYTE *)(v240[5] + 8LL))) & 4;
          }
          else
          {
            *((_BYTE *)v3 + 44) |= 4u;
          }
          *((_BYTE *)v3 + 46) ^= (*((_BYTE *)v3 + 46) ^ (8 * v198)) & 0x18;
          goto LABEL_30;
        }
      }
      goto LABEL_236;
    }
    v187 = v186 - 3;
    if ( v187 )
    {
      if ( v187 != 1 )
        goto LABEL_197;
      if ( *(_WORD *)(v240[5] + 4LL) != 17 )
        goto LABEL_236;
      v19 = v238;
      v20 = 16;
      if ( *(_DWORD *)(v4 + 72) < 4u )
        goto LABEL_309;
      v188 = **(_DWORD **)(v4 + 64) != 0 ? 0x20 : 0;
      v189 = *((_BYTE *)v3 + 46) & 0xDF;
LABEL_469:
      *((_BYTE *)v3 + 46) = v189 | v188;
      goto LABEL_32;
    }
    v190 = IoIs32bitProcess(0LL);
    v191 = *(_DWORD *)(v4 + 72);
    if ( v190 )
    {
      if ( v191 >= 4 )
      {
        v192 = (void *)**(unsigned int **)(v4 + 64);
        goto LABEL_439;
      }
    }
    else if ( v191 >= 8 )
    {
      v192 = **(void ***)(v4 + 64);
LABEL_439:
      if ( v192 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        InterfaceIndexFromSocketOption = ObReferenceObjectByHandle(
                                           v192,
                                           0,
                                           (POBJECT_TYPE)IoFileObjectType,
                                           1,
                                           &Object,
                                           0LL);
        if ( InterfaceIndexFromSocketOption >= 0 )
        {
          v194 = Object;
          if ( (unsigned __int8)NetioNrtIsTrackerDevice(*((_QWORD *)Object + 1)) )
          {
            IfIndex = NetioNrtGetIfIndex(v194[3]);
            v239 = IfIndex;
            if ( IfIndex && (v196 = IppFindInterfaceByIndex(v9, IfIndex)) != 0 )
            {
              KeAcquireInStackQueuedSpinLock(v3 + 14, &LockHandle);
              while ( *((_DWORD *)v3 + 30) )
                ;
              v197 = (unsigned int *)v3[2];
              if ( v197 )
                IppDereferenceInterface(v197);
              v3[2] = v196;
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              v194 = Object;
            }
            else
            {
              InterfaceIndexFromSocketOption = -1073741275;
            }
          }
          else
          {
            InterfaceIndexFromSocketOption = -1073741816;
          }
          ObfDereferenceObject(v194);
        }
        KeAcquireInStackQueuedSpinLock(v3 + 14, &LockHandle);
        while ( *((_DWORD *)v3 + 30) )
          ;
      }
      else
      {
        v193 = (unsigned int *)v3[2];
        if ( !v193 )
          goto LABEL_511;
        IppDereferenceInterface(v193);
        v3[2] = 0LL;
      }
      goto LABEL_125;
    }
LABEL_436:
    InterfaceIndexFromSocketOption = -1073741789;
    goto LABEL_125;
  }
  if ( v11 == 60 )
  {
    if ( *(_WORD *)(v240[5] + 4LL) == 6 )
      goto LABEL_236;
    v19 = v238;
    v20 = 16;
    if ( *(_DWORD *)(v4 + 72) >= 4u )
    {
      *((_BYTE *)v3 + 46) = *((_BYTE *)v3 + 46) & 0xFE | (**(_DWORD **)(v4 + 64) != 0);
      goto LABEL_32;
    }
    goto LABEL_309;
  }
  if ( v11 > 0x17 )
  {
    if ( v11 > 0x29 )
    {
      v89 = v11 - 42;
      if ( !v89 )
      {
        if ( (*(_BYTE *)(v240[5] + 8LL) & 1) != 0 )
          goto LABEL_236;
        if ( *(_DWORD *)(v4 + 72) < 0x88u )
          goto LABEL_238;
        v130 = *(unsigned int **)(v4 + 64);
        v131 = 1LL;
        v128 = *v130;
        if ( *((_WORD *)v130 + 4) != 2 )
          v131 = 2LL;
        v129 = &v130[v131 + 2];
        goto LABEL_296;
      }
      v90 = v89 - 1;
      if ( !v90 )
      {
        if ( (*(_BYTE *)(v240[5] + 8LL) & 1) != 0 )
          goto LABEL_236;
        if ( *(_DWORD *)(v4 + 72) < 0x108u )
          goto LABEL_238;
        v144 = *(int **)(v4 + 64);
        v145 = 4;
        v146 = 1LL;
        v147 = v144 + 34;
        v140 = *((_WORD *)v144 + 68) == 2;
        v148 = v144 + 2;
        v149 = *v144;
        if ( !v140 )
          v146 = 2LL;
        if ( *v148 != 2 )
          v145 = 8;
        InterfaceList = IppProcessBlockSource((_DWORD)v9, (_DWORD)v3, v149, (int)v148 + v145, (__int64)&v147[v146]);
        goto LABEL_148;
      }
      v91 = v90 - 1;
      if ( !v91 )
      {
        if ( (*(_BYTE *)(v240[5] + 8LL) & 1) != 0 )
          goto LABEL_236;
        if ( *(_DWORD *)(v4 + 72) < 0x108u )
          goto LABEL_238;
        v136 = *(int **)(v4 + 64);
        v137 = 4;
        v138 = 1LL;
        v139 = v136 + 34;
        v140 = *((_WORD *)v136 + 68) == 2;
        v141 = v136 + 2;
        v142 = *v136;
        if ( !v140 )
          v138 = 2LL;
        if ( *v141 != 2 )
          v137 = 8;
        InterfaceList = IppProcessUnblockSource((_DWORD)v9, (_DWORD)v3, v142, (int)v141 + v137, (__int64)&v139[v138]);
        goto LABEL_148;
      }
      v92 = v91 - 1;
      if ( !v92 )
      {
        if ( (*(_BYTE *)(v240[5] + 8LL) & 1) != 0 )
          goto LABEL_236;
        if ( *(_DWORD *)(v4 + 72) < 0x108u )
          goto LABEL_238;
        v159 = *(_QWORD *)(v4 + 64);
        v160 = 2LL;
        v161 = 4LL;
        v162 = (_WORD *)(v159 + 8);
        if ( *(_WORD *)(v159 + 136) != 2 )
          v161 = 8LL;
        v163 = v159 + 136 + v161;
        if ( *v162 != 2 )
          v160 = 4LL;
        InterfaceList = IppProcessAddSource(
                          (_DWORD)v9,
                          (_DWORD)v3,
                          v159,
                          *(_DWORD *)v159,
                          (__int64)&v162[v160],
                          v163,
                          *(_QWORD *)(v4 + 96),
                          *(_QWORD *)(v4 + 104));
        goto LABEL_148;
      }
      v93 = v92 - 1;
      if ( !v93 )
      {
        if ( (*(_BYTE *)(v240[5] + 8LL) & 1) != 0 )
          goto LABEL_236;
        if ( *(_DWORD *)(v4 + 72) < 0x108u )
          goto LABEL_238;
        v151 = *(int **)(v4 + 64);
        v152 = 4;
        v153 = 1LL;
        v154 = v151 + 34;
        v140 = *((_WORD *)v151 + 68) == 2;
        v155 = v151 + 2;
        v156 = *v151;
        if ( !v140 )
          v153 = 2LL;
        if ( *v155 != 2 )
          v152 = 8;
        InterfaceList = IppProcessDropSource((_DWORD)v9, (_DWORD)v3, v156, (int)v155 + v152, (__int64)&v154[v153]);
        goto LABEL_148;
      }
      v94 = v93 - 1;
      if ( v94 )
      {
        v95 = v94 - 3;
        if ( v95 )
        {
          if ( v95 != 1 )
            goto LABEL_197;
          if ( *(_WORD *)(v240[5] + 4LL) != 6 )
          {
            if ( *(_DWORD *)(v4 + 72) >= 4u )
            {
              v96 = **(_DWORD **)(v4 + 64);
              if ( !v96 || (*((_BYTE *)v3 + 44) & 8) == 0 )
              {
                *((_BYTE *)v3 + 46) = *((_BYTE *)v3 + 46) & 0xFB | (v96 != 0 ? 4 : 0);
                goto LABEL_30;
              }
LABEL_310:
              InterfaceIndexFromSocketOption = -1073741808;
              goto LABEL_30;
            }
LABEL_238:
            InterfaceIndexFromSocketOption = -1073741789;
            goto LABEL_30;
          }
          goto LABEL_236;
        }
        if ( *(_WORD *)(v240[5] + 4LL) == 6 )
          goto LABEL_236;
        v19 = v238;
        v20 = 16;
        if ( *(_DWORD *)(v4 + 72) < 4u )
          goto LABEL_309;
        v165 = **(_DWORD **)(v4 + 64) != 0 ? 0x80 : 0;
        v166 = *((_BYTE *)v3 + 45) & 0x7F;
      }
      else
      {
        if ( *(_WORD *)(v240[5] + 4LL) == 6 )
          goto LABEL_236;
        v19 = v238;
        v20 = 16;
        if ( *(_DWORD *)(v4 + 72) < 4u )
          goto LABEL_309;
        v165 = **(_DWORD **)(v4 + 64) != 0 ? 0x40 : 0;
        v166 = *((_BYTE *)v3 + 45) & 0xBF;
      }
    }
    else
    {
      if ( v11 == 41 )
      {
        if ( (*(_BYTE *)(v240[5] + 8LL) & 1) != 0 )
          goto LABEL_236;
        if ( *(_DWORD *)(v4 + 72) < 0x88u )
          goto LABEL_238;
        v183 = *(_QWORD *)(v4 + 64);
        v184 = 4LL;
        if ( *(_WORD *)(v183 + 8) != 2 )
          v184 = 8LL;
        InterfaceList = IppProcessJoinRequest(
                          (_DWORD)v9,
                          (_DWORD)v3,
                          2,
                          *(_DWORD *)v183,
                          v183 + 8 + v184,
                          *(_QWORD *)(v4 + 96),
                          *(_QWORD *)(v4 + 104));
        goto LABEL_148;
      }
      v70 = v11 - 24;
      if ( !v70 )
      {
        if ( *(_WORD *)(v240[5] + 4LL) == 6 )
          goto LABEL_236;
        v19 = v238;
        v20 = 16;
        if ( *(_DWORD *)(v4 + 72) >= 4u )
        {
          v133 = **(_DWORD **)(v4 + 64) != 0 ? 0x20 : 0;
          v134 = *((_BYTE *)v3 + 44) & 0xDF;
          goto LABEL_306;
        }
        goto LABEL_309;
      }
      v71 = v70 - 1;
      if ( !v71 )
      {
        if ( *(_WORD *)(v240[5] + 4LL) == 6 )
          goto LABEL_236;
        v19 = v238;
        v20 = 16;
        if ( *(_DWORD *)(v4 + 72) >= 4u )
        {
          v133 = **(_DWORD **)(v4 + 64) != 0 ? 0x40 : 0;
          v134 = *((_BYTE *)v3 + 44) & 0xBF;
          goto LABEL_306;
        }
        goto LABEL_309;
      }
      v72 = v71 - 3;
      if ( !v72 )
      {
        if ( *(_DWORD *)(v4 + 72) < 4u )
          goto LABEL_238;
        v181 = (void *)*v3;
        if ( **(_DWORD **)(v4 + 64) )
        {
          if ( !v181 )
          {
            v182 = ExAllocatePoolWithTag((POOL_TYPE)512, 4uLL, 0x676E7049u);
            v19 = v238;
            v20 = 16;
            if ( v182 )
            {
              *v182 = 0;
              *v3 = (KSPIN_LOCK)v182;
            }
            else
            {
              InterfaceIndexFromSocketOption = -1073741670;
            }
            goto LABEL_32;
          }
          goto LABEL_30;
        }
        if ( v181 )
        {
          ExFreePoolWithTag(v181, 0);
          *v3 = 0LL;
        }
        goto LABEL_124;
      }
      v73 = v72 - 1;
      if ( !v73 )
      {
        if ( !*v3 )
          goto LABEL_236;
        if ( *(_DWORD *)(v4 + 72) < 4u )
          goto LABEL_238;
        v239 = **(_DWORD **)(v4 + 64);
        v174 = v239;
        v175 = (void *)IppFindInterfaceByIndex(v9, (unsigned int)v239);
        if ( !v175 )
          goto LABEL_372;
        IppDereferenceInterface(v175);
        v176 = 0;
        v177 = *(unsigned int *)*v3;
        if ( (_DWORD)v177 )
        {
          while ( *(_DWORD *)(*v3 + 4LL * v176 + 4) != v239 )
          {
            if ( ++v176 == (_DWORD)v177 )
              goto LABEL_380;
          }
          goto LABEL_125;
        }
LABEL_380:
        v178 = ExAllocatePoolWithTag((POOL_TYPE)512, 4 * (int)v177 + 8, 0x676E7049u);
        if ( v178 )
        {
          v179 = v177 + 1;
          v180 = v177;
          *v178 = v179;
          memmove(v178 + 1, (const void *)(*v3 + 4), v180 * 4);
          v178[v180 + 1] = v174;
          ExFreePoolWithTag((PVOID)*v3, 0);
          *v3 = (KSPIN_LOCK)v178;
LABEL_124:
          InterfaceIndexFromSocketOption = 0;
LABEL_125:
          v19 = v238;
LABEL_126:
          v20 = 16;
          goto LABEL_32;
        }
        goto LABEL_278;
      }
      v74 = v73 - 1;
      if ( !v74 )
      {
        v170 = (int *)*v3;
        if ( !*v3 )
          goto LABEL_236;
        if ( *(_DWORD *)(v4 + 72) < 4u )
          goto LABEL_238;
        v171 = 0;
        v172 = *v170;
        v173 = **(_DWORD **)(v4 + 64);
        v239 = v173;
        if ( v172 )
        {
          while ( v170[v171 + 1] != v173 )
          {
            if ( ++v171 == v172 )
              goto LABEL_372;
          }
          *v170 = v172 - 1;
          memmove((void *)(*v3 + 4 + 4LL * v171), (const void *)(*v3 + 8 + 4LL * v171), 4LL * (v172 - v171 - 1));
          goto LABEL_125;
        }
        goto LABEL_372;
      }
      v75 = v74 - 1;
      if ( !v75 )
      {
        if ( *(_DWORD *)(v4 + 72) < 4u )
          goto LABEL_238;
        v76 = *(unsigned int **)(v4 + 64);
        v77 = *v76;
        v239 = v77;
        if ( (_DWORD)v77 )
        {
          if ( !*(_DWORD *)(v238 + 24) )
          {
            InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(v9, v76, &v239, 16LL);
            if ( InterfaceIndexFromSocketOption < 0 )
              goto LABEL_511;
            v77 = (unsigned int)v239;
          }
          v78 = IppFindInterfaceByIndex(v9, v77);
          if ( !v78 )
            goto LABEL_372;
        }
        else
        {
          v78 = 0LL;
        }
        v79 = (unsigned int *)v3[2];
        if ( v79 )
          IppDereferenceInterface(v79);
        v3[2] = v78;
        goto LABEL_125;
      }
      v164 = v75 - 1;
      if ( !v164 )
      {
        if ( *(_DWORD *)(v4 + 72) )
        {
          v168 = ExAllocatePoolWithTag((POOL_TYPE)512, *(unsigned int *)(v4 + 72), 0x676E7049u);
          v117 = v168;
          if ( !v168 )
            goto LABEL_278;
          memmove(v168, *(const void **)(v4 + 64), *(unsigned int *)(v4 + 72));
          InterfaceIndexFromSocketOption = (*(__int64 (__fastcall **)(void *, _QWORD, __int16 *, unsigned int **))(v238 + 328))(
                                             v117,
                                             *(unsigned int *)(v4 + 72),
                                             &v261,
                                             (unsigned int **)v3 + 10);
          if ( InterfaceIndexFromSocketOption < 0 )
          {
LABEL_279:
            v123 = v117;
            goto LABEL_281;
          }
          v167 = v261;
        }
        else
        {
          v167 = 0;
          v117 = 0LL;
          v261 = 0;
        }
        v169 = v9[5];
        v19 = v238;
        v120 = v167 + *((_WORD *)v3 + 26) + *(_WORD *)(v169 + 40);
        if ( *(_WORD *)(v238 + 17588) > v120 )
        {
          v121 = (unsigned int *)v3[9];
          v3[9] = (KSPIN_LOCK)v117;
          *((_WORD *)v3 + 33) = v167;
          goto LABEL_283;
        }
LABEL_282:
        InterfaceIndexFromSocketOption = -1073741811;
        ExFreePoolWithTag(v117, 0);
        goto LABEL_150;
      }
      if ( v164 != 8 )
        goto LABEL_197;
      if ( *(_WORD *)(v240[5] + 4LL) == 6 )
        goto LABEL_236;
      v19 = v238;
      v20 = 16;
      if ( *(_DWORD *)(v4 + 72) < 4u )
        goto LABEL_309;
      v165 = **(_DWORD **)(v4 + 64) != 0 ? 0x20 : 0;
      v166 = *((_BYTE *)v3 + 45) & 0xDF;
    }
LABEL_404:
    *((_BYTE *)v3 + 45) = v166 | v165;
    goto LABEL_32;
  }
  if ( v11 == 23 )
  {
    if ( *(_DWORD *)(v4 + 72) < 4u )
      goto LABEL_238;
    v97 = **(_DWORD **)(v4 + 64);
    if ( v97 > 0x1E || (v98 = 1074791424, !_bittest(&v98, v97)) )
    {
      if ( v97 != -1 )
        goto LABEL_236;
      LOBYTE(v97) = 10;
    }
    *((_BYTE *)v3 + 48) = v97;
    goto LABEL_30;
  }
  if ( v11 <= 0xD )
  {
    if ( v11 != 13 )
    {
      v49 = v11 - 1;
      if ( v49 )
      {
        v50 = v49 - 1;
        if ( !v50 )
        {
          v115 = *(_WORD *)(v240[5] + 4LL);
          if ( v115 == 6 || v115 == 17 )
            goto LABEL_236;
          v19 = v238;
          v20 = 16;
          if ( *(_DWORD *)(v4 + 72) >= 4u )
          {
            *((_BYTE *)v3 + 44) = *((_BYTE *)v3 + 44) & 0xFE | (**(_DWORD **)(v4 + 64) != 0);
            goto LABEL_32;
          }
          goto LABEL_309;
        }
        v51 = v50 - 1;
        if ( !v51 )
        {
          v112 = *(_DWORD *)(v4 + 72);
          if ( v112 )
          {
            v113 = *(unsigned __int8 **)(v4 + 64);
            if ( v112 >= 4 )
              v114 = *(_DWORD *)v113;
            else
              v114 = *v113;
            v19 = v238;
            v20 = 16;
            if ( v114 < 0x100 )
              *((_BYTE *)v3 + 49) = v114;
            else
              InterfaceIndexFromSocketOption = -1073741811;
            goto LABEL_32;
          }
          goto LABEL_238;
        }
        v52 = v51 - 1;
        if ( v52 )
        {
          v53 = v52 - 5;
          if ( v53 )
          {
            v54 = v53 - 1;
            if ( !v54 )
            {
LABEL_99:
              if ( (*(_BYTE *)(v240[5] + 8LL) & 1) == 0 )
              {
                v55 = *(_DWORD *)(v4 + 72);
                if ( !v55 )
                  goto LABEL_238;
                v56 = *(unsigned __int8 **)(v4 + 64);
                if ( v55 < 4 )
                  v57 = *v56;
                else
                  v57 = *(_DWORD *)v56;
                if ( v57 == -1 )
                  v57 = 255;
                if ( v57 < 0x100 )
                {
                  *((_WORD *)v3 + 20) = v57;
                  goto LABEL_30;
                }
              }
              goto LABEL_236;
            }
            v66 = v54 - 1;
            if ( v66 )
            {
              if ( v66 != 1 )
                goto LABEL_197;
              if ( (*(_BYTE *)(v240[5] + 8LL) & 1) != 0 )
                goto LABEL_236;
              v67 = v238;
              v68 = *(_DWORD *)(v4 + 72);
              if ( *(_DWORD *)(v238 + 24) )
              {
                if ( v68 >= 0x14 )
                {
                  InterfaceList = IppProcessJoinRequest(
                                    (_DWORD)v9,
                                    (_DWORD)v3,
                                    v238,
                                    *(_DWORD *)(*(_QWORD *)(v4 + 64) + 16LL),
                                    *(_QWORD *)(v4 + 64),
                                    *(_QWORD *)(v4 + 96),
                                    *(_QWORD *)(v4 + 104));
LABEL_148:
                  InterfaceIndexFromSocketOption = InterfaceList;
LABEL_149:
                  v19 = v238;
LABEL_150:
                  v20 = 16;
                  goto LABEL_32;
                }
LABEL_237:
                InterfaceIndexFromSocketOption = -1073741789;
                v19 = v67;
                goto LABEL_31;
              }
              if ( v68 < 8 )
                goto LABEL_237;
              v80 = *(_QWORD *)(v4 + 64);
              InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(v9, v80 + 4, &v239, 16LL);
              if ( InterfaceIndexFromSocketOption >= 0 )
              {
                InterfaceList = IppProcessJoinRequest(
                                  (_DWORD)v9,
                                  (_DWORD)v3,
                                  v81,
                                  v239,
                                  v80,
                                  *(_QWORD *)(v4 + 96),
                                  *(_QWORD *)(v4 + 104));
                goto LABEL_148;
              }
LABEL_511:
              v20 = 16;
LABEL_91:
              v19 = v238;
              goto LABEL_32;
            }
LABEL_174:
            if ( (*(_BYTE *)(v240[5] + 8LL) & 1) == 0 )
            {
              v82 = *(_DWORD *)(v4 + 72);
              if ( v82 )
              {
                v83 = *(_BYTE **)(v4 + 64);
                if ( v82 < 4 )
                  v84 = *((_BYTE *)v3 + 44) ^ (*((_BYTE *)v3 + 44) ^ (2 * *v83)) & 2;
                else
                  v84 = *((_BYTE *)v3 + 44) & 0xFD | (*(_DWORD *)v83 != 0 ? 2 : 0);
                v19 = v238;
                v20 = 16;
                *((_BYTE *)v3 + 44) = v84;
                goto LABEL_32;
              }
              goto LABEL_238;
            }
            goto LABEL_236;
          }
          if ( (*(_BYTE *)(v240[5] + 8LL) & 1) != 0 )
            goto LABEL_236;
          if ( *(_DWORD *)(v4 + 72) < 4u )
            goto LABEL_238;
          v58 = *(unsigned int **)(v4 + 64);
          v59 = *v58;
          v239 = v59;
          if ( !v59 )
          {
            v62 = 0LL;
LABEL_119:
            v63 = (unsigned int *)v3[1];
            if ( v63 )
            {
              if ( (int)v63[36] <= 0 )
                KeBugCheck(0x1Cu);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)v63 + 36, 0xFFFFFFFF) == 1 )
                IoQueueWorkItem(*((PIO_WORKITEM *)v63 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v63);
            }
            v3[1] = (KSPIN_LOCK)v62;
            *((_DWORD *)v3 + 26) = **(_DWORD **)(v4 + 64);
            goto LABEL_124;
          }
          if ( *(_DWORD *)(v238 + 24) )
            goto LABEL_111;
          if ( (_BYTE)v59 )
          {
            Size_4 = scopeid_unspecified.Value;
            IppCanonicalizeScopeId((int *)v9, (__int64)v58, (int *)&Size_4);
            AddressInScope = IppFindAddressInScope(v9, Size_4, v58);
            if ( AddressInScope )
            {
              v239 = *(_DWORD *)(*(_QWORD *)(AddressInScope + 8) + 8LL);
              IppDereferenceLocalAddress(AddressInScope);
LABEL_111:
              v60 = KfRaiseIrql(2u);
              _InterlockedIncrement((volatile signed __int32 *)v9 + 38);
              if ( !KeTestSpinLock(v9 + 18) )
              {
                _InterlockedAdd((volatile signed __int32 *)v9 + 38, 0xFFFFFFFF);
                KeAcquireInStackQueuedSpinLockAtDpcLevel(v9 + 18, &v256);
                _InterlockedIncrement((volatile signed __int32 *)v9 + 38);
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v256);
              }
              v61 = (_QWORD *)v9[20];
              if ( v61 == v9 + 20 )
              {
LABEL_249:
                v62 = 0LL;
              }
              else
              {
                while ( 1 )
                {
                  v62 = (volatile signed __int32 *)(v61 - 21);
                  if ( *((_DWORD *)v61 - 40) == v239 )
                    break;
                  v61 = (_QWORD *)*v61;
                  if ( v61 == v9 + 20 )
                    goto LABEL_249;
                }
                _InterlockedIncrement(v62 + 36);
              }
              _InterlockedAdd((volatile signed __int32 *)v9 + 38, 0xFFFFFFFF);
              KeLowerIrql(v60);
              if ( v62 )
                goto LABEL_119;
LABEL_372:
              InterfaceIndexFromSocketOption = -1073741275;
              goto LABEL_125;
            }
            if ( (int *)v9[5] != &Ipv4Global
              || *(_BYTE *)v58 != 127
              || (v108 = *v58, *v58 == in4addr_loopback)
              || v108 == `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1
              || v108 == `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2 )
            {
              InterfaceIndexFromSocketOption = -1073741503;
              goto LABEL_125;
            }
            v65 = *((_DWORD *)v9 + 7);
          }
          else
          {
            v65 = _byteswap_ulong(v59);
          }
          v239 = v65;
          goto LABEL_111;
        }
        v109 = *(_DWORD *)(v4 + 72);
        if ( !v109 )
          goto LABEL_238;
        v110 = *(unsigned __int8 **)(v4 + 64);
        if ( v109 >= 4 )
          v111 = *(_DWORD *)v110;
        else
          v111 = *v110;
        if ( v111 == -1 )
          v111 = 255;
        if ( v111 < 0x100 )
        {
          v20 = 16;
          if ( *((_WORD *)v3 + 21) != (_WORD)v111 )
          {
            *((_WORD *)v3 + 21) = v111;
            *(_BYTE *)(v4 + 128) = 1;
          }
          goto LABEL_91;
        }
LABEL_236:
        InterfaceIndexFromSocketOption = -1073741811;
        goto LABEL_30;
      }
      if ( !*(_DWORD *)(v4 + 72) )
      {
        v116 = 0;
        v260 = 0;
        v259 = 0;
        v117 = 0LL;
        v118 = 0;
        goto LABEL_273;
      }
      v122 = ExAllocatePoolWithTag((POOL_TYPE)512, *(unsigned int *)(v4 + 72), 0x676E7049u);
      v117 = v122;
      if ( v122 )
      {
        memmove(v122, *(const void **)(v4 + 64), *(unsigned int *)(v4 + 72));
        InterfaceIndexFromSocketOption = (*(__int64 (__fastcall **)(void *, _QWORD, __int16 *, __int16 *, unsigned int **))(v238 + 232))(
                                           v117,
                                           *(unsigned int *)(v4 + 72),
                                           &v260,
                                           &v259,
                                           (unsigned int **)v3 + 10);
        if ( InterfaceIndexFromSocketOption >= 0 )
        {
          v116 = v259;
          v118 = v260;
LABEL_273:
          v119 = v9[5];
          v19 = v238;
          v120 = v116 + *((_WORD *)v3 + 33) + *(_WORD *)(v119 + 40);
          if ( *(_WORD *)(v238 + 17588) > v120 )
          {
            v121 = (unsigned int *)v3[7];
            v3[7] = (KSPIN_LOCK)v117;
            *((_WORD *)v3 + 26) = v116;
            *((_WORD *)v3 + 32) = v118;
LABEL_283:
            if ( v121 )
              ExFreePoolWithTag(v121, 0);
            v124 = *(_DWORD **)(v4 + 8);
            if ( v124 )
            {
              v125 = *((unsigned __int16 *)v3 + 26) + *((unsigned __int16 *)v3 + 33);
              *(_BYTE *)(v4 + 129) = 1;
              *(_DWORD *)(v4 + 144) = v125;
              *(_DWORD *)(v4 + 132) = v124[37] - v120;
              *(_DWORD *)(v4 + 136) = *(unsigned __int16 *)(v19 + 17588) - v120;
              *(_WORD *)(v4 + 140) = v120
                                   + *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v124 + 8LL) + 40LL) + 8LL);
            }
            *(_BYTE *)(v4 + 128) = 1;
            goto LABEL_126;
          }
          goto LABEL_282;
        }
        goto LABEL_279;
      }
LABEL_278:
      InterfaceIndexFromSocketOption = -1073741670;
      goto LABEL_125;
    }
    if ( (*(_BYTE *)(v240[5] + 8LL) & 1) != 0 )
      goto LABEL_236;
    v67 = v238;
    v126 = *(_DWORD *)(v4 + 72);
    if ( *(_DWORD *)(v238 + 24) )
    {
      if ( v126 < 0x14 )
        goto LABEL_237;
      v129 = *(unsigned int **)(v4 + 64);
      v128 = v129[4];
    }
    else
    {
      if ( v126 < 8 )
        goto LABEL_237;
      v127 = *(unsigned int **)(v4 + 64);
      InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(v9, v127 + 1, &v239, 16LL);
      if ( InterfaceIndexFromSocketOption < 0 )
        goto LABEL_511;
      v128 = (unsigned int)v239;
      v129 = v127;
    }
LABEL_296:
    InterfaceList = IppProcessLeaveRequest(v9, v3, v128, v129);
    goto LABEL_148;
  }
  v12 = v11 - 14;
  if ( !v12 )
  {
    if ( (*((_BYTE *)v3 + 46) & 0x18) == 0 )
    {
      v85 = *(_DWORD *)(v4 + 72);
      if ( v85 )
      {
        v86 = *(unsigned __int8 **)(v4 + 64);
        if ( v85 >= 4 )
          v87 = *(_DWORD *)v86;
        else
          v87 = *v86;
        v88 = *((_BYTE *)v3 + 44) & 0xFB | (v87 != 0 ? 4 : 0);
        *((_BYTE *)v3 + 45) |= 8u;
        *((_BYTE *)v3 + 44) = v88;
        goto LABEL_30;
      }
      goto LABEL_238;
    }
    goto LABEL_236;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    if ( (*(_BYTE *)(v240[5] + 8LL) & 1) != 0 || v10 )
      goto LABEL_236;
    if ( *(_DWORD *)(v4 + 72) < 0xCu )
      goto LABEL_238;
    v157 = *(_QWORD *)(v4 + 64);
    InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(v9, v157 + 8, &v239, 16LL);
    if ( InterfaceIndexFromSocketOption >= 0 )
    {
      InterfaceList = IppProcessAddSource(
                        (_DWORD)v9,
                        (_DWORD)v3,
                        v158,
                        v239,
                        v157,
                        v157 + 4,
                        *(_QWORD *)(v4 + 96),
                        *(_QWORD *)(v4 + 104));
      goto LABEL_148;
    }
    goto LABEL_511;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    if ( (*(_BYTE *)(v240[5] + 8LL) & 1) != 0 || v10 )
      goto LABEL_236;
    if ( *(_DWORD *)(v4 + 72) < 0xCu )
      goto LABEL_238;
    v150 = *(_QWORD *)(v4 + 64);
    InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(v9, v150 + 8, &v239, 16LL);
    if ( InterfaceIndexFromSocketOption >= 0 )
    {
      InterfaceList = IppProcessDropSource((_DWORD)v9, (_DWORD)v3, v239, v150, v150 + 4);
      goto LABEL_148;
    }
    goto LABEL_511;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    if ( (*(_BYTE *)(v240[5] + 8LL) & 1) != 0 || v10 )
      goto LABEL_236;
    if ( *(_DWORD *)(v4 + 72) < 0xCu )
      goto LABEL_238;
    v143 = *(_QWORD *)(v4 + 64);
    InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(v9, v143 + 8, &v239, 16LL);
    if ( InterfaceIndexFromSocketOption >= 0 )
    {
      InterfaceList = IppProcessBlockSource((_DWORD)v9, (_DWORD)v3, v239, v143, v143 + 4);
      goto LABEL_148;
    }
    goto LABEL_511;
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
    if ( (*(_BYTE *)(v240[5] + 8LL) & 1) != 0 || v10 )
      goto LABEL_236;
    if ( *(_DWORD *)(v4 + 72) < 0xCu )
      goto LABEL_238;
    v135 = *(_QWORD *)(v4 + 64);
    InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(v9, v135 + 8, &v239, 16LL);
    if ( InterfaceIndexFromSocketOption >= 0 )
    {
      InterfaceList = IppProcessUnblockSource((_DWORD)v9, (_DWORD)v3, v239, v135, v135 + 4);
      goto LABEL_148;
    }
    goto LABEL_511;
  }
  v17 = v16 - 1;
  if ( v17 )
  {
    v132 = v17 - 2;
    if ( !v132 )
    {
      if ( *(_WORD *)(v240[5] + 4LL) != 6 )
      {
        v19 = v238;
        v20 = 16;
        if ( *(_DWORD *)(v4 + 72) >= 4u )
        {
          v133 = **(_DWORD **)(v4 + 64) != 0 ? 0x10 : 0;
          v134 = *((_BYTE *)v3 + 44) & 0xEF;
          goto LABEL_306;
        }
LABEL_309:
        InterfaceIndexFromSocketOption = -1073741789;
        goto LABEL_32;
      }
LABEL_304:
      v19 = v238;
      InterfaceIndexFromSocketOption = -1073741811;
      v20 = 16;
      goto LABEL_32;
    }
    if ( v132 == 1 )
    {
      if ( *(_WORD *)(v240[5] + 4LL) != 6 )
      {
        v19 = v238;
        v20 = 16;
        if ( *(_DWORD *)(v4 + 72) >= 4u )
        {
          v133 = **(_DWORD **)(v4 + 64) != 0 ? 0x80 : 0;
          v134 = *((_BYTE *)v3 + 44) & 0x7F;
LABEL_306:
          *((_BYTE *)v3 + 44) = v134 | v133;
          goto LABEL_32;
        }
        goto LABEL_309;
      }
      goto LABEL_304;
    }
LABEL_197:
    InterfaceIndexFromSocketOption = -1073741637;
    goto LABEL_30;
  }
  if ( *(_WORD *)(v240[5] + 4LL) == 6 )
    goto LABEL_236;
  if ( *(_DWORD *)(v4 + 72) < 4u )
    goto LABEL_238;
  v18 = **(_DWORD **)(v4 + 64);
  if ( v18 && (*((_BYTE *)v3 + 46) & 4) != 0 )
    goto LABEL_310;
  *((_BYTE *)v3 + 44) = *((_BYTE *)v3 + 44) & 0xF7 | (v18 != 0 ? 8 : 0);
LABEL_30:
  v19 = v238;
LABEL_31:
  v20 = 16;
LABEL_32:
  v21 = *(_WORD *)(v240[5] + 4LL);
  if ( v21 != 6 )
    goto LABEL_575;
  if ( v3[1] || v3[3] || v3[4] || v3[7] || v3[9] || (KSPIN_LOCK *)v3[11] != v3 + 11 )
    goto LABEL_198;
  v64 = 0;
  v23 = *((_BYTE *)v3 + 45);
  if ( (v23 & 3) == 0 )
    v64 = (*((_BYTE *)v3 + 44) & 1) == 0;
  if ( !v64 || *((_WORD *)v3 + 20) != 0xFFFF )
  {
LABEL_198:
    v23 = *((_BYTE *)v3 + 45);
    v20 = 0;
    goto LABEL_42;
  }
  if ( !*((_WORD *)v3 + 21) )
  {
LABEL_575:
    if ( v21 == 17 && !v3[3] && !v3[4] && !v3[7] && !v3[9] )
    {
      v22 = 0;
      v23 = *((_BYTE *)v3 + 45);
      if ( (v23 & 2) == 0 )
        v22 = (*((_BYTE *)v3 + 44) & 1) == 0;
      if ( v22 && *((_WORD *)v3 + 21) )
        goto LABEL_42;
    }
    goto LABEL_198;
  }
LABEL_42:
  *((_BYTE *)v3 + 45) = v20 | v23 & 0xEF;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IppGetAncillaryDataLength(v19, v3, 0LL, v4 + 112);
  v24 = Context;
  *(_DWORD *)(v4 + 88) = v241;
  if ( *((int *)v24 + 8) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v24 + 8, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(*((PIO_WORKITEM *)v24 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v24);
  return (unsigned int)InterfaceIndexFromSocketOption;
}
