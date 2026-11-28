/*
 * XREFs of ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180008EB4
 * Callers:
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180008C44 (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     _TlgWrite @ 0x180006168 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180006E04 (_TlgCreateWsz.c)
 *     ?GetHivePath@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x1800093E4 (-GetHivePath@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z.c)
 *     ??1?$AutoPtrRtlHeap@Utag_STATE_ENUM_ITEM@@@@QEAA@XZ @ 0x1800094E0 (--1-$AutoPtrRtlHeap@Utag_STATE_ENUM_ITEM@@@@QEAA@XZ.c)
 *     RegLoadAppKeyW @ 0x1800094F0 (RegLoadAppKeyW.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x180009DA4 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFAC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x18000C1B8 (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180020358 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180026F58 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     GetFileAttributesW @ 0x18002F790 (GetFileAttributesW.c)
 *     GetLastError @ 0x180043F20 (GetLastError.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x180046378 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     GetWindowsDirectoryW @ 0x180067320 (GetWindowsDirectoryW.c)
 *     GetDiskFreeSpaceExW @ 0x18006F3B0 (GetDiskFreeSpaceExW.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     wil::details::lambda_call__lambda_d63ffb1015535a097a2a550b8dbdc9aa___::_lambda_call__lambda_d63ffb1015535a097a2a550b8dbdc9aa___ @ 0x18008F6BC (wil--details--lambda_call__lambda_d63ffb1015535a097a2a550b8dbdc9aa___--_lambda_call__lambda_d63f.c)
 *     ?LogAppHiveLoadError@Logging@@SAJPEBGJ@Z @ 0x1800DA1B4 (-LogAppHiveLoadError@Logging@@SAJPEBGJ@Z.c)
 *     ?LogDataStoreError@Logging@@SAJPEBGJ@Z @ 0x1800DA1FC (-LogDataStoreError@Logging@@SAJPEBGJ@Z.c)
 */

__int64 __fastcall StateSpace::LoadHive(__int64 a1, __int64 a2, HKEY *a3)
{
  int v5; // eax
  __int64 v6; // rdx
  int HivePath; // eax
  unsigned int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // r9
  unsigned int v11; // esi
  const WCHAR *Heap; // rax
  __int64 v13; // rdx
  const WCHAR *v14; // rbx
  __int64 v15; // rdx
  int v16; // eax
  unsigned __int64 v17; // r9
  int AppKeyW; // eax
  const char *v19; // r9
  unsigned int v20; // eax
  int v21; // eax
  wchar_t *v22; // rdi
  wchar_t *v23; // rax
  int v24; // eax
  signed int LastError; // eax
  __int64 FileAttributesW; // r12
  UINT WindowsDirectoryW; // eax
  UINT v28; // r14d
  signed int v29; // eax
  __int64 v30; // rcx
  int v31; // eax
  signed int v32; // eax
  __int64 v33; // r10
  TraceLoggingHProvider v34; // r10
  int Reserved; // [rsp+20h] [rbp-E0h]
  int Reserveda; // [rsp+20h] [rbp-E0h]
  unsigned int v38; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v39[4]; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v40; // [rsp+48h] [rbp-B8h] BYREF
  int v41; // [rsp+4Ch] [rbp-B4h] BYREF
  int v42; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v43; // [rsp+58h] [rbp-A8h] BYREF
  ULARGE_INTEGER FreeBytesAvailableToCaller; // [rsp+60h] [rbp-A0h] BYREF
  ULARGE_INTEGER v45; // [rsp+68h] [rbp-98h] BYREF
  const WCHAR *v46; // [rsp+70h] [rbp-90h] BYREF
  __int64 v47; // [rsp+78h] [rbp-88h] BYREF
  wchar_t *Str; // [rsp+80h] [rbp-80h]
  int v49; // [rsp+88h] [rbp-78h]
  _BYTE pData[32]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v51[16]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v52[16]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int *v53; // [rsp+D0h] [rbp-30h]
  __int64 v54; // [rsp+D8h] [rbp-28h]
  __int64 *v55; // [rsp+E0h] [rbp-20h]
  __int64 v56; // [rsp+E8h] [rbp-18h]
  int *v57; // [rsp+F0h] [rbp-10h]
  __int64 v58; // [rsp+F8h] [rbp-8h]
  ULARGE_INTEGER *p_FreeBytesAvailableToCaller; // [rsp+100h] [rbp+0h]
  __int64 v60; // [rsp+108h] [rbp+8h]
  int *v61; // [rsp+110h] [rbp+10h]
  __int64 v62; // [rsp+118h] [rbp+18h]
  ULARGE_INTEGER *v63; // [rsp+120h] [rbp+20h]
  __int64 v64; // [rsp+128h] [rbp+28h]
  WCHAR Buffer[264]; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+388h] [rbp+288h]

  v5 = Logging::LogEvent(&APPMODELSTATE_LOAD_APPHIVE_START);
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v5,
      Reserved);
  v39[1] = 1;
  v40 = 0;
  HivePath = StateSpace::GetHivePath(a1, v6, 0LL, &v40);
  v8 = HivePath;
  if ( HivePath < 0 )
  {
    v11 = -2147024774;
    if ( HivePath != -2147024774 )
    {
      v10 = (unsigned int)HivePath;
      v9 = 980LL;
      goto LABEL_7;
    }
    Heap = (const WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v40);
    v46 = Heap;
    v14 = Heap;
    if ( Heap )
    {
      v16 = StateSpace::GetHivePath(a1, v13, Heap, &v40);
      v8 = v16;
      if ( v16 < 0 )
      {
        v17 = (unsigned int)v16;
        v15 = 985LL;
LABEL_48:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v15,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          (const char *)v17,
          Reserved);
LABEL_50:
        AutoPtrRtlHeap<tag_STATE_ENUM_ITEM>::~AutoPtrRtlHeap<tag_STATE_ENUM_ITEM>(&v46);
        goto LABEL_51;
      }
      AppKeyW = RegLoadAppKeyW(v14, a3, 0xF003Fu, 0, 0);
      if ( AppKeyW > 0 )
        AppKeyW = (unsigned __int16)AppKeyW | 0x80070000;
      v38 = AppKeyW;
      WinSqmIncrementDWORD(0LL, 11322LL, 1LL);
      if ( (v38 & 0x80000000) == 0 )
        goto LABEL_49;
      Logging::LogDataStoreError(L"StateSpace::LoadHive", v38);
      Logging::LogAppHiveLoadError(*(const unsigned __int16 **)(a1 + 24), v38);
      WinSqmSetDWORD(0LL, 11330LL, v38);
      WinSqmSetString(0LL, 11321LL, *(_QWORD *)(a1 + 24));
      v19 = (const char *)v38;
      if ( v38 + 2147024894 <= 1 )
      {
        v49 = 0;
        v47 = 0LL;
        Str = 0LL;
        v20 = Common::StringBuffer::SetValueFromString((Common::StringBuffer *)&v47, v14);
        v21 = wil::details::in1diag3::Log_IfFailedMsg(
                retaddr,
                (void *)0x3F4,
                (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                (const char *)v20,
                (__int64)"Path %ws.",
                (const char *)v14);
        v22 = Str;
        v41 = v21;
        if ( v21 >= 0 )
        {
          v23 = wcsrchr(Str, 0x5Cu);
          if ( v23 )
          {
            *v23 = 0;
            if ( GetDiskFreeSpaceExW(v22, &FreeBytesAvailableToCaller, 0LL, 0LL) )
            {
              v24 = 0;
            }
            else
            {
              LastError = GetLastError();
              if ( LastError > 0 )
                LastError = (unsigned __int16)LastError | 0x80070000;
              v24 = wil::details::in1diag3::Log_IfFailedMsg(
                      retaddr,
                      (void *)0x3FF,
                      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                      (const char *)(unsigned int)LastError,
                      (__int64)"Path %ws.",
                      (const char *)v22);
            }
            v41 = v24;
          }
          else
          {
            v41 = -2147418113;
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x3FA,
              (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)0x8000FFFFLL,
              Reserveda);
          }
        }
        FileAttributesW = GetFileAttributesW(v14);
        WindowsDirectoryW = GetWindowsDirectoryW(Buffer, 0x104u);
        v28 = WindowsDirectoryW;
        if ( WindowsDirectoryW - 1 <= 0x102 )
          goto LABEL_54;
        if ( !WindowsDirectoryW )
        {
          v29 = GetLastError();
          v11 = v29;
          if ( v29 > 0 )
            v11 = (unsigned __int16)v29 | 0x80070000;
        }
        v42 = wil::details::in1diag3::Log_IfFailedMsg(
                retaddr,
                (void *)0x40F,
                (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                (const char *)v11,
                (__int64)"Path %ws WinPathLen %u.",
                (const char *)v14,
                v28);
        if ( v42 >= 0 )
        {
LABEL_54:
          if ( GetDiskFreeSpaceExW(Buffer, &v45, 0LL, 0LL) )
          {
            v31 = 0;
          }
          else
          {
            v32 = GetLastError();
            if ( v32 > 0 )
              v32 = (unsigned __int16)v32 | 0x80070000;
            v31 = wil::details::in1diag3::Log_IfFailedMsg(
                    retaddr,
                    (void *)0x414,
                    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                    (const char *)(unsigned int)v32,
                    (__int64)"Path %ws windowsPath %ws.",
                    (const char *)v14,
                    Buffer);
          }
          v42 = v31;
        }
        v33 = *(_QWORD *)(wil::details::static_lazy<StateManagerTelemetry>::get(
                            v30,
                            lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_)
                        + 8);
        if ( *(_DWORD *)v33 > 5u
          && (*(_QWORD *)(v33 + 16) & 0x400000000000LL) != 0
          && (*(_QWORD *)(v33 + 24) & 0x400000000000LL) == *(_QWORD *)(v33 + 24) )
        {
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, *(LPCWSTR *)(a1 + 24));
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v52, v14);
          v54 = 4LL;
          v55 = &v43;
          v53 = &v38;
          v57 = &v41;
          p_FreeBytesAvailableToCaller = &FreeBytesAvailableToCaller;
          v61 = &v42;
          v63 = &v45;
          v43 = FileAttributesW;
          v56 = 8LL;
          v58 = 4LL;
          v60 = 8LL;
          v62 = 4LL;
          v64 = 8LL;
          TlgWrite(v34, &unk_18023A750, 0LL, 0LL, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        if ( v22 )
          Common::GlobalHeap::Free(v22);
        v19 = (const char *)v38;
      }
      if ( (int)v19 >= 0
        || (wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x426,
              (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              v19,
              Reserveda),
            !v38) )
      {
LABEL_49:
        v8 = 0;
        goto LABEL_50;
      }
      v8 = -2147009096;
      v15 = 1062LL;
      if ( v38 == -2147024894 )
        v8 = -2147020584;
    }
    else
    {
      v8 = -2147024882;
      v15 = 983LL;
    }
    v17 = v8;
    goto LABEL_48;
  }
  v8 = -2147023537;
  v9 = 979LL;
  v10 = 2147943759LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
    (const char *)v10,
    Reserved);
LABEL_51:
  wil::details::lambda_call__lambda_d63ffb1015535a097a2a550b8dbdc9aa___::_lambda_call__lambda_d63ffb1015535a097a2a550b8dbdc9aa___(v39);
  return v8;
}
