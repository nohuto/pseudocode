/*
 * XREFs of _lambda_3dc2831a06442bee913c587419d528ea_::operator() @ 0x18011A980
 * Callers:
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x180200E40 (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??1StateRepositoryUseURLReader@@QEAA@XZ @ 0x1801BA2FC (--1StateRepositoryUseURLReader@@QEAA@XZ.c)
 *     ?UseUrlLookupCentennialAggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z @ 0x1801BC61C (-UseUrlLookupCentennialAggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z.c)
 *     ?GetSupportedProtocols@StateRepositoryUseURLReader@@QEAAJPEAGK@Z @ 0x18020278C (-GetSupportedProtocols@StateRepositoryUseURLReader@@QEAAJPEAGK@Z.c)
 *     ?Init@StateRepositoryUseURLReader@@QEAAJPEBG0@Z @ 0x1802028AC (-Init@StateRepositoryUseURLReader@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall lambda_3dc2831a06442bee913c587419d528ea_::operator()(__int64 *a1)
{
  __int64 v1; // rax
  __int64 v3; // rbx
  int v4; // ebx
  __int64 v5; // rax
  __int64 v6; // rbx
  int v7; // eax
  int SupportedProtocols; // eax
  __int64 v9; // rdx
  unsigned __int16 *v11; // [rsp+30h] [rbp-50h] BYREF
  __int64 v12; // [rsp+38h] [rbp-48h]
  __int64 v13; // [rsp+40h] [rbp-40h]
  unsigned __int16 *v14; // [rsp+48h] [rbp-38h] BYREF
  __int64 v15; // [rsp+50h] [rbp-30h]
  __int64 v16; // [rsp+58h] [rbp-28h]
  __int128 v17; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v1 = *a1;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v3 = *(_QWORD *)(v1 + 40);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  v15 = -1LL;
  v16 = -1LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, unsigned __int16 **))(*(_QWORD *)(v3 + 8) + 24LL))(
         v3 + 8,
         458756LL,
         0LL,
         &v14);
  if ( v4 >= 0 )
  {
    v5 = *a1;
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    v6 = *(_QWORD *)(v5 + 40);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
    v12 = -1LL;
    v13 = -1LL;
    v7 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)(v6 + 32) + 40LL))(v6 + 32, &v11);
    v4 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2841LL,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocelem.cpp",
        (const char *)(unsigned int)v7);
LABEL_15:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
      goto LABEL_16;
    }
    if ( v14 && v11 && *v11 == 46 )
    {
      v17 = 0LL;
      SupportedProtocols = StateRepositoryUseURLReader::Init((StateRepositoryUseURLReader *)&v17, v14, v11);
      v4 = SupportedProtocols;
      if ( SupportedProtocols < 0 )
      {
        v9 = 2846LL;
LABEL_11:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v9,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocelem.cpp",
          (const char *)(unsigned int)SupportedProtocols);
        StateRepositoryUseURLReader::~StateRepositoryUseURLReader((StateRepositoryUseURLReader *)&v17);
        goto LABEL_15;
      }
      SupportedProtocols = StateRepositoryUseURLReader::GetSupportedProtocols(
                             (StateRepositoryUseURLReader *)&v17,
                             (unsigned __int16 *)a1[1],
                             *(_DWORD *)a1[2]);
      v4 = SupportedProtocols;
      if ( SupportedProtocols < 0 )
      {
        v9 = 2847LL;
        goto LABEL_11;
      }
      QueryPerformanceCounter((LARGE_INTEGER *)a1[3]);
      FileExplorerAggregateTelemetry::UseUrlLookupCentennialAggregate(
        *(union _LARGE_INTEGER *)a1[4],
        *(union _LARGE_INTEGER *)a1[3],
        *(_DWORD *)a1[5]);
      *(_BYTE *)a1[6] = 1;
      StateRepositoryUseURLReader::~StateRepositoryUseURLReader((StateRepositoryUseURLReader *)&v17);
    }
    v4 = -2147024894;
    if ( *(_WORD *)a1[1] )
      v4 = 0;
    goto LABEL_15;
  }
LABEL_16:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  return (unsigned int)v4;
}
