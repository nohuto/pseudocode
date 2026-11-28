/*
 * XREFs of ?InternalResumeRT@CMockSuggestionsTask@@UEAAJXZ @ 0x18046B840
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x1800127A4 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180050BB4 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800560FC (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800851C8 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     memcmp_0 @ 0x1800ECC2A (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@CProviderTypeAheadResult@@SAJPEBGW4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x18046BFE4 (-CreateInstance@CProviderTypeAheadResult@@SAJPEBGW4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@AEBU_GUID.c)
 */

__int64 __fastcall CMockSuggestionsTask::InternalResumeRT(CMockSuggestionsTask *this)
{
  const struct _GUID *v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rsi
  int v5; // ebx
  bool v6; // cf
  __int64 v7; // rax
  __int64 v8; // r8
  IStream *v9; // rcx
  struct IUnknown *v10; // rdx
  LPVOID ppv; // [rsp+50h] [rbp+20h] BYREF
  void *v13; // [rsp+58h] [rbp+28h] BYREF
  __int64 v14; // [rsp+60h] [rbp+30h] BYREF

  Sleep(*((_DWORD *)this + 18));
  v13 = 0LL;
  v4 = 0LL;
  v5 = CEnumerableObjectCollection::CreateInstance(v3, v2, &v13);
  if ( !*((_QWORD *)this + 11) )
  {
LABEL_6:
    if ( v5 < 0 )
      goto LABEL_16;
    ppv = 0LL;
    v9 = (IStream *)*((_QWORD *)this + 16);
    if ( v9 )
    {
      CoGetInterfaceAndReleaseStream(v9, &GUID_342ecf84_d6d8_4eb5_9283_91a59d8a01f8, &ppv);
      *((_QWORD *)this + 16) = 0LL;
    }
    else
    {
      v10 = (struct IUnknown *)*((_QWORD *)this + 17);
      if ( !v10 )
        goto LABEL_12;
      ATL::AtlComPtrAssign((struct IUnknown **)&ppv, v10);
      v5 = 0;
    }
    if ( ppv )
    {
LABEL_13:
      if ( v5 >= 0 )
      {
        ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v14, (__int64)v13);
        (*(void (__fastcall **)(LPVOID, _QWORD, _QWORD, __int64, char *))(*(_QWORD *)ppv + 24LL))(
          ppv,
          *((_QWORD *)this + 14),
          *((_QWORD *)this + 15),
          v14,
          (char *)this + 144);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v14);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
      goto LABEL_16;
    }
LABEL_12:
    v5 = -2147467259;
    goto LABEL_13;
  }
  while ( v5 >= 0 )
  {
    v6 = memcmp_0((char *)this + 144, &TOID_SearchHistoryResults, 0x10uLL) != 0;
    v7 = *((_QWORD *)this + 10);
    ppv = 0LL;
    v5 = CProviderTypeAheadResult::CreateInstance(*(_QWORD *)(v7 + 8 * v4), v6 ? 4 : 2, v8, &ppv);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(void *, LPVOID))(*(_QWORD *)v13 + 40LL))(v13, ppv);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
    if ( (unsigned __int64)++v4 >= *((_QWORD *)this + 11) )
      goto LABEL_6;
  }
LABEL_16:
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v13);
  return (unsigned int)v5;
}
