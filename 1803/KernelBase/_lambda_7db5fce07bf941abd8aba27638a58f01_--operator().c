/*
 * XREFs of _lambda_7db5fce07bf941abd8aba27638a58f01_::operator() @ 0x18007DDF0
 * Callers:
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x18002834C (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 * Callees:
 *     ?GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z @ 0x180026B68 (-GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z.c)
 *     _TlgWrite @ 0x180028768 (_TlgWrite.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0StateSpace@@AEAA@XZ @ 0x180029788 (--0StateSpace@@AEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800384E0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180040724 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?PackageNameAndPublisherIdFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x180040E30 (-PackageNameAndPublisherIdFromFamilyName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGP.c)
 *     _TlgCreateWsz @ 0x1800654E4 (_TlgCreateWsz.c)
 *     AppContainerLookupMoniker @ 0x1800667E0 (AppContainerLookupMoniker.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18006F344 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Provider@StateManagerTelemetry@@SAQEBU_TlgProvider_t@@XZ @ 0x180072A00 (-Provider@StateManagerTelemetry@@SAQEBU_TlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

__int64 __fastcall lambda_7db5fce07bf941abd8aba27638a58f01_::operator()(__int64 a1)
{
  const unsigned __int16 **v2; // rcx
  __int64 v3; // rcx
  TraceLoggingHProvider v4; // r10
  unsigned int v5; // ebx
  __int64 v6; // rdx
  StateSpace *Heap; // rax
  StateSpace *v9; // rcx
  __int64 v10; // rcx
  TraceLoggingHProvider v11; // r10
  char *v12; // rcx
  int v13; // edi
  __int64 v14; // rcx
  TraceLoggingHProvider v15; // r10
  SIZE_T v16; // r8
  char *v17; // rcx
  int v18; // edi
  __int64 v19; // rcx
  TraceLoggingHProvider v20; // r10
  __int64 v21; // rcx
  int v22; // edi
  __int64 v23; // rdx
  __int64 v24; // r9
  const struct _TlgProvider_t *v25; // r10
  unsigned int v26; // ecx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rcx
  int v30; // edi
  __int64 v31; // r8
  TraceLoggingHProvider v32; // r10
  _DWORD *v33; // rcx
  __int64 v34; // rcx
  TraceLoggingHProvider v35; // r10
  __int64 v36; // rcx
  TraceLoggingHProvider v37; // r10
  int v38; // [rsp+38h] [rbp-D0h] BYREF
  int v39; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int v40; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int v41; // [rsp+44h] [rbp-C4h] BYREF
  int AppContainerSid; // [rsp+48h] [rbp-C0h] BYREF
  int v43; // [rsp+4Ch] [rbp-BCh] BYREF
  unsigned __int64 v44; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v45; // [rsp+58h] [rbp-B0h] BYREF
  int v46; // [rsp+5Ch] [rbp-ACh] BYREF
  enum _APPCONTAINER_SID_TYPE v47[2]; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int64 v48; // [rsp+68h] [rbp-A0h] BYREF
  char pData[32]; // [rsp+78h] [rbp-90h] BYREF
  char v50[16]; // [rsp+98h] [rbp-70h] BYREF
  int *v51; // [rsp+A8h] [rbp-60h]
  __int64 v52; // [rsp+B0h] [rbp-58h]
  char v53[32]; // [rsp+B8h] [rbp-50h] BYREF
  char v54[16]; // [rsp+D8h] [rbp-30h] BYREF
  int *v55; // [rsp+E8h] [rbp-20h]
  __int64 v56; // [rsp+F0h] [rbp-18h]
  char v57[32]; // [rsp+F8h] [rbp-10h] BYREF
  char v58[16]; // [rsp+118h] [rbp+10h] BYREF
  int *v59; // [rsp+128h] [rbp+20h]
  __int64 v60; // [rsp+130h] [rbp+28h]
  char v61[32]; // [rsp+138h] [rbp+30h] BYREF
  char v62[16]; // [rsp+158h] [rbp+50h] BYREF
  int *v63; // [rsp+168h] [rbp+60h]
  __int64 v64; // [rsp+170h] [rbp+68h]
  char v65[32]; // [rsp+178h] [rbp+70h] BYREF
  char v66[16]; // [rsp+198h] [rbp+90h] BYREF
  unsigned int *v67; // [rsp+1A8h] [rbp+A0h]
  __int64 v68; // [rsp+1B0h] [rbp+A8h]
  char v69[32]; // [rsp+1B8h] [rbp+B0h] BYREF
  char v70[16]; // [rsp+1D8h] [rbp+D0h] BYREF
  int *v71; // [rsp+1E8h] [rbp+E0h]
  __int64 v72; // [rsp+1F0h] [rbp+E8h]
  char v73[32]; // [rsp+1F8h] [rbp+F0h] BYREF
  char v74[16]; // [rsp+218h] [rbp+110h] BYREF
  int *p_AppContainerSid; // [rsp+228h] [rbp+120h]
  __int64 v76; // [rsp+230h] [rbp+128h]
  char v77[32]; // [rsp+238h] [rbp+130h] BYREF
  char v78[16]; // [rsp+258h] [rbp+150h] BYREF
  int *v79; // [rsp+268h] [rbp+160h]
  __int64 v80; // [rsp+270h] [rbp+168h]
  _BYTE v81[80]; // [rsp+278h] [rbp+170h] BYREF
  char v82[112]; // [rsp+2C8h] [rbp+1C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+350h] [rbp+248h]

  v48 = 0LL;
  v2 = *(const unsigned __int16 ***)a1;
  v41 = 0;
  v40 = 0;
  v44 = 0LL;
  v38 = StringCchLengthW(*v2, 65LL, &v44);
  if ( v38 < 0 )
  {
    if ( *(_DWORD *)StateManagerTelemetry::Provider(v3) > 5u )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v50, **(LPCWSTR **)a1);
      v51 = &v38;
      v52 = 4LL;
      TlgWrite(v4, &unk_18020B7AD, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v5 = v38;
    if ( v38 >= 0 )
      return v5;
    v6 = 212LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)v5);
    return v5;
  }
  if ( v44 > 0x40 )
  {
    v5 = -2147024809;
    v6 = 215LL;
    goto LABEL_6;
  }
  Heap = (StateSpace *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0xC0uLL);
  if ( Heap )
    v9 = StateSpace::StateSpace(Heap);
  else
    v9 = 0LL;
  **(_QWORD **)(a1 + 8) = v9;
  if ( !**(_QWORD **)(a1 + 8) )
  {
    v5 = -2147024882;
    v6 = 220LL;
    goto LABEL_6;
  }
  v38 = StringCchLengthW(**(const unsigned __int16 ***)(a1 + 16), 0x7FFFFFFFLL, &v48);
  if ( v38 < 0 )
  {
    if ( *(_DWORD *)StateManagerTelemetry::Provider(v10) > 5u )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v54, **(LPCWSTR **)a1);
      v55 = &v38;
      v56 = 4LL;
      TlgWrite(v11, &unk_18020B7AD, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v53);
    }
    v5 = v38;
    if ( v38 >= 0 )
      return v5;
    v6 = 226LL;
    goto LABEL_6;
  }
  *(_QWORD *)(**(_QWORD **)(a1 + 8) + 16LL) = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v48 + 2);
  v12 = *(char **)(**(_QWORD **)(a1 + 8) + 16LL);
  if ( !v12 )
  {
    v5 = -2147024882;
    v6 = 231LL;
    goto LABEL_6;
  }
  v13 = v48;
  v39 = StringCchCopyW(v12, v48 + 1, **(char ***)(a1 + 16));
  if ( v39 < 0 )
  {
    if ( *(_DWORD *)StateManagerTelemetry::Provider(v14) > 5u )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v58, **(LPCWSTR **)a1);
      v59 = &v39;
      v60 = 4LL;
      TlgWrite(v15, &unk_18020B767, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v57);
    }
    v5 = v39;
    if ( v39 >= 0 )
      return v5;
    v6 = 237LL;
    goto LABEL_6;
  }
  v16 = 2 * v44 + 2;
  *(_DWORD *)(**(_QWORD **)(a1 + 8) + 52LL) = v13;
  *(_QWORD *)(**(_QWORD **)(a1 + 8) + 24LL) = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
  v17 = *(char **)(**(_QWORD **)(a1 + 8) + 24LL);
  if ( !v17 )
  {
    v5 = -2147024882;
    v6 = 243LL;
    goto LABEL_6;
  }
  v18 = v44;
  v39 = StringCchCopyW(v17, v44 + 1, **(char ***)a1);
  if ( v39 < 0 )
  {
    if ( *(_DWORD *)StateManagerTelemetry::Provider(v19) > 5u )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v62, **(LPCWSTR **)a1);
      v63 = &v39;
      v64 = 4LL;
      TlgWrite(v20, &unk_18020B767, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v61);
    }
    v5 = v39;
    if ( v39 >= 0 )
      return v5;
    v6 = 249LL;
    goto LABEL_6;
  }
  *(_DWORD *)(**(_QWORD **)(a1 + 8) + 32LL) = v18;
  v22 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageNameAndPublisherIdFromFamilyName(
          *(LPCWCH *)(**(_QWORD **)(a1 + 8) + 24LL),
          &v41,
          0LL,
          &v40,
          0LL);
  if ( v22 < 0 )
  {
    v23 = 259LL;
LABEL_36:
    v24 = 2147549183LL;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v23,
             (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)v24);
  }
  if ( v22 == 122 )
  {
    if ( v41 > 0x33 )
    {
      v23 = 272LL;
      goto LABEL_36;
    }
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v40);
    v27 = **(_QWORD **)(a1 + 8);
    v28 = *(_QWORD *)(v27 + 40);
    if ( !v28 )
    {
      v5 = -2147024882;
      v6 = 276LL;
      goto LABEL_6;
    }
    v30 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageNameAndPublisherIdFromFamilyName(
            *(LPCWCH *)(v27 + 24),
            &v41,
            v82,
            &v40,
            v28);
    if ( v30 >= 0 )
    {
      v33 = **(_DWORD ***)(a1 + 8);
      v33[12] = v40 - 1;
      AppContainerSid = Common::SidHelper::GetAppContainerSid(v33, v47, v31, v81);
      if ( AppContainerSid < 0 )
      {
        if ( *(_DWORD *)StateManagerTelemetry::Provider(v34) > 5u )
        {
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v74, **(LPCWSTR **)a1);
          p_AppContainerSid = &AppContainerSid;
          v76 = 4LL;
          TlgWrite(v35, &unk_18020B68A, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v73);
        }
        v5 = AppContainerSid;
        if ( AppContainerSid >= 0 )
          return v5;
        v6 = 298LL;
        goto LABEL_6;
      }
      if ( v47[0] == ChildAppContainerSidType )
      {
        ***(_DWORD ***)(a1 + 8) = 1;
        v43 = AppContainerLookupMoniker(v81, (_QWORD *)(**(_QWORD **)(a1 + 8) + 8LL));
        if ( v43 < 0 )
        {
          if ( *(_DWORD *)StateManagerTelemetry::Provider(v36) > 5u )
          {
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v78, **(LPCWSTR **)a1);
            v79 = &v43;
            v80 = 4LL;
            TlgWrite(v37, &unk_18020B62E, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v77);
          }
          v5 = v43;
          if ( v43 >= 0 )
            return v5;
          v6 = 311LL;
          goto LABEL_6;
        }
      }
      ***(_QWORD ***)(a1 + 24) = **(_QWORD **)(a1 + 8);
    }
    else
    {
      if ( *(_DWORD *)StateManagerTelemetry::Provider(v29) > 5u )
      {
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v70, **(LPCWSTR **)a1);
        v46 = v30;
        v71 = &v46;
        v72 = 4LL;
        TlgWrite(v32, &unk_18020B6D8, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v69);
      }
      if ( v30 )
      {
        v24 = (unsigned int)v30;
        v23 = 283LL;
        return wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)v23,
                 (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                 (const char *)v24);
      }
    }
  }
  else
  {
    if ( *(_DWORD *)StateManagerTelemetry::Provider(v21) > 5u )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v66, **(LPCWSTR **)a1);
      if ( v22 > 0 )
        v26 = (unsigned __int16)v22 | 0x80070000;
      else
        v26 = v22;
      v45 = v26;
      v67 = &v45;
      v68 = 4LL;
      TlgWrite(v25, &unk_18020B6D8, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v65);
    }
    if ( v22 )
    {
      v24 = (unsigned int)v22;
      v23 = 266LL;
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)v23,
               (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)v24);
    }
  }
  return 0LL;
}
