/*
 * XREFs of _lambda_a6f654c57d83ec7ff0312048a633fb0a_::operator() @ 0x1801BC05C
 * Callers:
 *     ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x18008DB00 (-_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CreateParsingBindCtx@CShellExecute@@AEAA?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x18008E4B0 (-CreateParsingBindCtx@CShellExecute@@AEAA-AV-$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z.c)
 *     SHParseDisplayName @ 0x1800A2770 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??1StateRepositoryFileTypeAssocReader@@QEAA@XZ @ 0x1801BBFCC (--1StateRepositoryFileTypeAssocReader@@QEAA@XZ.c)
 *     ?UseUrlLookupCentennialAggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z @ 0x1801BEC10 (-UseUrlLookupCentennialAggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z.c)
 *     ?Init@StateRepositoryFileTypeAssocReader@@QEAAJPEBG0@Z @ 0x180205A70 (-Init@StateRepositoryFileTypeAssocReader@@QEAAJPEBG0@Z.c)
 *     ?QueryStateRepositoryForUseURL@StateRepositoryFileTypeAssocReader@@AEAAJPEA_N@Z @ 0x180205E2C (-QueryStateRepositoryForUseURL@StateRepositoryFileTypeAssocReader@@AEAAJPEA_N@Z.c)
 */

__int64 __fastcall lambda_a6f654c57d83ec7ff0312048a633fb0a_::operator()(_QWORD **a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  _QWORD *v4; // rax
  const WCHAR *v5; // rsi
  const WCHAR *v6; // rcx
  const unsigned __int16 *ExtensionW; // rax
  int v8; // eax
  __int64 v9; // rdx
  void **v10; // rax
  _QWORD *v11; // rax
  bool v12; // bl
  void *v13; // rcx
  void **v15; // [rsp+38h] [rbp-9h]
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-1h] BYREF
  char v17; // [rsp+48h] [rbp+7h]
  bool v18; // [rsp+50h] [rbp+Fh] BYREF
  IBindCtx *pbc; // [rsp+58h] [rbp+17h] BYREF
  unsigned __int16 *v20; // [rsp+60h] [rbp+1Fh] BYREF
  __int64 v21; // [rsp+68h] [rbp+27h]
  __int64 v22; // [rsp+70h] [rbp+2Fh]
  __int128 v23; // [rsp+78h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  v21 = -1LL;
  v22 = -1LL;
  v2 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, unsigned __int16 **))(*(_QWORD *)**a1 + 24LL))(
         **a1,
         458756LL,
         0LL,
         &v20);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v4 = a1[1];
    v5 = &pszStart;
    v6 = &pszStart;
    if ( v4[31] )
      v6 = (const WCHAR *)v4[31];
    ExtensionW = PathFindExtensionW(v6);
    v23 = 0LL;
    v8 = StateRepositoryFileTypeAssocReader::Init((StateRepositoryFileTypeAssocReader *)&v23, v20, ExtensionW);
    v3 = v8;
    if ( v8 >= 0 )
    {
      v18 = 0;
      v8 = StateRepositoryFileTypeAssocReader::QueryStateRepositoryForUseURL(
             (StateRepositoryFileTypeAssocReader *)&v23,
             &v18);
      v3 = v8;
      if ( v8 >= 0 )
      {
        if ( v18 )
        {
          CShellExecute::CreateParsingBindCtx((__int64)a1[1], (__int64 *)&pbc, 1);
          v10 = (void **)a1[2];
          ppidl = 0LL;
          v15 = v10;
          v11 = a1[1];
          v17 = 1;
          if ( v11[32] )
            v5 = (const WCHAR *)v11[32];
          v12 = SHParseDisplayName(v5, pbc, &ppidl, 0, 0LL) >= 0;
          if ( v17 )
          {
            v13 = *v15;
            *v15 = ppidl;
            if ( v13 )
              CoTaskMemFree(v13);
          }
          if ( v12 )
          {
            *a1[3] = *a1[2];
            QueryPerformanceCounter((LARGE_INTEGER *)a1[4]);
            FileExplorerAggregateTelemetry::UseUrlLookupCentennialAggregate(
              *(union _LARGE_INTEGER *)a1[5],
              *(union _LARGE_INTEGER *)a1[4],
              0);
          }
          Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&pbc);
        }
        v3 = 0;
        goto LABEL_20;
      }
      v9 = 1781LL;
    }
    else
    {
      v9 = 1778LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\execute.cpp",
      (const char *)(unsigned int)v8);
LABEL_20:
    StateRepositoryFileTypeAssocReader::~StateRepositoryFileTypeAssocReader((HSTRING *)&v23);
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x6EE,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\execute.cpp",
    (const char *)(unsigned int)v2);
LABEL_21:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  return v3;
}
