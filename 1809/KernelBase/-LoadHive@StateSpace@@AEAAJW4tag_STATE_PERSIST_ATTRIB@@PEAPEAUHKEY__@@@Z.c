/*
 * XREFs of ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180017220
 * Callers:
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180018990 (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x18000D064 (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 *     _TlgWrite @ 0x18000D238 (_TlgWrite.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18000EB84 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?GetHivePath@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x180017384 (-GetHivePath@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019754 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     GetLastError @ 0x18001D550 (GetLastError.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x18001EB28 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     GetFileAttributesW @ 0x180026750 (GetFileAttributesW.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x180031884 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045874 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetWindowsDirectoryW @ 0x18005D930 (GetWindowsDirectoryW.c)
 *     GetDiskFreeSpaceExW @ 0x18006FA80 (GetDiskFreeSpaceExW.c)
 *     RegLoadAppKeyW @ 0x180070790 (RegLoadAppKeyW.c)
 *     _TlgCreateWsz @ 0x180078250 (_TlgCreateWsz.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x180081AEC (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     ?LogAppHiveLoadError@Logging@@SAJPEBGJ@Z @ 0x1800DA970 (-LogAppHiveLoadError@Logging@@SAJPEBGJ@Z.c)
 *     ?LogDataStoreError@Logging@@SAJPEBGJ@Z @ 0x1800DA9B8 (-LogDataStoreError@Logging@@SAJPEBGJ@Z.c)
 */

__int64 __fastcall StateSpace::LoadHive(__int64 a1, __int64 a2, HKEY *a3)
{
  int v5; // eax
  __int64 v6; // rdx
  int HivePath; // eax
  unsigned int v8; // edi
  unsigned int v9; // esi
  WCHAR *Heap; // rax
  __int64 v11; // rdx
  WCHAR *v12; // rbx
  int v13; // eax
  int AppKeyW; // eax
  int v15; // eax
  __int64 v17; // rdx
  __int64 v18; // r9
  __int64 v19; // rdx
  unsigned __int64 v20; // r9
  const char *v21; // r9
  unsigned int v22; // eax
  int v23; // eax
  wchar_t *v24; // rdi
  wchar_t *v25; // rax
  int v26; // eax
  signed int LastError; // eax
  __int64 FileAttributesW; // r12
  UINT WindowsDirectoryW; // r14d
  signed int v30; // eax
  __int64 v31; // rcx
  int v32; // eax
  signed int v33; // eax
  __int64 v34; // r10
  TraceLoggingHProvider v35; // r10
  int Reserved; // [rsp+20h] [rbp-E0h]
  unsigned int v37; // [rsp+40h] [rbp-C0h] BYREF
  int v38; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v39; // [rsp+48h] [rbp-B8h] BYREF
  int v40; // [rsp+4Ch] [rbp-B4h] BYREF
  __int64 v41; // [rsp+50h] [rbp-B0h] BYREF
  ULARGE_INTEGER FreeBytesAvailableToCaller; // [rsp+58h] [rbp-A8h] BYREF
  ULARGE_INTEGER v43; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v44; // [rsp+68h] [rbp-98h] BYREF
  wchar_t *Str; // [rsp+70h] [rbp-90h]
  int v46; // [rsp+78h] [rbp-88h]
  _BYTE pData[32]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v48[16]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v49[16]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int *v50; // [rsp+C0h] [rbp-40h]
  __int64 v51; // [rsp+C8h] [rbp-38h]
  __int64 *v52; // [rsp+D0h] [rbp-30h]
  __int64 v53; // [rsp+D8h] [rbp-28h]
  int *v54; // [rsp+E0h] [rbp-20h]
  __int64 v55; // [rsp+E8h] [rbp-18h]
  ULARGE_INTEGER *p_FreeBytesAvailableToCaller; // [rsp+F0h] [rbp-10h]
  __int64 v57; // [rsp+F8h] [rbp-8h]
  int *v58; // [rsp+100h] [rbp+0h]
  __int64 v59; // [rsp+108h] [rbp+8h]
  ULARGE_INTEGER *v60; // [rsp+110h] [rbp+10h]
  __int64 v61; // [rsp+118h] [rbp+18h]
  WCHAR Buffer[264]; // [rsp+120h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+378h] [rbp+278h]

  v5 = Logging::LogEvent(&APPMODELSTATE_LOAD_APPHIVE_START);
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v5,
      Reserved);
  v39 = 0;
  HivePath = StateSpace::GetHivePath(a1, v6, 0LL, &v39);
  v8 = HivePath;
  if ( HivePath >= 0 )
  {
    v8 = -2147023537;
    v17 = 979LL;
    v18 = 2147943759LL;
  }
  else
  {
    v9 = -2147024774;
    if ( HivePath == -2147024774 )
    {
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v39);
      v12 = Heap;
      if ( !Heap )
      {
        v8 = -2147024882;
        v19 = 983LL;
LABEL_53:
        v20 = v8;
        goto LABEL_54;
      }
      v13 = StateSpace::GetHivePath(a1, v11, Heap, &v39);
      v8 = v13;
      if ( v13 < 0 )
      {
        v20 = (unsigned int)v13;
        v19 = 985LL;
LABEL_54:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v19,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          (const char *)v20,
          Reserved);
        goto LABEL_11;
      }
      AppKeyW = RegLoadAppKeyW(v12, a3, 0xF003Fu, 0, 0);
      if ( AppKeyW > 0 )
        AppKeyW = (unsigned __int16)AppKeyW | 0x80070000;
      v37 = AppKeyW;
      WinSqmIncrementDWORD(0LL, 11322LL, 1LL);
      if ( (v37 & 0x80000000) == 0 )
        goto LABEL_10;
      Logging::LogDataStoreError(L"StateSpace::LoadHive", v37);
      Logging::LogAppHiveLoadError(*(const unsigned __int16 **)(a1 + 24), v37);
      WinSqmSetDWORD(0LL, 11330LL, v37);
      WinSqmSetString(0LL, 11321LL, *(_QWORD *)(a1 + 24));
      v21 = (const char *)v37;
      if ( v37 + 2147024894 > 1 )
      {
LABEL_49:
        if ( (int)v21 >= 0
          || (wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x426,
                (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                v21,
                Reserved),
              !v37) )
        {
LABEL_10:
          v8 = 0;
LABEL_11:
          AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v12);
          goto LABEL_12;
        }
        v8 = -2147009096;
        v19 = 1062LL;
        if ( v37 == -2147024894 )
          v8 = -2147020584;
        goto LABEL_53;
      }
      v46 = 0;
      v44 = 0LL;
      Str = 0LL;
      v22 = Common::StringBuffer::SetValueFromString((Common::StringBuffer *)&v44, v12);
      v23 = wil::details::in1diag3::Log_IfFailedMsg(
              retaddr,
              (void *)0x3F4,
              (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)v22,
              (__int64)"Path %ws.",
              (const char *)v12);
      v24 = Str;
      v38 = v23;
      if ( v23 >= 0 )
      {
        v25 = wcsrchr(Str, 0x5Cu);
        if ( v25 )
        {
          v38 = 0;
          *v25 = 0;
          if ( GetDiskFreeSpaceExW(v24, &FreeBytesAvailableToCaller, 0LL, 0LL) )
          {
            v26 = 0;
          }
          else
          {
            LastError = GetLastError();
            if ( LastError > 0 )
              LastError = (unsigned __int16)LastError | 0x80070000;
            v26 = wil::details::in1diag3::Log_IfFailedMsg(
                    retaddr,
                    (void *)0x3FF,
                    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                    (const char *)(unsigned int)LastError,
                    (__int64)"Path %ws.",
                    (const char *)v24);
          }
          v38 = v26;
        }
        else
        {
          v38 = -2147418113;
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x3FA,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
            (const char *)0x8000FFFFLL,
            Reserved);
        }
      }
      FileAttributesW = GetFileAttributesW(v12);
      WindowsDirectoryW = GetWindowsDirectoryW(Buffer, 0x104u);
      if ( WindowsDirectoryW - 1 > 0x102 )
      {
        if ( !WindowsDirectoryW )
        {
          v30 = GetLastError();
          v9 = v30;
          if ( v30 > 0 )
            v9 = (unsigned __int16)v30 | 0x80070000;
        }
        v40 = wil::details::in1diag3::Log_IfFailedMsg(
                retaddr,
                (void *)0x40F,
                (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                (const char *)v9,
                (__int64)"Path %ws WinPathLen %u.",
                (const char *)v12,
                WindowsDirectoryW);
        if ( v40 < 0 )
          goto LABEL_42;
      }
      else
      {
        v40 = 0;
      }
      if ( GetDiskFreeSpaceExW(Buffer, &v43, 0LL, 0LL) )
      {
        v32 = 0;
      }
      else
      {
        v33 = GetLastError();
        if ( v33 > 0 )
          v33 = (unsigned __int16)v33 | 0x80070000;
        v32 = wil::details::in1diag3::Log_IfFailedMsg(
                retaddr,
                (void *)0x414,
                (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                (const char *)(unsigned int)v33,
                (__int64)"Path %ws windowsPath %ws.",
                (const char *)v12,
                Buffer);
      }
      v40 = v32;
LABEL_42:
      v34 = wil::details::static_lazy<StateManagerTelemetry>::get(
              v31,
              (void (__cdecl *)())lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_)[1];
      if ( *(_DWORD *)v34 > 5u
        && (*(_QWORD *)(v34 + 16) & 0x400000000000LL) != 0
        && (*(_QWORD *)(v34 + 24) & 0x400000000000LL) == *(_QWORD *)(v34 + 24) )
      {
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v48, *(LPCWSTR *)(a1 + 24));
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v49, v12);
        v51 = 4LL;
        v52 = &v41;
        v50 = &v37;
        v54 = &v38;
        p_FreeBytesAvailableToCaller = &FreeBytesAvailableToCaller;
        v58 = &v40;
        v60 = &v43;
        v41 = FileAttributesW;
        v53 = 8LL;
        v55 = 4LL;
        v57 = 8LL;
        v59 = 4LL;
        v61 = 8LL;
        TlgWrite(v35, &unk_180234238, 0LL, 0LL, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( v24 )
        Common::GlobalHeap::Free(v24);
      v21 = (const char *)v37;
      goto LABEL_49;
    }
    v18 = (unsigned int)HivePath;
    v17 = 980LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v17,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
    (const char *)v18,
    Reserved);
LABEL_12:
  v15 = Logging::LogEvent(&APPMODELSTATE_LOAD_APPHIVE_STOP);
  if ( v15 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCF,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v15,
      Reserved);
  return v8;
}
