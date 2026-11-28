/*
 * XREFs of ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18000C4BC
 * Callers:
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18003BEC8 (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     GetWindowsDirectoryW @ 0x1800062B0 (GetWindowsDirectoryW.c)
 *     ?GetHivePath@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x18000C624 (-GetHivePath@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z.c)
 *     RegLoadAppKeyW @ 0x18000C7A0 (RegLoadAppKeyW.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x1800163D8 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800184A0 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     GetFileAttributesW @ 0x18002BF50 (GetFileAttributesW.c)
 *     GetLastError @ 0x180034EE0 (GetLastError.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x180039EE0 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18004174C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041F40 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18004287C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045008 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x180046C04 (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 *     GetDiskFreeSpaceExW @ 0x180071620 (GetDiskFreeSpaceExW.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x18007F84C (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 *     ?LogAppHiveLoadError@Logging@@SAJPEBGJ@Z @ 0x1800E12CC (-LogAppHiveLoadError@Logging@@SAJPEBGJ@Z.c)
 *     ?LogDataStoreError@Logging@@SAJPEBGJ@Z @ 0x1800E1344 (-LogDataStoreError@Logging@@SAJPEBGJ@Z.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$07@@U2@U3@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$07@@4545@Z @ 0x1800E3264 (--$Write@U-$_tlgWrapSz@G@@U1@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapperByVal@$07@@U2@U3@U2@U3@@-.c)
 *     ?CaseInsensitiveGetSubString@String@Common@@SAPEBGPEBGK0K@Z @ 0x1800E3E50 (-CaseInsensitiveGetSubString@String@Common@@SAPEBGPEBGK0K@Z.c)
 */

__int64 __fastcall StateSpace::LoadHive(__int64 a1, unsigned int a2, HKEY *a3)
{
  int v6; // eax
  int HivePath; // eax
  unsigned int v8; // edi
  unsigned int v9; // r15d
  WCHAR *Heap; // rax
  WCHAR *v11; // rbx
  LSTATUS AppKeyW; // eax
  unsigned int v13; // esi
  int v14; // eax
  __int64 v16; // rdx
  __int64 v17; // rdx
  const char *v18; // rax
  unsigned int v19; // eax
  int v20; // eax
  WCHAR *v21; // rdi
  int v22; // r12d
  wchar_t *v23; // rax
  signed int LastError; // eax
  UINT WindowsDirectoryW; // eax
  UINT v26; // r13d
  signed int v27; // eax
  const unsigned __int16 *v28; // r8
  int v29; // r15d
  signed int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // rcx
  const unsigned __int16 *SubString; // r13
  __int64 v34; // rcx
  int Reserved; // [rsp+20h] [rbp-E0h]
  int Reserveda; // [rsp+20h] [rbp-E0h]
  char *v37; // [rsp+28h] [rbp-D8h]
  DWORD v38; // [rsp+30h] [rbp-D0h]
  __int64 v39; // [rsp+40h] [rbp-C0h]
  DWORD FileAttributesW; // [rsp+70h] [rbp-90h] BYREF
  int v41; // [rsp+74h] [rbp-8Ch] BYREF
  int v42; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v43; // [rsp+7Ch] [rbp-84h] BYREF
  unsigned int v44; // [rsp+80h] [rbp-80h] BYREF
  ULARGE_INTEGER v45; // [rsp+88h] [rbp-78h] BYREF
  ULARGE_INTEGER FreeBytesAvailableToCaller; // [rsp+90h] [rbp-70h] BYREF
  __int64 v47; // [rsp+98h] [rbp-68h]
  __int64 QuadPart; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v49; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v50; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v51; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v52; // [rsp+C0h] [rbp-40h] BYREF
  wchar_t *Str[2]; // [rsp+C8h] [rbp-38h] BYREF
  int v54; // [rsp+D8h] [rbp-28h]
  WCHAR Buffer[264]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+238h]

  v47 = a1;
  v6 = Logging::LogEvent(&APPMODELSTATE_LOAD_APPHIVE_START);
  if ( v6 < 0 )
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xE7,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v6,
      (int)"LogEvent LOAD_APPHIVE_START",
      v37);
  FileAttributesW = 0;
  HivePath = StateSpace::GetHivePath(a1, a2, 0LL, &FileAttributesW);
  v8 = HivePath;
  if ( HivePath >= 0 )
  {
    v8 = -2147023537;
    v16 = 981LL;
  }
  else
  {
    v9 = -2147024774;
    if ( HivePath == -2147024774 )
    {
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * FileAttributesW);
      v11 = Heap;
      if ( Heap )
      {
        v8 = StateSpace::GetHivePath(a1, a2, Heap, &FileAttributesW);
        if ( (v8 & 0x80000000) == 0 )
        {
          AppKeyW = RegLoadAppKeyW(v11, a3, 0xF003Fu, 0, 0);
          v13 = AppKeyW;
          if ( AppKeyW > 0 )
            v13 = (unsigned __int16)AppKeyW | 0x80070000;
          WinSqmIncrementDWORD(0LL, 11322LL, 1LL);
          if ( (v13 & 0x80000000) != 0 )
          {
            Logging::LogDataStoreError((char *)L"StateSpace::LoadHive", v13);
            Logging::LogAppHiveLoadError(*(char **)(a1 + 24), v13);
            WinSqmSetDWORD(0LL, 11330LL, v13);
            WinSqmSetString(0LL, 11321LL, *(_QWORD *)(a1 + 24));
            if ( v13 + 2147024894 <= 1 )
            {
              v54 = 0;
              *(_OWORD *)Str = 0LL;
              v19 = Common::StringBuffer::SetValueFromString((Common::StringBuffer *)Str, v11);
              LODWORD(v37) = a2;
              v20 = wil::details::in1diag3::Log_IfFailedMsg(
                      retaddr,
                      (void *)0x3F9,
                      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                      (const char *)v19,
                      (__int64)"Persist %u path %ws",
                      v37);
              v21 = Str[1];
              v22 = v20;
              if ( v20 >= 0 )
              {
                v23 = wcsrchr(Str[1], 0x5Cu);
                if ( v23 )
                {
                  *v23 = 0;
                  if ( GetDiskFreeSpaceExW(v21, &FreeBytesAvailableToCaller, 0LL, 0LL) )
                  {
                    v22 = 0;
                  }
                  else
                  {
                    LastError = GetLastError();
                    if ( LastError > 0 )
                      LastError = (unsigned __int16)LastError | 0x80070000;
                    LODWORD(v37) = a2;
                    v22 = wil::details::in1diag3::Log_IfFailedMsg(
                            retaddr,
                            (void *)0x405,
                            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                            (const char *)(unsigned int)LastError,
                            (__int64)"GetDiskFreeSpaceEx %u path %ws",
                            v37,
                            v21);
                  }
                }
                else
                {
                  v22 = -2147418113;
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x3FF,
                    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                    (const char *)0x8000FFFFLL,
                    Reserved);
                }
              }
              FileAttributesW = GetFileAttributesW(v11);
              WindowsDirectoryW = GetWindowsDirectoryW(Buffer, 0x104u);
              v26 = WindowsDirectoryW;
              if ( WindowsDirectoryW - 1 <= 0x102 )
                goto LABEL_55;
              if ( !WindowsDirectoryW )
              {
                v27 = GetLastError();
                v9 = v27;
                if ( v27 > 0 )
                  v9 = (unsigned __int16)v27 | 0x80070000;
              }
              LODWORD(v37) = a2;
              v29 = wil::details::in1diag3::Log_IfFailedMsg(
                      retaddr,
                      (void *)0x416,
                      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                      (const char *)v9,
                      (__int64)"GetWindowsDirectory %u path %ws WinPathLen %u attrib %u",
                      v37,
                      v11,
                      v26,
                      FileAttributesW);
              if ( v29 >= 0 )
              {
LABEL_55:
                if ( GetDiskFreeSpaceExW(Buffer, &v45, 0LL, 0LL) )
                {
                  v29 = 0;
                }
                else
                {
                  v30 = GetLastError();
                  if ( v30 > 0 )
                    v30 = (unsigned __int16)v30 | 0x80070000;
                  LODWORD(v39) = FileAttributesW;
                  LODWORD(v37) = a2;
                  v29 = wil::details::in1diag3::Log_IfFailedMsg(
                          retaddr,
                          (void *)0x41D,
                          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                          (const char *)(unsigned int)v30,
                          (__int64)"GetDiskFreeSpaceEx %u path %ws windowsPath %ws  attrib %u",
                          v37,
                          v11,
                          Buffer,
                          v39);
                }
              }
              v31 = -1LL;
              do
                ++v31;
              while ( v11[v31] );
              SubString = Common::String::CaseInsensitiveGetSubString(v11, v31, v28, 0xAu);
              if ( !SubString )
                SubString = v11;
              v34 = *(_QWORD *)(wil::details::static_lazy<StateManagerTelemetry>::get(
                                  v32,
                                  _lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_)
                              + 8);
              if ( *(_DWORD *)v34 > 2u
                && (*(_QWORD *)(v34 + 16) & 0x400000000000LL) != 0
                && (*(_QWORD *)(v34 + 24) & 0x400000000000LL) == *(_QWORD *)(v34 + 24) )
              {
                QuadPart = v45.QuadPart;
                v49 = FreeBytesAvailableToCaller.QuadPart;
                v50 = FileAttributesW;
                v41 = v29;
                v42 = v22;
                v43 = v13;
                v52 = *(_QWORD *)(v47 + 24);
                v44 = a2;
                v51 = (__int64)SubString;
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                  v34,
                  (int)&dword_180256BB8,
                  (__int64)&v52,
                  (__int64)&v51,
                  (__int64)&v44,
                  (__int64)&v43,
                  (__int64)&v50,
                  (__int64)&v42,
                  (__int64)&v49,
                  (__int64)&v41,
                  (__int64)&QuadPart);
              }
              if ( v21 )
                Common::GlobalHeap::Free(v21);
            }
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x43A,
              (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)v13,
              Reserved);
            v8 = -2147020584;
            if ( v13 != -2147024894 )
              v8 = -2147009096;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x43A,
              (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)v8,
              Reserveda);
          }
          else
          {
            v8 = 0;
          }
          goto LABEL_11;
        }
        v17 = 989LL;
        v38 = FileAttributesW;
        v18 = "GetHivePath %u size %u";
      }
      else
      {
        v8 = -2147024882;
        v38 = FileAttributesW;
        v17 = 986LL;
        v18 = "Persist %u size %u";
      }
      LODWORD(v37) = a2;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)v17,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)v8,
        (int)v18,
        v37,
        v38);
LABEL_11:
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v11);
      goto LABEL_12;
    }
    v16 = 983LL;
  }
  LODWORD(v37) = a2;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)v16,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
    (const char *)v8,
    (int)"GetHivePath %u",
    v37);
LABEL_12:
  v14 = Logging::LogEvent(&APPMODELSTATE_LOAD_APPHIVE_STOP);
  if ( v14 < 0 )
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xEE,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v14,
      (int)"LogEvent LOAD_APPHIVE_STOP",
      v37);
  return v8;
}
