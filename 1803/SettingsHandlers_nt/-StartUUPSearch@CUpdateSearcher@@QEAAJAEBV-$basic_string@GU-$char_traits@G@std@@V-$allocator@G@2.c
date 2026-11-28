/*
 * XREFs of ?StartUUPSearch@CUpdateSearcher@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$function@$$A6AXAEAV?$CComPtr@UIUpdateCollection@@@ATL@@J@Z@3@W4SEARCH_TYPE@1@@Z @ 0x180076AD8
 * Callers:
 *     ?BeginSearch@CDataDeployment@@UEAAJP6AJPEAX@ZQEAX@Z @ 0x180225C40 (-BeginSearch@CDataDeployment@@UEAAJP6AJPEAX@ZQEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ??1?$function@$$A6AJXZ@std@@QEAA@XZ @ 0x180022124 (--1-$function@$$A6AJXZ@std@@QEAA@XZ.c)
 *     ?_Tidy@?$_Func_class@EV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18007BC68 (-_Tidy@-$_Func_class@EV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800E3CC8 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?THROW_HR_IF_FAILED@@YAXJ@Z @ 0x1802261AC (-THROW_HR_IF_FAILED@@YAXJ@Z.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1802311A8 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ??0?$CComPtrBase@UIUpdateSession@@@ATL@@IEAA@PEAUIUpdateSession@@@Z @ 0x1802354D0 (--0-$CComPtrBase@UIUpdateSession@@@ATL@@IEAA@PEAUIUpdateSession@@@Z.c)
 *     ?CreateUpdateSearcher@WUUtil@@YA?AV?$CComPtr@UIUpdateSearcher@@@ATL@@V?$CComPtr@UIUpdateSession@@@3@_N@Z @ 0x180251E44 (-CreateUpdateSearcher@WUUtil@@YA-AV-$CComPtr@UIUpdateSearcher@@@ATL@@V-$CComPtr@UIUpdateSession@.c)
 *     ?BeginSearch@@YA?AV?$CComPtr@UISearchJob@@@ATL@@V?$CComPtr@UIUpdateSearcher@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$CComPtr@VCSearchCompletedCallback@@@2@@Z @ 0x18025213C (-BeginSearch@@YA-AV-$CComPtr@UISearchJob@@@ATL@@V-$CComPtr@UIUpdateSearcher@@@2@AEBV-$basic_stri.c)
 *     ?CreateInstance@CSearchCompletedCallback@@SA?AV?$CComPtr@VCSearchCompletedCallback@@@ATL@@AEBV?$function@$$A6AJPEAUISearchJob@@@Z@std@@@Z @ 0x1802522C0 (-CreateInstance@CSearchCompletedCallback@@SA-AV-$CComPtr@VCSearchCompletedCallback@@@ATL@@AEBV-$.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CUpdateSearcher::StartUUPSearch(LONGLONG a1, __int64 a2, __int64 a3)
{
  RTL_SRWLOCK *v4; // rbx
  unsigned int v6; // r13d
  _QWORD *v7; // r12
  __int64 v8; // r8
  struct IUnknown **updated; // rax
  int v10; // eax
  int v11; // eax
  __int64 (__fastcall ***v12)(_QWORD, LONGLONG); // rcx
  __int64 (__fastcall *v13)(_QWORD, LONGLONG); // rax
  __int64 v14; // rax
  struct IUnknown **v15; // rax
  struct IUnknown **v16; // rax
  _DWORD *v17; // r14
  RTL_SRWLOCK *v18; // rcx
  _BYTE v19[8]; // [rsp+20h] [rbp-C8h] BYREF
  int v20; // [rsp+28h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+30h] [rbp-B8h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-B0h]
  __int64 v23; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+48h] [rbp-A0h]
  LONGLONG v25; // [rsp+50h] [rbp-98h]
  VARIANTARG pvarg; // [rsp+58h] [rbp-90h] BYREF
  __int64 v27; // [rsp+70h] [rbp-78h]
  LONGLONG v28; // [rsp+78h] [rbp-70h]
  long *v29; // [rsp+80h] [rbp-68h] BYREF
  VARIANTARG v30; // [rsp+90h] [rbp-58h] BYREF
  VARIANTARG *v31; // [rsp+A8h] [rbp-40h]

  v27 = -2LL;
  v21 = a3;
  v24 = a2;
  v25 = a1;
  v4 = (RTL_SRWLOCK *)(a1 + 72);
  SRWLock = (PSRWLOCK)(a1 + 72);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 72));
  if ( *(_DWORD *)(a1 + 80) )
  {
    ReleaseSRWLockExclusive(v4);
    return 1LL;
  }
  *(_DWORD *)(a1 + 80) = 1;
  ReleaseSRWLockExclusive(v4);
  v6 = 0;
  v23 = 0LL;
  VariantInit(&pvarg);
  pvarg.vt = 11;
  pvarg.iVal = -1;
  try
  {
    v28 = a1 + 16;
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 16));
    v7 = (_QWORD *)(a1 + 8);
    if ( !*(_QWORD *)(a1 + 8) )
    {
      ATL::CComPtrBase<IUpdateSession>::CComPtrBase<IUpdateSession>(&v20);
      LOBYTE(v8) = 1;
      updated = (struct IUnknown **)WUUtil::CreateUpdateSearcher(v19, &v20, v8);
      if ( (struct IUnknown *)*v7 != *updated )
        ATL::AtlComPtrAssign((struct IUnknown **)(a1 + 8), *updated);
      ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(v19);
      v10 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v7)(*v7, &IID_IUpdateInternalConfiguration, &v23);
      THROW_HR_IF_FAILED(v10);
      v30 = pvarg;
      v11 = (*(__int64 (__fastcall **)(__int64, __int64, VARIANTARG *))(*(_QWORD *)v23 + 32LL))(v23, 262155LL, &v30);
      THROW_HR_IF_FAILED(v11);
    }
    if ( a1 + 40 != v21 )
    {
      std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(a1 + 40);
      v12 = *(__int64 (__fastcall ****)(_QWORD, LONGLONG))(v21 + 24);
      if ( v12 )
      {
        v13 = **v12;
        if ( v12 == (__int64 (__fastcall ***)(_QWORD, LONGLONG))v21 )
          v14 = v13(v12, a1 + 40);
        else
          v14 = v13(v12, 0LL);
        *(_QWORD *)(a1 + 64) = v14;
      }
      else
      {
        *(_QWORD *)(a1 + 64) = 0LL;
      }
    }
    *(_QWORD *)&v30.vt = off_180295510;
    v30.llVal = a1;
    v31 = &v30;
    v15 = (struct IUnknown **)CSearchCompletedCallback::CreateInstance(v19, &v30);
    if ( *(struct IUnknown **)(a1 + 32) != *v15 )
      ATL::AtlComPtrAssign((struct IUnknown **)(a1 + 32), *v15);
    ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(v19);
    std::function<long (void)>::~function<long (void)>((__int64)&v30);
    ATL::CComPtrBase<IUpdateSession>::CComPtrBase<IUpdateSession>(&v21);
    ATL::CComPtrBase<IUpdateSession>::CComPtrBase<IUpdateSession>(&v20);
    v16 = (struct IUnknown **)BeginSearch(v19, &v20, v24, &v21);
    if ( *(struct IUnknown **)(a1 + 24) != *v16 )
      ATL::AtlComPtrAssign((struct IUnknown **)(a1 + 24), *v16);
    ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(v19);
    ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 16));
  }
  catch ( long *v29 )
  {
    v20 = *(_DWORD *)v29;
    goto LABEL_21;
  }
  catch ( std::bad_alloc )
  {
    v20 = -2147024882;
LABEL_21:
    v17 = (_DWORD *)(v25 + 80);
    v6 = v20;
    if ( v20 < 0 )
    {
      AcquireSRWLockExclusive(SRWLock);
      *v17 = 0;
      v18 = SRWLock;
      goto LABEL_25;
    }
    v4 = SRWLock;
LABEL_23:
    AcquireSRWLockExclusive(v4);
    *v17 = 2;
    v18 = v4;
LABEL_25:
    ReleaseSRWLockExclusive(v18);
    if ( v23 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    return v6;
  }
  v17 = (_DWORD *)(a1 + 80);
  goto LABEL_23;
}
