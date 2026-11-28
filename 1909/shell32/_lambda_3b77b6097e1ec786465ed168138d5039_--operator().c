/*
 * XREFs of _lambda_3b77b6097e1ec786465ed168138d5039_::operator() @ 0x18011353C
 * Callers:
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x180203C10 (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??1StateRepositoryFileTypeAssocReader@@QEAA@XZ @ 0x1801BBFCC (--1StateRepositoryFileTypeAssocReader@@QEAA@XZ.c)
 *     ?UseUrlLookupCentennialAggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z @ 0x1801BEC10 (-UseUrlLookupCentennialAggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z.c)
 *     ?GetSupportedProtocols@StateRepositoryFileTypeAssocReader@@QEAAJPEAGK@Z @ 0x180205958 (-GetSupportedProtocols@StateRepositoryFileTypeAssocReader@@QEAAJPEAGK@Z.c)
 *     ?Init@StateRepositoryFileTypeAssocReader@@QEAAJPEBG0@Z @ 0x180205A70 (-Init@StateRepositoryFileTypeAssocReader@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall lambda_3b77b6097e1ec786465ed168138d5039_::operator()(__int64 *a1)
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
        (void *)0xB2B,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocelem.cpp",
        (const char *)(unsigned int)v7);
LABEL_15:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
      goto LABEL_16;
    }
    if ( v14 && v11 && *v11 == 46 )
    {
      v17 = 0LL;
      SupportedProtocols = StateRepositoryFileTypeAssocReader::Init(
                             (StateRepositoryFileTypeAssocReader *)&v17,
                             v14,
                             v11);
      v4 = SupportedProtocols;
      if ( SupportedProtocols < 0 )
      {
        v9 = 2864LL;
LABEL_11:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v9,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocelem.cpp",
          (const char *)(unsigned int)SupportedProtocols);
        StateRepositoryFileTypeAssocReader::~StateRepositoryFileTypeAssocReader((StateRepositoryFileTypeAssocReader *)&v17);
        goto LABEL_15;
      }
      SupportedProtocols = StateRepositoryFileTypeAssocReader::GetSupportedProtocols(
                             (StateRepositoryFileTypeAssocReader *)&v17,
                             (unsigned __int16 *)a1[1],
                             *(_DWORD *)a1[2]);
      v4 = SupportedProtocols;
      if ( SupportedProtocols < 0 )
      {
        v9 = 2865LL;
        goto LABEL_11;
      }
      QueryPerformanceCounter((LARGE_INTEGER *)a1[3]);
      FileExplorerAggregateTelemetry::UseUrlLookupCentennialAggregate(
        *(union _LARGE_INTEGER *)a1[4],
        *(union _LARGE_INTEGER *)a1[3],
        *(_DWORD *)a1[5]);
      *(_BYTE *)a1[6] = 1;
      StateRepositoryFileTypeAssocReader::~StateRepositoryFileTypeAssocReader((StateRepositoryFileTypeAssocReader *)&v17);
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
