/*
 * XREFs of ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180029540
 * Callers:
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18002940C (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180023E34 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x1800285C0 (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 *     _TlgWrite @ 0x180028768 (_TlgWrite.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028804 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetHivePath@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x180029BEC (-GetHivePath@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18002B854 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     GetFileAttributesW @ 0x18002E930 (GetFileAttributesW.c)
 *     GetLastError @ 0x18003A280 (GetLastError.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x1800404E4 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     GetWindowsDirectoryW @ 0x180058F90 (GetWindowsDirectoryW.c)
 *     _TlgCreateWsz @ 0x1800654E4 (_TlgCreateWsz.c)
 *     RegLoadAppKeyW @ 0x1800660E0 (RegLoadAppKeyW.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x180071E38 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     GetDiskFreeSpaceExW @ 0x180072E60 (GetDiskFreeSpaceExW.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     ?LogAppHiveLoadError@Logging@@SAJPEBGJ@Z @ 0x1800C57A4 (-LogAppHiveLoadError@Logging@@SAJPEBGJ@Z.c)
 *     ?LogDataStoreError@Logging@@SAJPEBGJ@Z @ 0x1800C57E4 (-LogDataStoreError@Logging@@SAJPEBGJ@Z.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800C6F68 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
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
  unsigned int v36; // [rsp+40h] [rbp-C0h] BYREF
  int v37; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v38; // [rsp+48h] [rbp-B8h] BYREF
  int v39; // [rsp+4Ch] [rbp-B4h] BYREF
  __int64 v40; // [rsp+50h] [rbp-B0h] BYREF
  ULARGE_INTEGER FreeBytesAvailableToCaller; // [rsp+58h] [rbp-A8h] BYREF
  ULARGE_INTEGER v42; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v43; // [rsp+68h] [rbp-98h] BYREF
  wchar_t *Str; // [rsp+70h] [rbp-90h]
  int v45; // [rsp+78h] [rbp-88h]
  _BYTE pData[32]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v47[16]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v48[16]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int *v49; // [rsp+C0h] [rbp-40h]
  __int64 v50; // [rsp+C8h] [rbp-38h]
  __int64 *v51; // [rsp+D0h] [rbp-30h]
  __int64 v52; // [rsp+D8h] [rbp-28h]
  int *v53; // [rsp+E0h] [rbp-20h]
  __int64 v54; // [rsp+E8h] [rbp-18h]
  ULARGE_INTEGER *p_FreeBytesAvailableToCaller; // [rsp+F0h] [rbp-10h]
  __int64 v56; // [rsp+F8h] [rbp-8h]
  int *v57; // [rsp+100h] [rbp+0h]
  __int64 v58; // [rsp+108h] [rbp+8h]
  ULARGE_INTEGER *v59; // [rsp+110h] [rbp+10h]
  __int64 v60; // [rsp+118h] [rbp+18h]
  WCHAR Buffer[264]; // [rsp+120h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+378h] [rbp+278h]

  v5 = Logging::LogEvent(&APPMODELSTATE_LOAD_APPHIVE_START);
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC9,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v5);
  v38 = 0;
  HivePath = StateSpace::GetHivePath(a1, v6, 0LL, &v38);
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
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v38);
      v12 = Heap;
      if ( !Heap )
      {
        v8 = -2147024882;
        v19 = 983LL;
LABEL_53:
        v20 = v8;
        goto LABEL_54;
      }
      v13 = StateSpace::GetHivePath(a1, v11, Heap, &v38);
      v8 = v13;
      if ( v13 < 0 )
      {
        v20 = (unsigned int)v13;
        v19 = 985LL;
LABEL_54:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v19,
          (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          (const char *)v20);
        goto LABEL_11;
      }
      AppKeyW = RegLoadAppKeyW(v12, a3, 0xF003Fu, 0, 0);
      if ( AppKeyW > 0 )
        AppKeyW = (unsigned __int16)AppKeyW | 0x80070000;
      v36 = AppKeyW;
      WinSqmIncrementDWORD(0LL, 11322LL, 1LL);
      if ( (v36 & 0x80000000) == 0 )
        goto LABEL_10;
      Logging::LogDataStoreError(L"StateSpace::LoadHive", v36);
      Logging::LogAppHiveLoadError(*(const unsigned __int16 **)(a1 + 24), v36);
      WinSqmSetDWORD(0LL, 11330LL, v36);
      WinSqmSetString(0LL, 11321LL, *(_QWORD *)(a1 + 24));
      v21 = (const char *)v36;
      if ( v36 + 2147024894 > 1 )
      {
LABEL_49:
        if ( (int)v21 >= 0
          || (wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x426,
                (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                v21),
              !v36) )
        {
LABEL_10:
          v8 = 0;
LABEL_11:
          AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v12);
          goto LABEL_12;
        }
        v8 = -2147009096;
        v19 = 1062LL;
        if ( v36 == -2147024894 )
          v8 = -2147020584;
        goto LABEL_53;
      }
      v45 = 0;
      v43 = 0LL;
      Str = 0LL;
      v22 = Common::StringBuffer::SetValueFromString((Common::StringBuffer *)&v43, v12);
      v23 = wil::details::in1diag3::Log_IfFailedMsg(
              retaddr,
              (void *)0x3F4,
              (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)v22,
              (int)"Path %ws.",
              (const char *)v12);
      v24 = Str;
      v37 = v23;
      if ( v23 >= 0 )
      {
        v25 = wcsrchr(Str, 0x5Cu);
        if ( v25 )
        {
          v37 = 0;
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
                    (int)"Path %ws.",
                    (const char *)v24);
          }
          v37 = v26;
        }
        else
        {
          v37 = -2147418113;
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x3FA,
            (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
            (const char *)0x8000FFFFLL);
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
        v39 = wil::details::in1diag3::Log_IfFailedMsg(
                retaddr,
                (void *)0x40F,
                (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                (const char *)v9,
                (int)"Path %ws WinPathLen %u.",
                (const char *)v12,
                WindowsDirectoryW);
        if ( v39 < 0 )
          goto LABEL_42;
      }
      else
      {
        v39 = 0;
      }
      if ( GetDiskFreeSpaceExW(Buffer, &v42, 0LL, 0LL) )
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
                (int)"Path %ws windowsPath %ws.",
                (const char *)v12,
                Buffer);
      }
      v39 = v32;
LABEL_42:
      v34 = wil::details::static_lazy<StateManagerTelemetry>::get(
              v31,
              (void (__cdecl *)())lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_)[1];
      if ( *(_DWORD *)v34 > 5u
        && (*(_QWORD *)(v34 + 16) & 0x400000000000LL) != 0
        && (*(_QWORD *)(v34 + 24) & 0x400000000000LL) == *(_QWORD *)(v34 + 24) )
      {
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v47, *(LPCWSTR *)(a1 + 24));
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v48, v12);
        v50 = 4LL;
        v51 = &v40;
        v49 = &v36;
        v53 = &v37;
        p_FreeBytesAvailableToCaller = &FreeBytesAvailableToCaller;
        v57 = &v39;
        v59 = &v42;
        v40 = FileAttributesW;
        v52 = 8LL;
        v54 = 4LL;
        v56 = 8LL;
        v58 = 4LL;
        v60 = 8LL;
        TlgWrite(v35, &unk_18020B548, 0LL, 0LL, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( v24 )
        Common::GlobalHeap::Free(v24);
      v21 = (const char *)v36;
      goto LABEL_49;
    }
    v18 = (unsigned int)HivePath;
    v17 = 980LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v17,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
    (const char *)v18);
LABEL_12:
  v15 = Logging::LogEvent(&APPMODELSTATE_LOAD_APPHIVE_STOP);
  if ( v15 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCF,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v15);
  return v8;
}
