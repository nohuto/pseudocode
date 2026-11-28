/*
 * XREFs of _lambda_03e53afe2926b5389d205013f38b4a4e_::operator() @ 0x1800E8B80
 * Callers:
 *     ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x180058F30 (-_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z.c)
 * Callees:
 *     SHParseDisplayName @ 0x18003A4C0 (SHParseDisplayName.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateParsingBindCtx@CShellExecute@@AEAA?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x1800594E0 (-CreateParsingBindCtx@CShellExecute@@AEAA-AV-$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMIDLIST_RELATIVE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x18014EBD0 (--1-$out_param_t@V-$unique_ptr@U_ITEMIDLIST_RELATIVE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMem.c)
 *     ??1StateRepositoryUseURLReader@@QEAA@XZ @ 0x18017604C (--1StateRepositoryUseURLReader@@QEAA@XZ.c)
 *     ?UseUrlLookupCentennialAggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z @ 0x180177958 (-UseUrlLookupCentennialAggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z.c)
 *     ?Init@StateRepositoryUseURLReader@@QEAAJPEBG0@Z @ 0x1801BBA84 (-Init@StateRepositoryUseURLReader@@QEAAJPEBG0@Z.c)
 *     ?QueryStateRepositoryForUseURL@StateRepositoryUseURLReader@@AEAAJPEA_N@Z @ 0x1801BBD70 (-QueryStateRepositoryForUseURL@StateRepositoryUseURLReader@@AEAAJPEA_N@Z.c)
 */

__int64 __fastcall lambda_03e53afe2926b5389d205013f38b4a4e_::operator()(_QWORD **a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  _QWORD *v4; // rax
  const WCHAR *v5; // rsi
  const WCHAR *v6; // rcx
  const unsigned __int16 *ExtensionW; // rax
  int v8; // eax
  __int64 v9; // rdx
  _QWORD *v10; // rax
  _QWORD *v11; // rax
  bool v12; // bl
  _QWORD *v14; // [rsp+38h] [rbp-9h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-1h] BYREF
  char v16; // [rsp+48h] [rbp+7h]
  bool v17; // [rsp+50h] [rbp+Fh] BYREF
  IBindCtx *pbc; // [rsp+58h] [rbp+17h] BYREF
  unsigned __int16 *v19; // [rsp+60h] [rbp+1Fh] BYREF
  __int64 v20; // [rsp+68h] [rbp+27h]
  __int64 v21; // [rsp+70h] [rbp+2Fh]
  __int128 v22; // [rsp+78h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  v20 = -1LL;
  v21 = -1LL;
  v2 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, unsigned __int16 **))(*(_QWORD *)**a1 + 24LL))(
         **a1,
         458756LL,
         0LL,
         &v19);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v4 = a1[1];
    v5 = &pszStart;
    v6 = &pszStart;
    if ( v4[30] )
      v6 = (const WCHAR *)v4[30];
    ExtensionW = PathFindExtensionW(v6);
    v22 = 0LL;
    v8 = StateRepositoryUseURLReader::Init((StateRepositoryUseURLReader *)&v22, v19, ExtensionW);
    v3 = v8;
    if ( v8 >= 0 )
    {
      v17 = 0;
      v8 = StateRepositoryUseURLReader::QueryStateRepositoryForUseURL((StateRepositoryUseURLReader *)&v22, &v17);
      v3 = v8;
      if ( v8 >= 0 )
      {
        if ( v17 )
        {
          CShellExecute::CreateParsingBindCtx((__int64)a1[1], (CThreadBindCtx **)&pbc, 1);
          v10 = a1[2];
          ppidl = 0LL;
          v14 = v10;
          v11 = a1[1];
          v16 = 1;
          if ( v11[31] )
            v5 = (const WCHAR *)v11[31];
          v12 = SHParseDisplayName(v5, pbc, &ppidl, 0, 0LL) >= 0;
          wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST_RELATIVE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST_RELATIVE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(&v14);
          if ( v12 )
          {
            *a1[3] = *a1[2];
            QueryPerformanceCounter((LARGE_INTEGER *)a1[4]);
            FileExplorerAggregateTelemetry::UseUrlLookupCentennialAggregate(
              *(union _LARGE_INTEGER *)a1[5],
              *(union _LARGE_INTEGER *)a1[4],
              0);
          }
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&pbc);
        }
        v3 = 0;
        goto LABEL_17;
      }
      v9 = 1637LL;
    }
    else
    {
      v9 = 1634LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\execute.cpp",
      (const char *)(unsigned int)v8);
LABEL_17:
    StateRepositoryUseURLReader::~StateRepositoryUseURLReader((StateRepositoryUseURLReader *)&v22);
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x65E,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\execute.cpp",
    (const char *)(unsigned int)v2);
LABEL_18:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  return v3;
}
