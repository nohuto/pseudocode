/*
 * XREFs of _lambda_c28d45d78ca41ceb751eefacbec0f246_::operator() @ 0x18003D148
 * Callers:
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x1800110B0 (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 * Callees:
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x18000BEA0 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     AppContainerLookupMoniker @ 0x18000D1D0 (AppContainerLookupMoniker.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?PackageNameAndPublisherIdFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x18003B460 (-PackageNameAndPublisherIdFromFamilyName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGP.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18003DEAC (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z @ 0x18006FC0C (-GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z.c)
 *     ??0StateSpace@@AEAA@XZ @ 0x18007DDCC (--0StateSpace@@AEAA@XZ.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 */

__int64 __fastcall lambda_c28d45d78ca41ceb751eefacbec0f246_::operator()(char ***a1)
{
  char **v2; // rcx
  int AppContainerSid; // edi
  StateSpace *Heap; // rax
  StateSpace *v5; // rcx
  __int64 v6; // r9
  char *v7; // rcx
  int v8; // esi
  SIZE_T v9; // r8
  char *v10; // rcx
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rax
  unsigned int v14; // eax
  unsigned int v15; // r8d
  _DWORD *v16; // rcx
  const char *v18; // rax
  __int64 v19; // rdx
  unsigned int v20; // ebx
  const char *v21; // rax
  __int64 v22; // rdx
  const char **v23; // rax
  const char *v24; // rax
  __int64 v25; // rdx
  char *v26; // [rsp+30h] [rbp-D8h]
  int v27; // [rsp+38h] [rbp-D0h]
  char *v28; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int64 v29; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v30; // [rsp+58h] [rbp-B0h] BYREF
  enum _APPCONTAINER_SID_TYPE v31; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v32[80]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v33[112]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]

  v30 = 0LL;
  v2 = *a1;
  v28 = 0LL;
  v29 = 0LL;
  AppContainerSid = StringCchLengthW((const unsigned __int16 *)*v2, 0x41uLL, &v29);
  if ( AppContainerSid < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xD0,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)AppContainerSid,
      (int)"StringCchLengthW",
      v26);
    return (unsigned int)AppContainerSid;
  }
  if ( v29 > 0x40 )
  {
    LODWORD(v26) = v29;
    v20 = -2147024809;
    v21 = "StringCchLengthW %u";
    v22 = 210LL;
LABEL_27:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v22,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)v20,
      (int)v21,
      v26);
    return v20;
  }
  Heap = (StateSpace *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0xC0uLL);
  if ( Heap )
    v5 = StateSpace::StateSpace(Heap);
  else
    v5 = 0LL;
  *a1[1] = (char *)v5;
  v6 = (__int64)*a1[2];
  if ( !*a1[1] )
  {
    v23 = (const char **)*a1;
    v20 = -2147024882;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xD6,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)0x8007000ELL,
      (int)"Package %ws userSid %ws",
      *v23,
      v6);
    return v20;
  }
  AppContainerSid = StringCchLengthW((const unsigned __int16 *)*a1[2], 0x7FFFFFFFuLL, &v30);
  if ( AppContainerSid < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xD7,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)AppContainerSid,
      (int)"StringCchLengthW",
      v26);
    return (unsigned int)AppContainerSid;
  }
  *((_QWORD *)*a1[1] + 2) = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v30 + 2);
  v7 = (char *)*((_QWORD *)*a1[1] + 2);
  if ( !v7 )
  {
    v20 = -2147024882;
    LODWORD(v26) = v30;
    v22 = 219LL;
    v21 = "RtlAllocateHeap %u";
    goto LABEL_27;
  }
  v8 = v30;
  AppContainerSid = StringCchCopyW(v7, v30 + 1, *a1[2]);
  if ( AppContainerSid < 0 )
  {
    v24 = "StringCchCopyW %u";
    v25 = 222LL;
LABEL_33:
    LODWORD(v26) = v8;
    goto LABEL_35;
  }
  v9 = 2 * v29 + 2;
  *((_DWORD *)*a1[1] + 13) = v8;
  *((_QWORD *)*a1[1] + 3) = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
  v10 = (char *)*((_QWORD *)*a1[1] + 3);
  if ( !v10 )
  {
    v20 = -2147024882;
    LODWORD(v26) = v29;
    v22 = 230LL;
    v21 = "RtlAllocateHeap %u";
    goto LABEL_27;
  }
  v8 = v29;
  AppContainerSid = StringCchCopyW(v10, v29 + 1, **a1);
  if ( AppContainerSid < 0 )
  {
    v18 = "StringCchCopyW %ws %u";
    v27 = v8;
    v26 = **a1;
    v19 = 234LL;
LABEL_23:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v19,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)AppContainerSid,
      (int)v18,
      v26,
      v27);
    return (unsigned int)AppContainerSid;
  }
  *((_DWORD *)*a1[1] + 8) = v8;
  v11 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageNameAndPublisherIdFromFamilyName(
          *((LPCWCH *)*a1[1] + 3),
          (unsigned int *)&v28 + 1,
          0LL,
          &v28,
          0LL);
  AppContainerSid = v11;
  if ( !v11 )
  {
    LODWORD(v26) = v8;
    v21 = "PackageNameAndPublisherIdFromFamilyName %u";
    v20 = -2147418113;
    v22 = 245LL;
    goto LABEL_27;
  }
  if ( v11 != 122 )
  {
    if ( v11 > 0 )
      AppContainerSid = (unsigned __int16)v11 | 0x80070000;
    if ( AppContainerSid >= 0 )
      return (unsigned int)AppContainerSid;
    v24 = "PackageNameAndPublisherIdFromFamilyName %u";
    v25 = 248LL;
    goto LABEL_33;
  }
  if ( HIDWORD(v28) > 0x33 )
  {
    LODWORD(v26) = v8;
    v21 = "size %u";
    v20 = -2147418113;
    v22 = 252LL;
    goto LABEL_27;
  }
  *((_QWORD *)*a1[1] + 5) = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (unsigned int)v28);
  v12 = (__int64)*a1[1];
  v13 = *(_QWORD *)(v12 + 40);
  if ( !v13 )
  {
    v20 = -2147024882;
    LODWORD(v26) = (_DWORD)v28;
    v22 = 255LL;
    v21 = "RtlAllocateHeap %u";
    goto LABEL_27;
  }
  v14 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageNameAndPublisherIdFromFamilyName(
          *(LPCWCH *)(v12 + 24),
          (unsigned int *)&v28 + 1,
          v33,
          &v28,
          v13);
  if ( !v14 )
  {
    v16 = *a1[1];
    v16[12] = (_DWORD)v28 - 1;
    AppContainerSid = Common::SidHelper::GetAppContainerSid(v16, &v31, v15, v32);
    if ( AppContainerSid >= 0 )
    {
      if ( v31 != ChildAppContainerSidType
        || (*(_DWORD *)*a1[1] = 1,
            AppContainerSid = AppContainerLookupMoniker(v32, (_QWORD *)*a1[1] + 1),
            AppContainerSid >= 0) )
      {
        *(_QWORD *)*a1[3] = *a1[1];
        return 0LL;
      }
      v18 = "AppContainerLookupMoniker %u %u";
      v27 = *((_DWORD *)*a1[1] + 12);
      v19 = 281LL;
      LODWORD(v26) = 1;
      goto LABEL_23;
    }
    v24 = "GetAppContainerSid %u";
    LODWORD(v26) = *((_DWORD *)*a1[1] + 12);
    v25 = 271LL;
LABEL_35:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v25,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)AppContainerSid,
      (int)v24,
      v26);
    return (unsigned int)AppContainerSid;
  }
  LODWORD(v26) = HIDWORD(v28);
  return wil::details::in1diag3::Return_Win32Msg(
           retaddr,
           (void *)0x103,
           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)v14,
           (unsigned int)"PackageNameAndPublisherIdFromFamilyName %u publisherSize %u",
           v26,
           (_DWORD)v28);
}
