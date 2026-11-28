/*
 * XREFs of ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18000560C
 * Callers:
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180014608 (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?GetHivePath@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x180005770 (-GetHivePath@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z.c)
 *     RegLoadAppKeyW @ 0x1800058E0 (RegLoadAppKeyW.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005C9C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x180005D5C (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180010F2C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x180016540 (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x180018868 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180019B18 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     GetLastError @ 0x18002CF50 (GetLastError.c)
 *     GetFileAttributesW @ 0x180030770 (GetFileAttributesW.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x18003DBB4 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     GetWindowsDirectoryW @ 0x180058850 (GetWindowsDirectoryW.c)
 *     GetDiskFreeSpaceExW @ 0x180078170 (GetDiskFreeSpaceExW.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x180086DAC (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     ?LogAppHiveLoadError@Logging@@SAJPEBGJ@Z @ 0x180103B6C (-LogAppHiveLoadError@Logging@@SAJPEBGJ@Z.c)
 *     ?LogDataStoreError@Logging@@SAJPEBGJ@Z @ 0x180103BE4 (-LogDataStoreError@Logging@@SAJPEBGJ@Z.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$07@@U2@U3@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$07@@4545@Z @ 0x180105B04 (--$Write@U-$_tlgWrapSz@G@@U1@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapperByVal@$07@@U2@U3@U2@U3@@-.c)
 *     ?CaseInsensitiveGetSubString@String@Common@@SAPEBGPEBGK0K@Z @ 0x1801066F0 (-CaseInsensitiveGetSubString@String@Common@@SAPEBGPEBGK0K@Z.c)
 */

__int64 __fastcall StateSpace::LoadHive(__int64 a1, unsigned int a2, HKEY *a3)
{
  int v6; // eax
  int HivePath; // eax
  unsigned int v8; // edi
  unsigned int v9; // r14d
  WCHAR *Heap; // rax
  WCHAR *v11; // rbx
  LSTATUS AppKeyW; // eax
  unsigned int v13; // edi
  int v14; // eax
  __int64 v16; // rdx
  __int64 v17; // rdx
  const char *v18; // rax
  unsigned int v19; // eax
  int v20; // eax
  WCHAR *v21; // r15
  int v22; // r12d
  wchar_t *v23; // rax
  signed int LastError; // eax
  UINT WindowsDirectoryW; // eax
  UINT v26; // r13d
  signed int v27; // eax
  const unsigned __int16 *v28; // r8
  int v29; // r14d
  signed int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // rcx
  const unsigned __int16 *SubString; // r13
  __int64 v34; // rcx
  int v35; // eax
  int Reserved; // [rsp+20h] [rbp-E0h]
  int Reserveda; // [rsp+20h] [rbp-E0h]
  char *v38; // [rsp+28h] [rbp-D8h]
  DWORD v39; // [rsp+30h] [rbp-D0h]
  __int64 v40; // [rsp+40h] [rbp-C0h]
  DWORD FileAttributesW; // [rsp+70h] [rbp-90h] BYREF
  int v42; // [rsp+74h] [rbp-8Ch] BYREF
  int v43; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v44; // [rsp+7Ch] [rbp-84h] BYREF
  unsigned int v45; // [rsp+80h] [rbp-80h] BYREF
  ULARGE_INTEGER v46; // [rsp+88h] [rbp-78h] BYREF
  ULARGE_INTEGER FreeBytesAvailableToCaller; // [rsp+90h] [rbp-70h] BYREF
  __int64 v48; // [rsp+98h] [rbp-68h]
  __int64 QuadPart; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v50; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v51; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v52; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v53; // [rsp+C0h] [rbp-40h] BYREF
  wchar_t *Str[2]; // [rsp+C8h] [rbp-38h] BYREF
  int v55; // [rsp+D8h] [rbp-28h]
  WCHAR Buffer[264]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+238h]

  v48 = a1;
  v6 = Logging::LogEvent(&APPMODELSTATE_LOAD_APPHIVE_START);
  if ( v6 < 0 )
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xE7,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v6,
      (int)"LogEvent LOAD_APPHIVE_START",
      v38);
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
              v55 = 0;
              *(_OWORD *)Str = 0LL;
              v19 = Common::StringBuffer::SetValueFromString((Common::StringBuffer *)Str, v11);
              LODWORD(v38) = a2;
              v20 = wil::details::in1diag3::Log_IfFailedMsg(
                      retaddr,
                      (void *)0x3F9,
                      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                      (const char *)v19,
                      (__int64)"Persist %u path %ws",
                      v38);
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
                    LODWORD(v38) = a2;
                    v22 = wil::details::in1diag3::Log_IfFailedMsg(
                            retaddr,
                            (void *)0x405,
                            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                            (const char *)(unsigned int)LastError,
                            (__int64)"GetDiskFreeSpaceEx %u path %ws",
                            v38,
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
                goto LABEL_54;
              if ( !WindowsDirectoryW )
              {
                v27 = GetLastError();
                v9 = v27;
                if ( v27 > 0 )
                  v9 = (unsigned __int16)v27 | 0x80070000;
              }
              LODWORD(v38) = a2;
              v29 = wil::details::in1diag3::Log_IfFailedMsg(
                      retaddr,
                      (void *)0x416,
                      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                      (const char *)v9,
                      (__int64)"GetWindowsDirectory %u path %ws WinPathLen %u attrib %u",
                      v38,
                      v11,
                      v26,
                      FileAttributesW);
              if ( v29 >= 0 )
              {
LABEL_54:
                if ( GetDiskFreeSpaceExW(Buffer, &v46, 0LL, 0LL) )
                {
                  v29 = 0;
                }
                else
                {
                  v30 = GetLastError();
                  if ( v30 > 0 )
                    v30 = (unsigned __int16)v30 | 0x80070000;
                  LODWORD(v40) = FileAttributesW;
                  LODWORD(v38) = a2;
                  v29 = wil::details::in1diag3::Log_IfFailedMsg(
                          retaddr,
                          (void *)0x41D,
                          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                          (const char *)(unsigned int)v30,
                          (__int64)"GetDiskFreeSpaceEx %u path %ws windowsPath %ws  attrib %u",
                          v38,
                          v11,
                          Buffer,
                          v40);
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
                QuadPart = v46.QuadPart;
                v50 = FreeBytesAvailableToCaller.QuadPart;
                v51 = FileAttributesW;
                v42 = v29;
                v43 = v22;
                v44 = v13;
                v53 = *(_QWORD *)(v48 + 24);
                v45 = a2;
                v52 = (__int64)SubString;
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                  v34,
                  (int)&dword_18027EF7B,
                  (__int64)&v53,
                  (__int64)&v52,
                  (__int64)&v45,
                  (__int64)&v44,
                  (__int64)&v51,
                  (__int64)&v43,
                  (__int64)&v50,
                  (__int64)&v42,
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
            v35 = CommonHelper::ConvertToStateError(v13, -2147009096);
            v8 = v35;
            if ( v35 < 0 )
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x43A,
                (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                (const char *)(unsigned int)v35,
                Reserveda);
          }
          else
          {
            v8 = 0;
          }
          goto LABEL_11;
        }
        v17 = 989LL;
        v39 = FileAttributesW;
        v18 = "GetHivePath %u size %u";
      }
      else
      {
        v8 = -2147024882;
        v39 = FileAttributesW;
        v17 = 986LL;
        v18 = "Persist %u size %u";
      }
      LODWORD(v38) = a2;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)v17,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)v8,
        (int)v18,
        v38,
        v39);
LABEL_11:
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v11);
      goto LABEL_12;
    }
    v16 = 983LL;
  }
  LODWORD(v38) = a2;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)v16,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
    (const char *)v8,
    (int)"GetHivePath %u",
    v38);
LABEL_12:
  v14 = Logging::LogEvent(&APPMODELSTATE_LOAD_APPHIVE_STOP);
  if ( v14 < 0 )
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xEE,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v14,
      (int)"LogEvent LOAD_APPHIVE_STOP",
      v38);
  return v8;
}
