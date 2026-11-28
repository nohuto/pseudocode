/*
 * XREFs of ?s_ExistsInCollectionAsNonSeparator@CTypeAheadFramework@@CAJPEBGPEAUIObjectCollection@@PEA_N@Z @ 0x1804DD3D0
 * Callers:
 *     ?s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV?$CCoSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@IIPEAI2@Z @ 0x1804DD204 (-s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV-$CCoSimpleArr.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTypeAheadFramework::s_ExistsInCollectionAsNonSeparator(
        const unsigned __int16 *a1,
        struct IObjectCollection *a2,
        bool *a3)
{
  struct IObjectCollectionVtbl *lpVtbl; // rax
  int v7; // ebx
  unsigned int i; // edi
  struct IObjectCollectionVtbl *v9; // rax
  __int64 v10; // rbx
  LPVOID pv[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v13; // [rsp+78h] [rbp+38h] BYREF
  int v14; // [rsp+80h] [rbp+40h] BYREF
  __int64 v15; // [rsp+88h] [rbp+48h] BYREF

  lpVtbl = a2->lpVtbl;
  *a3 = 0;
  v7 = ((__int64 (__fastcall *)(struct IObjectCollection *, unsigned int *))lpVtbl->GetCount)(a2, &v13);
  if ( v7 >= 0 )
  {
    for ( i = 0; i < v13; ++i )
    {
      if ( *a3 )
        break;
      v9 = a2->lpVtbl;
      v15 = 0LL;
      v7 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, __int64 *))v9->GetAt)(
             a2,
             i,
             &GUID_c05d5522_2fb0_46e4_b3a3_11be003a70dc,
             &v15);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 64LL))(v15, &v14);
        if ( v7 >= 0 && !v14 )
        {
          pv[0] = 0LL;
          v10 = v15;
          CoTaskMemFree(0LL);
          v7 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v10 + 24LL))(v10, pv);
          if ( v7 >= 0 && !_o__wcsicmp(a1, (const wchar_t *)pv[0]) )
            *a3 = 1;
          CoTaskMemFree(pv[0]);
        }
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v15);
    }
  }
  return (unsigned int)v7;
}
