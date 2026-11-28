/*
 * XREFs of ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x1800455A0
 * Callers:
 *     ?IncrementStatusVersion@Internal@ARI@@YAJXZ @ 0x1800059BC (-IncrementStatusVersion@Internal@ARI@@YAJXZ.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x180045C0C (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_180045C0C.c)
 *     ?OpenAppxKey@StateChangeNotification@@CAJPEAPEAUHKEY__@@@Z @ 0x18008F4B0 (-OpenAppxKey@StateChangeNotification@@CAJPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     FreeLibrary @ 0x180017140 (FreeLibrary.c)
 *     GetProcAddress @ 0x18001B030 (GetProcAddress.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180020358 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     LoadLibraryExW @ 0x18002EA30 (LoadLibraryExW.c)
 *     ?CopyStringToOutput@Common@@YAJPEBGPEAPEAG@Z @ 0x180046318 (-CopyStringToOutput@Common@@YAJPEBGPEAPEAG@Z.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x180046378 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z @ 0x1800466C8 (-GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z.c)
 *     ?RtlAcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1800467D4 (-RtlAcquireSRWLockShared@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18006049C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?RtlAcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007FA58 (-RtlAcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_R.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180089D00 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180091950 (_guard_dispatch_icall_nop.c)
 *     ?CreateCacheMapIfNeeded@Common@@YAJXZ @ 0x1800E436C (-CreateCacheMapIfNeeded@Common@@YAJXZ.c)
 */

__int64 __fastcall Common::StateSeparation::GetPersistedRegKeyPath(Common **a1, PRTL_SRWLOCK *a2)
{
  int IsStateSeparationEnabled; // ebx
  unsigned __int16 **v5; // r8
  __int64 v7; // rdx
  unsigned __int16 **v8; // r8
  Common *v9; // rax
  PVOID v10; // rax
  Common *v11; // rcx
  int v12; // eax
  Common *v13; // rcx
  int CacheMapIfNeeded; // eax
  unsigned int v15; // esi
  __int64 v16; // rdx
  Common *v17; // rax
  PVOID v18; // rax
  unsigned __int16 **v19; // r8
  Common *v20; // rcx
  HMODULE Library; // rax
  unsigned __int16 **v22; // r8
  HMODULE v23; // rdi
  FARPROC GetPersistedRegistryLocationW; // rax
  __int64 (__fastcall *v25)(_QWORD, _QWORD, _QWORD, _QWORD); // rsi
  Common *v26; // rdx
  Common *v27; // rcx
  PRTL_SRWLOCK v28; // rbx
  unsigned int v29; // eax
  Common *v30; // rdx
  int v31; // eax
  PVOID v32; // r14
  const unsigned __int16 *v33; // rdx
  int v34; // eax
  void *v35; // r15
  unsigned __int64 v36; // r9
  __int64 v37; // rdx
  PRTL_SRWLOCK Buffer[2]; // [rsp+30h] [rbp-40h] BYREF
  PVOID v39; // [rsp+40h] [rbp-30h] BYREF
  PVOID P; // [rsp+48h] [rbp-28h]
  int v41; // [rsp+50h] [rbp-20h]
  __int64 v42; // [rsp+58h] [rbp-18h] BYREF
  void *v43; // [rsp+60h] [rbp-10h]
  int v44; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  PRTL_SRWLOCK SRWLock; // [rsp+B0h] [rbp+40h] BYREF
  unsigned int v47; // [rsp+B8h] [rbp+48h] BYREF

  LOBYTE(SRWLock) = 0;
  IsStateSeparationEnabled = Common::StateSeparation::GetIsStateSeparationEnabled((bool *)&SRWLock);
  if ( IsStateSeparationEnabled < 0 )
  {
    v7 = 270LL;
    goto LABEL_6;
  }
  if ( !(_BYTE)SRWLock )
  {
    IsStateSeparationEnabled = Common::CopyStringToOutput(a1[1], (const unsigned __int16 *)a2, v5);
    if ( IsStateSeparationEnabled >= 0 )
      return 0LL;
    v7 = 274LL;
    goto LABEL_6;
  }
  wil::RtlAcquireSRWLockShared(&SRWLock, &unk_18026DFA0);
  if ( Table
    && (v9 = *a1,
        Buffer[1] = 0LL,
        Buffer[0] = (PRTL_SRWLOCK)v9,
        (v10 = RtlLookupElementGenericTableAvl(Table, Buffer)) != 0LL) )
  {
    v11 = (Common *)*((_QWORD *)v10 + 1);
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    v12 = Common::CopyStringToOutput(v11, (const unsigned __int16 *)a2, v8);
    IsStateSeparationEnabled = v12;
    if ( v12 >= 0 )
      IsStateSeparationEnabled = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11B,
        (__int64)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
        (const char *)(unsigned int)v12);
    if ( SRWLock )
      RtlReleaseSRWLockShared(SRWLock);
    return (unsigned int)IsStateSeparationEnabled;
  }
  if ( SRWLock )
    RtlReleaseSRWLockShared(SRWLock);
  wil::RtlAcquireSRWLockExclusive(Buffer, &unk_18026DFA0);
  CacheMapIfNeeded = Common::CreateCacheMapIfNeeded(v13);
  v15 = CacheMapIfNeeded;
  if ( CacheMapIfNeeded < 0 )
  {
    v16 = 290LL;
    goto LABEL_29;
  }
  v17 = *a1;
  P = 0LL;
  v39 = v17;
  v18 = RtlLookupElementGenericTableAvl(Table, &v39);
  if ( v18 )
    v20 = (Common *)*((_QWORD *)v18 + 1);
  else
    v20 = 0LL;
  if ( !v20 )
  {
    Library = LoadLibraryExW(L"kernelbase.dll", 0LL, 0x800u);
    v23 = Library;
    if ( Library )
    {
      GetPersistedRegistryLocationW = GetProcAddress(Library, "GetPersistedRegistryLocationW");
      v25 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))GetPersistedRegistryLocationW;
      if ( GetPersistedRegistryLocationW )
      {
        v26 = a1[1];
        v27 = *a1;
        v28 = 0LL;
        v47 = 0;
        v29 = ((__int64 (__fastcall *)(Common *, Common *, _QWORD, _QWORD))GetPersistedRegistryLocationW)(
                v27,
                v26,
                0LL,
                0LL);
        if ( v29 == 234 )
        {
          SRWLock = 0LL;
          Common::GlobalHeap::Alloc(v47, (void **)&SRWLock);
          v28 = SRWLock;
          if ( !SRWLock )
          {
            v15 = -2147024882;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x143,
              (__int64)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
              (const char *)0x8007000ELL);
            goto LABEL_54;
          }
          Common::GlobalHeap::Free(0LL);
          v29 = v25(*a1, a1[1], v28, v47);
        }
        if ( v29 )
        {
          v15 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x14C,
                  (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
                  (const char *)v29,
                  (unsigned int)&v47);
LABEL_54:
          Common::GlobalHeap::Free(v28);
          FreeLibrary(v23);
          goto LABEL_55;
        }
        *a2 = v28;
        v28 = 0LL;
        v30 = *a1;
        v41 = 0;
        v39 = 0LL;
        P = 0LL;
        v31 = Common::StringBuffer::SetValueFromString((Common::StringBuffer *)&v39, (const unsigned __int16 *)v30);
        v15 = v31;
        if ( v31 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x151,
            (__int64)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
            (const char *)(unsigned int)v31);
          v32 = P;
LABEL_52:
          if ( v32 )
            Common::GlobalHeap::Free(v32);
          goto LABEL_54;
        }
        v33 = (const unsigned __int16 *)*a2;
        v44 = 0;
        v42 = 0LL;
        v43 = 0LL;
        v34 = Common::StringBuffer::SetValueFromString((Common::StringBuffer *)&v42, v33);
        v32 = P;
        v15 = v34;
        v35 = v43;
        if ( v34 >= 0 )
        {
          v39 = P;
          P = v43;
          if ( RtlInsertElementGenericTableAvl(Table, &v39, 0x10u, (PBOOLEAN)&SRWLock) )
          {
            if ( (_BYTE)SRWLock )
            {
              v32 = 0LL;
              v35 = 0LL;
              v15 = 0;
              goto LABEL_50;
            }
            v15 = -2147024198;
          }
          else
          {
            v15 = -2147024882;
          }
          v36 = v15;
          v37 = 340LL;
        }
        else
        {
          v36 = (unsigned int)v34;
          v37 = 339LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v37,
          (__int64)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
          (const char *)v36);
LABEL_50:
        if ( v35 )
          Common::GlobalHeap::Free(v35);
        goto LABEL_52;
      }
      FreeLibrary(v23);
    }
    if ( Buffer[0] )
      RtlReleaseSRWLockExclusive(Buffer[0]);
    IsStateSeparationEnabled = Common::CopyStringToOutput(a1[1], (const unsigned __int16 *)a2, v22);
    if ( IsStateSeparationEnabled >= 0 )
      return 0LL;
    v7 = 350LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
      (const char *)(unsigned int)IsStateSeparationEnabled);
    return (unsigned int)IsStateSeparationEnabled;
  }
  CacheMapIfNeeded = Common::CopyStringToOutput(v20, (const unsigned __int16 *)a2, v19);
  v15 = CacheMapIfNeeded;
  if ( CacheMapIfNeeded >= 0 )
  {
    v15 = 0;
    goto LABEL_55;
  }
  v16 = 298LL;
LABEL_29:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (__int64)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
    (const char *)(unsigned int)CacheMapIfNeeded);
LABEL_55:
  if ( Buffer[0] )
    RtlReleaseSRWLockExclusive(Buffer[0]);
  return v15;
}
