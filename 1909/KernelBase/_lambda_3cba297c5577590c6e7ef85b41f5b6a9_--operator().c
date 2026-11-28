/*
 * XREFs of _lambda_3cba297c5577590c6e7ef85b41f5b6a9_::operator() @ 0x18008F700
 * Callers:
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x180045490 (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 * Callees:
 *     _TlgWrite @ 0x180006168 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180006E04 (_TlgCreateWsz.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     AppContainerLookupMoniker @ 0x18000B150 (AppContainerLookupMoniker.c)
 *     ?PackageNameAndPublisherIdFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x18002147C (-PackageNameAndPublisherIdFromFamilyName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGP.c)
 *     ?GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z @ 0x180024580 (-GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800288D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800463F4 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ??0StateSpace@@AEAA@XZ @ 0x180075F2C (--0StateSpace@@AEAA@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180089D00 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     ?Provider@StateManagerTelemetry@@SAQEBU_TlgProvider_t@@XZ @ 0x1800DA3F4 (-Provider@StateManagerTelemetry@@SAQEBU_TlgProvider_t@@XZ.c)
 */

__int64 __fastcall lambda_3cba297c5577590c6e7ef85b41f5b6a9_::operator()(__int64 a1)
{
  const unsigned __int16 **v2; // rcx
  TraceLoggingHProvider v3; // r10
  unsigned int v4; // ebx
  __int64 v5; // rdx
  StateSpace *Heap; // rax
  StateSpace *v8; // rcx
  TraceLoggingHProvider v9; // r10
  char *v10; // rcx
  int v11; // edi
  TraceLoggingHProvider v12; // r10
  SIZE_T v13; // r8
  char *v14; // rcx
  int v15; // edi
  TraceLoggingHProvider v16; // r10
  int v17; // edi
  __int64 v18; // rdx
  __int64 v19; // r9
  const struct _TlgProvider_t *v20; // r10
  unsigned int v21; // ecx
  __int64 v22; // rcx
  __int64 v23; // rax
  int v24; // edi
  __int64 v25; // r8
  TraceLoggingHProvider v26; // r10
  _DWORD *v27; // rcx
  TraceLoggingHProvider v28; // r10
  TraceLoggingHProvider v29; // r10
  int v30; // [rsp+38h] [rbp-D0h] BYREF
  int v31; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int v32; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int v33; // [rsp+44h] [rbp-C4h] BYREF
  int AppContainerSid; // [rsp+48h] [rbp-C0h] BYREF
  int v35; // [rsp+4Ch] [rbp-BCh] BYREF
  unsigned __int64 v36; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v37; // [rsp+58h] [rbp-B0h] BYREF
  int v38; // [rsp+5Ch] [rbp-ACh] BYREF
  enum _APPCONTAINER_SID_TYPE v39[2]; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int64 v40; // [rsp+68h] [rbp-A0h] BYREF
  char pData[32]; // [rsp+78h] [rbp-90h] BYREF
  char v42[16]; // [rsp+98h] [rbp-70h] BYREF
  int *v43; // [rsp+A8h] [rbp-60h]
  __int64 v44; // [rsp+B0h] [rbp-58h]
  char v45[32]; // [rsp+B8h] [rbp-50h] BYREF
  char v46[16]; // [rsp+D8h] [rbp-30h] BYREF
  int *v47; // [rsp+E8h] [rbp-20h]
  __int64 v48; // [rsp+F0h] [rbp-18h]
  char v49[32]; // [rsp+F8h] [rbp-10h] BYREF
  char v50[16]; // [rsp+118h] [rbp+10h] BYREF
  int *v51; // [rsp+128h] [rbp+20h]
  __int64 v52; // [rsp+130h] [rbp+28h]
  char v53[32]; // [rsp+138h] [rbp+30h] BYREF
  char v54[16]; // [rsp+158h] [rbp+50h] BYREF
  int *v55; // [rsp+168h] [rbp+60h]
  __int64 v56; // [rsp+170h] [rbp+68h]
  char v57[32]; // [rsp+178h] [rbp+70h] BYREF
  char v58[16]; // [rsp+198h] [rbp+90h] BYREF
  unsigned int *v59; // [rsp+1A8h] [rbp+A0h]
  __int64 v60; // [rsp+1B0h] [rbp+A8h]
  char v61[32]; // [rsp+1B8h] [rbp+B0h] BYREF
  char v62[16]; // [rsp+1D8h] [rbp+D0h] BYREF
  int *v63; // [rsp+1E8h] [rbp+E0h]
  __int64 v64; // [rsp+1F0h] [rbp+E8h]
  char v65[32]; // [rsp+1F8h] [rbp+F0h] BYREF
  char v66[16]; // [rsp+218h] [rbp+110h] BYREF
  int *p_AppContainerSid; // [rsp+228h] [rbp+120h]
  __int64 v68; // [rsp+230h] [rbp+128h]
  char v69[32]; // [rsp+238h] [rbp+130h] BYREF
  char v70[16]; // [rsp+258h] [rbp+150h] BYREF
  int *v71; // [rsp+268h] [rbp+160h]
  __int64 v72; // [rsp+270h] [rbp+168h]
  _BYTE v73[80]; // [rsp+278h] [rbp+170h] BYREF
  char v74[112]; // [rsp+2C8h] [rbp+1C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+350h] [rbp+248h]

  v40 = 0LL;
  v2 = *(const unsigned __int16 ***)a1;
  v33 = 0;
  v32 = 0;
  v36 = 0LL;
  v30 = StringCchLengthW(*v2, 65LL, &v36);
  if ( v30 < 0 )
  {
    if ( *(_DWORD *)StateManagerTelemetry::Provider() > 5u )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v42, **(LPCWSTR **)a1);
      v43 = &v30;
      v44 = 4LL;
      TlgWrite(v3, &unk_18023A9B5, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v4 = v30;
    if ( v30 >= 0 )
      return v4;
    v5 = 212LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)v4);
    return v4;
  }
  if ( v36 > 0x40 )
  {
    v4 = -2147024809;
    v5 = 215LL;
    goto LABEL_6;
  }
  Heap = (StateSpace *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0xC0uLL);
  if ( Heap )
    v8 = StateSpace::StateSpace(Heap);
  else
    v8 = 0LL;
  **(_QWORD **)(a1 + 8) = v8;
  if ( !**(_QWORD **)(a1 + 8) )
  {
    v4 = -2147024882;
    v5 = 220LL;
    goto LABEL_6;
  }
  v30 = StringCchLengthW(**(const unsigned __int16 ***)(a1 + 16), 0x7FFFFFFFLL, &v40);
  if ( v30 < 0 )
  {
    if ( *(_DWORD *)StateManagerTelemetry::Provider() > 5u )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v46, **(LPCWSTR **)a1);
      v47 = &v30;
      v48 = 4LL;
      TlgWrite(v9, &unk_18023A9B5, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v45);
    }
    v4 = v30;
    if ( v30 >= 0 )
      return v4;
    v5 = 226LL;
    goto LABEL_6;
  }
  *(_QWORD *)(**(_QWORD **)(a1 + 8) + 16LL) = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v40 + 2);
  v10 = *(char **)(**(_QWORD **)(a1 + 8) + 16LL);
  if ( !v10 )
  {
    v4 = -2147024882;
    v5 = 231LL;
    goto LABEL_6;
  }
  v11 = v40;
  v31 = StringCchCopyW(v10, v40 + 1, **(char ***)(a1 + 16));
  if ( v31 < 0 )
  {
    if ( *(_DWORD *)StateManagerTelemetry::Provider() > 5u )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v50, **(LPCWSTR **)a1);
      v51 = &v31;
      v52 = 4LL;
      TlgWrite(v12, &unk_18023A96F, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v49);
    }
    v4 = v31;
    if ( v31 >= 0 )
      return v4;
    v5 = 237LL;
    goto LABEL_6;
  }
  v13 = 2 * v36 + 2;
  *(_DWORD *)(**(_QWORD **)(a1 + 8) + 52LL) = v11;
  *(_QWORD *)(**(_QWORD **)(a1 + 8) + 24LL) = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
  v14 = *(char **)(**(_QWORD **)(a1 + 8) + 24LL);
  if ( !v14 )
  {
    v4 = -2147024882;
    v5 = 243LL;
    goto LABEL_6;
  }
  v15 = v36;
  v31 = StringCchCopyW(v14, v36 + 1, **(char ***)a1);
  if ( v31 < 0 )
  {
    if ( *(_DWORD *)StateManagerTelemetry::Provider() > 5u )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v54, **(LPCWSTR **)a1);
      v55 = &v31;
      v56 = 4LL;
      TlgWrite(v16, &unk_18023A96F, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v53);
    }
    v4 = v31;
    if ( v31 >= 0 )
      return v4;
    v5 = 249LL;
    goto LABEL_6;
  }
  *(_DWORD *)(**(_QWORD **)(a1 + 8) + 32LL) = v15;
  v17 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageNameAndPublisherIdFromFamilyName(
          *(const WCHAR **)(**(_QWORD **)(a1 + 8) + 24LL),
          &v33,
          0LL,
          &v32,
          0LL);
  if ( v17 < 0 )
  {
    v18 = 259LL;
LABEL_36:
    v19 = 2147549183LL;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v18,
             (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)v19);
  }
  if ( v17 == 122 )
  {
    if ( v33 > 0x33 )
    {
      v18 = 272LL;
      goto LABEL_36;
    }
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v32);
    v22 = **(_QWORD **)(a1 + 8);
    v23 = *(_QWORD *)(v22 + 40);
    if ( !v23 )
    {
      v4 = -2147024882;
      v5 = 276LL;
      goto LABEL_6;
    }
    v24 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageNameAndPublisherIdFromFamilyName(
            *(const WCHAR **)(v22 + 24),
            &v33,
            v74,
            &v32,
            v23);
    if ( v24 >= 0 )
    {
      v27 = **(_DWORD ***)(a1 + 8);
      v27[12] = v32 - 1;
      AppContainerSid = Common::SidHelper::GetAppContainerSid(v27, v39, v25, v73);
      if ( AppContainerSid < 0 )
      {
        if ( *(_DWORD *)StateManagerTelemetry::Provider() > 5u )
        {
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v66, **(LPCWSTR **)a1);
          p_AppContainerSid = &AppContainerSid;
          v68 = 4LL;
          TlgWrite(v28, &unk_18023A892, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v65);
        }
        v4 = AppContainerSid;
        if ( AppContainerSid >= 0 )
          return v4;
        v5 = 298LL;
        goto LABEL_6;
      }
      if ( v39[0] == ChildAppContainerSidType )
      {
        ***(_DWORD ***)(a1 + 8) = 1;
        v35 = AppContainerLookupMoniker(v73, (_QWORD *)(**(_QWORD **)(a1 + 8) + 8LL));
        if ( v35 < 0 )
        {
          if ( *(_DWORD *)StateManagerTelemetry::Provider() > 5u )
          {
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v70, **(LPCWSTR **)a1);
            v71 = &v35;
            v72 = 4LL;
            TlgWrite(v29, &unk_18023A836, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v69);
          }
          v4 = v35;
          if ( v35 >= 0 )
            return v4;
          v5 = 311LL;
          goto LABEL_6;
        }
      }
      ***(_QWORD ***)(a1 + 24) = **(_QWORD **)(a1 + 8);
    }
    else
    {
      if ( *(_DWORD *)StateManagerTelemetry::Provider() > 5u )
      {
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v62, **(LPCWSTR **)a1);
        v38 = v24;
        v63 = &v38;
        v64 = 4LL;
        TlgWrite(v26, &unk_18023A8E0, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v61);
      }
      if ( v24 )
      {
        v19 = (unsigned int)v24;
        v18 = 283LL;
        return wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)v18,
                 (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                 (const char *)v19);
      }
    }
  }
  else
  {
    if ( *(_DWORD *)StateManagerTelemetry::Provider() > 5u )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v58, **(LPCWSTR **)a1);
      if ( v17 > 0 )
        v21 = (unsigned __int16)v17 | 0x80070000;
      else
        v21 = v17;
      v37 = v21;
      v59 = &v37;
      v60 = 4LL;
      TlgWrite(v20, &unk_18023A8E0, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v57);
    }
    if ( v17 )
    {
      v19 = (unsigned int)v17;
      v18 = 266LL;
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)v18,
               (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)v19);
    }
  }
  return 0LL;
}
