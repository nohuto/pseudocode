/*
 * XREFs of _lambda_7963fd5ab6aafe23cd7593b108ee510d_::operator() @ 0x18001DADC
 * Callers:
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x180019F7C (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x18000D064 (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 *     _TlgWrite @ 0x18000D238 (_TlgWrite.c)
 *     ?GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z @ 0x18000F08C (-GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001E154 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18001EBA4 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?PackageNameAndPublisherIdFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x180020798 (-PackageNameAndPublisherIdFromFamilyName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGP.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800457E8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     AppContainerLookupMoniker @ 0x1800458D0 (AppContainerLookupMoniker.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x180078250 (_TlgCreateWsz.c)
 *     ??0StateSpace@@AEAA@XZ @ 0x1800787BC (--0StateSpace@@AEAA@XZ.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 */

__int64 __fastcall lambda_7963fd5ab6aafe23cd7593b108ee510d_::operator()(__int64 a1)
{
  const unsigned __int16 **v2; // rcx
  __int64 v3; // rcx
  StateSpace *Heap; // rax
  StateSpace *v5; // rcx
  __int64 v6; // rcx
  unsigned __int16 *v7; // rcx
  int v8; // edi
  __int64 v9; // rcx
  SIZE_T v10; // r8
  unsigned __int16 *v11; // rcx
  int v12; // edi
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rcx
  int v16; // edi
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  int v20; // edi
  __int64 v21; // r8
  _DWORD *v22; // rcx
  __int64 v23; // rcx
  TraceLoggingHProvider v25; // r10
  unsigned int v26; // ebx
  __int64 v27; // rdx
  TraceLoggingHProvider v28; // r10
  TraceLoggingHProvider v29; // r10
  TraceLoggingHProvider v30; // r10
  __int64 v31; // rdx
  __int64 v32; // r9
  const struct _TlgProvider_t *v33; // r10
  unsigned int v34; // eax
  TraceLoggingHProvider v35; // r10
  TraceLoggingHProvider v36; // r10
  __int64 v37; // rcx
  TraceLoggingHProvider v38; // r10
  unsigned int cData; // [rsp+28h] [rbp-E0h]
  int v40; // [rsp+38h] [rbp-D0h] BYREF
  int v41; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int v42; // [rsp+40h] [rbp-C8h]
  unsigned int v43; // [rsp+44h] [rbp-C4h]
  int AppContainerSid; // [rsp+48h] [rbp-C0h] BYREF
  int v45; // [rsp+4Ch] [rbp-BCh] BYREF
  unsigned __int64 v46; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v47; // [rsp+58h] [rbp-B0h] BYREF
  int v48; // [rsp+5Ch] [rbp-ACh] BYREF
  enum _APPCONTAINER_SID_TYPE v49[2]; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int64 v50; // [rsp+68h] [rbp-A0h] BYREF
  char pData[32]; // [rsp+78h] [rbp-90h] BYREF
  char v52[16]; // [rsp+98h] [rbp-70h] BYREF
  int *v53; // [rsp+A8h] [rbp-60h]
  __int64 v54; // [rsp+B0h] [rbp-58h]
  char v55[32]; // [rsp+B8h] [rbp-50h] BYREF
  char v56[16]; // [rsp+D8h] [rbp-30h] BYREF
  int *v57; // [rsp+E8h] [rbp-20h]
  __int64 v58; // [rsp+F0h] [rbp-18h]
  char v59[32]; // [rsp+F8h] [rbp-10h] BYREF
  char v60[16]; // [rsp+118h] [rbp+10h] BYREF
  int *v61; // [rsp+128h] [rbp+20h]
  __int64 v62; // [rsp+130h] [rbp+28h]
  char v63[32]; // [rsp+138h] [rbp+30h] BYREF
  char v64[16]; // [rsp+158h] [rbp+50h] BYREF
  int *v65; // [rsp+168h] [rbp+60h]
  __int64 v66; // [rsp+170h] [rbp+68h]
  char v67[32]; // [rsp+178h] [rbp+70h] BYREF
  char v68[16]; // [rsp+198h] [rbp+90h] BYREF
  unsigned int *v69; // [rsp+1A8h] [rbp+A0h]
  __int64 v70; // [rsp+1B0h] [rbp+A8h]
  char v71[32]; // [rsp+1B8h] [rbp+B0h] BYREF
  char v72[16]; // [rsp+1D8h] [rbp+D0h] BYREF
  int *v73; // [rsp+1E8h] [rbp+E0h]
  __int64 v74; // [rsp+1F0h] [rbp+E8h]
  char v75[32]; // [rsp+1F8h] [rbp+F0h] BYREF
  char v76[16]; // [rsp+218h] [rbp+110h] BYREF
  int *p_AppContainerSid; // [rsp+228h] [rbp+120h]
  __int64 v78; // [rsp+230h] [rbp+128h]
  char v79[32]; // [rsp+238h] [rbp+130h] BYREF
  char v80[16]; // [rsp+258h] [rbp+150h] BYREF
  int *v81; // [rsp+268h] [rbp+160h]
  __int64 v82; // [rsp+270h] [rbp+168h]
  _BYTE v83[80]; // [rsp+278h] [rbp+170h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+350h] [rbp+248h]

  v50 = 0LL;
  v2 = *(const unsigned __int16 ***)a1;
  v43 = 0;
  v42 = 0;
  v46 = 0LL;
  v40 = StringCchLengthW(*v2, 0x41uLL, &v46);
  if ( v40 < 0 )
  {
    if ( *(_DWORD *)wil::details::static_lazy<StateManagerTelemetry>::get(
                      v3,
                      (void (__cdecl *)())lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_)[1] > 5u )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v52, **(LPCWSTR **)a1);
      v54 = 4LL;
      v53 = &v40;
      TlgWrite(v25, &unk_18023449D, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v26 = v40;
    if ( v40 >= 0 )
      return v26;
    v27 = 212LL;
    goto LABEL_24;
  }
  if ( v46 > 0x40 )
  {
    v26 = -2147024809;
    v27 = 215LL;
    goto LABEL_24;
  }
  Heap = (StateSpace *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0xC0uLL);
  if ( Heap )
    v5 = StateSpace::StateSpace(Heap);
  else
    v5 = 0LL;
  **(_QWORD **)(a1 + 8) = v5;
  if ( !**(_QWORD **)(a1 + 8) )
  {
    v26 = -2147024882;
    v27 = 220LL;
    goto LABEL_24;
  }
  v40 = StringCchLengthW(**(const unsigned __int16 ***)(a1 + 16), 0x7FFFFFFFuLL, &v50);
  if ( v40 < 0 )
  {
    if ( *(_DWORD *)wil::details::static_lazy<StateManagerTelemetry>::get(
                      v6,
                      (void (__cdecl *)())lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_)[1] > 5u )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v56, **(LPCWSTR **)a1);
      v58 = 4LL;
      v57 = &v40;
      TlgWrite(v28, &unk_18023449D, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v55);
    }
    v26 = v40;
    if ( v40 >= 0 )
      return v26;
    v27 = 226LL;
    goto LABEL_24;
  }
  *(_QWORD *)(**(_QWORD **)(a1 + 8) + 16LL) = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v50 + 2);
  v7 = *(unsigned __int16 **)(**(_QWORD **)(a1 + 8) + 16LL);
  if ( !v7 )
  {
    v26 = -2147024882;
    v27 = 231LL;
    goto LABEL_24;
  }
  v8 = v50;
  v41 = StringCchCopyW(v7, v50 + 1, **(const unsigned __int16 ***)(a1 + 16));
  if ( v41 < 0 )
  {
    if ( *(_DWORD *)wil::details::static_lazy<StateManagerTelemetry>::get(
                      v9,
                      (void (__cdecl *)())lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_)[1] > 5u )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v60, **(LPCWSTR **)a1);
      v62 = 4LL;
      v61 = &v41;
      TlgWrite(v29, &unk_180234457, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v59);
    }
    v26 = v41;
    if ( v41 >= 0 )
      return v26;
    v27 = 237LL;
    goto LABEL_24;
  }
  v10 = 2 * v46 + 2;
  *(_DWORD *)(**(_QWORD **)(a1 + 8) + 52LL) = v8;
  *(_QWORD *)(**(_QWORD **)(a1 + 8) + 24LL) = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  v11 = *(unsigned __int16 **)(**(_QWORD **)(a1 + 8) + 24LL);
  if ( !v11 )
  {
    v26 = -2147024882;
    v27 = 243LL;
    goto LABEL_24;
  }
  v12 = v46;
  v41 = StringCchCopyW(v11, v46 + 1, **(const unsigned __int16 ***)a1);
  if ( v41 < 0 )
  {
    if ( *(_DWORD *)wil::details::static_lazy<StateManagerTelemetry>::get(
                      v13,
                      (void (__cdecl *)())lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_)[1] > 5u )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v64, **(LPCWSTR **)a1);
      v66 = 4LL;
      v65 = &v41;
      TlgWrite(v30, &unk_180234457, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v63);
    }
    v26 = v41;
    if ( v41 >= 0 )
      return v26;
    v27 = 249LL;
    goto LABEL_24;
  }
  *(_DWORD *)(**(_QWORD **)(a1 + 8) + 32LL) = v12;
  v14 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageNameAndPublisherIdFromFamilyName(
          *(LPCWCH *)(**(_QWORD **)(a1 + 8) + 24LL),
          0LL);
  v16 = v14;
  if ( v14 < 0 )
  {
    v31 = 259LL;
LABEL_45:
    v32 = 2147549183LL;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v31,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)v32,
             cData);
  }
  if ( v14 != 122 )
  {
    if ( *(_DWORD *)wil::details::static_lazy<StateManagerTelemetry>::get(
                      v15,
                      (void (__cdecl *)())lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_)[1] > 5u )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v68, **(LPCWSTR **)a1);
      if ( v16 > 0 )
        v34 = (unsigned __int16)v16 | 0x80070000;
      else
        v34 = v16;
      v47 = v34;
      v69 = &v47;
      v70 = 4LL;
      TlgWrite(v33, &unk_1802343C8, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v67);
    }
    if ( !v16 )
      return 0LL;
    v32 = (unsigned int)v16;
    v31 = 266LL;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v31,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)v32,
             cData);
  }
  if ( v43 > 0x33 )
  {
    v31 = 272LL;
    goto LABEL_45;
  }
  *(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v42);
  v17 = **(_QWORD **)(a1 + 8);
  v18 = *(_QWORD *)(v17 + 40);
  if ( !v18 )
  {
    v26 = -2147024882;
    v27 = 276LL;
    goto LABEL_24;
  }
  v20 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageNameAndPublisherIdFromFamilyName(
          *(LPCWCH *)(v17 + 24),
          v18);
  if ( v20 >= 0 )
  {
    v22 = **(_DWORD ***)(a1 + 8);
    v22[12] = v42 - 1;
    AppContainerSid = Common::SidHelper::GetAppContainerSid(v22, v49, v21, v83);
    if ( AppContainerSid < 0 )
    {
      if ( *(_DWORD *)wil::details::static_lazy<StateManagerTelemetry>::get(
                        v23,
                        (void (__cdecl *)())lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_)[1] > 5u )
      {
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v76, **(LPCWSTR **)a1);
        v78 = 4LL;
        p_AppContainerSid = &AppContainerSid;
        TlgWrite(v36, &unk_18023437A, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v75);
      }
      v26 = AppContainerSid;
      if ( AppContainerSid >= 0 )
        return v26;
      v27 = 298LL;
      goto LABEL_24;
    }
    if ( v49[0] == ChildAppContainerSidType )
    {
      ***(_DWORD ***)(a1 + 8) = 1;
      v45 = AppContainerLookupMoniker(v83, **(_QWORD **)(a1 + 8) + 8LL);
      if ( v45 < 0 )
      {
        if ( *(_DWORD *)wil::details::static_lazy<StateManagerTelemetry>::get(
                          v37,
                          (void (__cdecl *)())lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_)[1] > 5u )
        {
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v80, **(LPCWSTR **)a1);
          v82 = 4LL;
          v81 = &v45;
          TlgWrite(v38, &unk_18023431E, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v79);
        }
        v26 = v45;
        if ( v45 >= 0 )
          return v26;
        v27 = 311LL;
LABEL_24:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v27,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          (const char *)v26,
          cData);
        return v26;
      }
    }
    ***(_QWORD ***)(a1 + 24) = **(_QWORD **)(a1 + 8);
    return 0LL;
  }
  if ( *(_DWORD *)wil::details::static_lazy<StateManagerTelemetry>::get(
                    v19,
                    (void (__cdecl *)())lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_)[1] > 5u )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v72, **(LPCWSTR **)a1);
    v48 = v20;
    v73 = &v48;
    v74 = 4LL;
    TlgWrite(v35, &unk_1802343C8, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v71);
  }
  v32 = (unsigned int)v20;
  v31 = 283LL;
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)v31,
           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)v32,
           cData);
}
