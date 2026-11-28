/*
 * XREFs of ?UpdateProgress@COperationStatusService@@UEAAJXZ @ 0x1802792B0
 * Callers:
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180280D04 (-_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x18028246C (-_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_UpdateTiles@COperationStatusService@@AEAAXXZ @ 0x180285B4C (-_UpdateTiles@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??$_CopySimpleArray@V?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@@@YAJAEBV?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@PEAV0@@Z @ 0x180271040 (--$_CopySimpleArray@V-$CCoSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@QEAAXXZ @ 0x180278668 (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 *     ?_GetWindowTitle@COperationStatusService@@AEAAJW4TBPFLAG@@I_K1PEAPEAG@Z @ 0x18027DC00 (-_GetWindowTitle@COperationStatusService@@AEAAJW4TBPFLAG@@I_K1PEAPEAG@Z.c)
 *     ?_MinProgressRatio@COperationStatusService@@AEAA?AUUPDATE_PROGRESS_VALUES@@AEBU2@0@Z @ 0x18027FB50 (-_MinProgressRatio@COperationStatusService@@AEAA-AUUPDATE_PROGRESS_VALUES@@AEBU2@0@Z.c)
 *     ?_UpdateProgressStateAndCount@COperationStatusService@@AEAAXW4TBPFLAG@@QEAW42@QEAI2@Z @ 0x180284DA0 (-_UpdateProgressStateAndCount@COperationStatusService@@AEAAXW4TBPFLAG@@QEAW42@QEAI2@Z.c)
 *     ?_UpdateTaskbarProgress@COperationStatusService@@AEAAJW4TBPFLAG@@_K1@Z @ 0x180285A84 (-_UpdateTaskbarProgress@COperationStatusService@@AEAAJW4TBPFLAG@@_K1@Z.c)
 */

__int64 __fastcall COperationStatusService::UpdateProgress(struct _DSA **this)
{
  int updated; // ebx
  enum TBPFLAG v3; // edi
  struct _DSA *v4; // rcx
  unsigned int v5; // esi
  unsigned int v6; // r14d
  unsigned __int64 v7; // r12
  _DWORD *ItemPtr; // rax
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // r13
  IUnknown *v11; // r14
  unsigned __int64 v12; // rax
  enum TBPFLAG v13; // esi
  unsigned __int64 v14; // rcx
  bool v15; // zf
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  char *v18; // rdx
  _OWORD *v19; // rax
  COperationStatusService *v20; // r15
  __int64 *v21; // rbx
  __int64 v22; // rax
  int v23; // eax
  COperationStatusService *v24; // rcx
  unsigned __int64 v25; // r9
  const WCHAR *v26; // rbx
  HWND HWND; // rax
  unsigned int *v29; // [rsp+28h] [rbp-E0h]
  char v30; // [rsp+48h] [rbp-C0h]
  TBPFLAG v31; // [rsp+4Ch] [rbp-BCh] BYREF
  unsigned int v32[2]; // [rsp+50h] [rbp-B8h] BYREF
  COperationStatusService *v33; // [rsp+58h] [rbp-B0h]
  char v34; // [rsp+60h] [rbp-A8h] BYREF
  char v35; // [rsp+90h] [rbp-78h] BYREF
  char v36; // [rsp+C0h] [rbp-48h] BYREF
  _BYTE v37[8]; // [rsp+F0h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+F8h] [rbp-10h] BYREF
  int v39; // [rsp+100h] [rbp-8h] BYREF
  int v40; // [rsp+104h] [rbp-4h] BYREF
  void *ppvOut; // [rsp+108h] [rbp+0h] BYREF
  unsigned __int64 v42[2]; // [rsp+110h] [rbp+8h] BYREF
  __int128 v43; // [rsp+120h] [rbp+18h]
  __int128 v44; // [rsp+130h] [rbp+28h]
  __int128 v45; // [rsp+140h] [rbp+38h] BYREF
  _OWORD v46[2]; // [rsp+150h] [rbp+48h] BYREF
  __int64 v47; // [rsp+170h] [rbp+68h] BYREF
  unsigned __int64 v48; // [rsp+178h] [rbp+70h]
  __int64 v49; // [rsp+180h] [rbp+78h]
  __int64 v50; // [rsp+188h] [rbp+80h]

  v33 = (COperationStatusService *)this;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  updated = _CopySimpleArray<CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>>(
              this + 11,
              &v47);
  if ( updated >= 0 )
  {
    v31 = TBPF_NOPROGRESS;
    v3 = TBPF_NOPROGRESS;
    memset_0(v42, 0, 0x30uLL);
    v4 = this[19];
    v5 = 0;
    v32[0] = 0;
    v6 = 0;
    v32[1] = 0;
    v7 = 0LL;
    v30 = 0;
    ItemPtr = g_pfn_DSA_GetItemPtr(v4, 0);
    if ( ItemPtr )
      LODWORD(pv) = *ItemPtr;
    else
      LODWORD(pv) = -1;
    v9 = 0LL;
    v10 = v48;
    if ( v48 )
    {
      while ( 1 )
      {
        if ( updated < 0 )
          goto LABEL_73;
        v37[0] = 0;
        v11 = *(IUnknown **)(v47 + 8 * v9);
        updated = ((__int64 (__fastcall *)(IUnknown *, int *))v11->lpVtbl[5].QueryInterface)(v11, &v39);
        if ( updated >= 0 )
        {
          updated = ((__int64 (__fastcall *)(IUnknown *, _BYTE *))v11->lpVtbl[8].Release)(v11, v37);
          if ( updated >= 0 )
          {
            if ( v37[0] )
              break;
          }
        }
LABEL_48:
        if ( ++v9 >= v10 )
        {
          v5 = v32[0];
          v6 = v32[1];
          goto LABEL_50;
        }
      }
      if ( v30 )
      {
        v12 = v10;
        if ( v7 >= v10 )
          v12 = v7;
        v7 = v12;
      }
      else
      {
        v7 = v9;
        v30 = 1;
      }
      ppvOut = 0LL;
      updated = IUnknown_QueryService(
                  v11,
                  (const GUID *const)&SID_SOperationDataProvider,
                  &GUID_f2a2fd13_5792_4143_9f56_38f51e2906ff,
                  &ppvOut);
      if ( updated < 0 )
        goto LABEL_47;
      memset_0(&v45, 0, 0x30uLL);
      if ( v39 != 2 )
      {
        if ( v39 <= 3 )
        {
LABEL_23:
          v13 = TBPF_INDETERMINATE;
          goto LABEL_27;
        }
        if ( v39 <= 5 )
        {
          v13 = TBPF_PAUSED;
          goto LABEL_27;
        }
        if ( v39 <= 8 )
          goto LABEL_24;
        if ( v39 != 9 )
        {
          if ( v39 != 10 )
          {
            if ( v39 != 11 )
              goto LABEL_23;
            goto LABEL_26;
          }
LABEL_24:
          v13 = TBPF_NORMAL;
          goto LABEL_27;
        }
      }
LABEL_26:
      v13 = TBPF_ERROR;
LABEL_27:
      v29 = (unsigned int *)v46 + 2;
      updated = (*(__int64 (__fastcall **)(void *, __int128 *, char *, _OWORD *))(*(_QWORD *)ppvOut + 48LL))(
                  ppvOut,
                  &v45,
                  (char *)&v45 + 8,
                  v46);
      if ( updated >= 0 )
      {
        v14 = (unsigned int)(v13 - 1);
        if ( v13 == TBPF_INDETERMINATE )
        {
          if ( v3 != TBPF_NORMAL )
            goto LABEL_46;
          v18 = &v36;
          goto LABEL_44;
        }
        v14 = (unsigned int)(v13 - 2);
        if ( v13 == TBPF_NORMAL )
        {
          if ( v3 != TBPF_NORMAL )
          {
            v15 = v3 == TBPF_ERROR;
LABEL_33:
            if ( !v15 )
            {
LABEL_34:
              v16 = v46[0];
              *(_OWORD *)v42 = v45;
              v17 = v46[1];
LABEL_45:
              v44 = v17;
              v43 = v16;
            }
LABEL_46:
            COperationStatusService::_UpdateProgressStateAndCount(
              (COperationStatusService *)v14,
              v13,
              &v31,
              v32,
              &v32[1]);
            v3 = v31;
            goto LABEL_47;
          }
          v18 = &v35;
LABEL_44:
          v19 = (_OWORD *)COperationStatusService::_MinProgressRatio(v14, v18, &v45, v42);
          v16 = v19[1];
          *(_OWORD *)v42 = *v19;
          v17 = v19[2];
          goto LABEL_45;
        }
        v14 = (unsigned int)(v13 - 4);
        if ( v13 != TBPF_ERROR )
        {
          if ( v3 != TBPF_PAUSED )
          {
            v15 = ((v3 - 2) & 0xFFFFFFFD) == 0;
            goto LABEL_33;
          }
          v18 = &v34;
          goto LABEL_44;
        }
        updated = ((__int64 (__fastcall *)(IUnknown *, int *))v11->lpVtbl[3].QueryInterface)(v11, &v40);
        if ( updated >= 0 )
        {
          if ( v40 == (_DWORD)pv )
            goto LABEL_34;
          goto LABEL_46;
        }
      }
LABEL_47:
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvOut);
      goto LABEL_48;
    }
LABEL_50:
    if ( updated >= 0 )
    {
      v20 = v33;
      updated = COperationStatusService::_UpdateTaskbarProgress(
                  (COperationStatusService *)((char *)v33 - 56),
                  v3,
                  v42[0],
                  v42[1]);
      if ( updated >= 0 )
      {
        if ( v30 )
        {
          pv = 0LL;
          if ( v7 < v10 )
          {
            _mm_lfence();
            v21 = *(__int64 **)(v47 + 8 * v7);
            CoTaskMemFree(0LL);
            v22 = *v21;
            if ( v3 == TBPF_ERROR )
              v23 = (*(__int64 (__fastcall **)(__int64 *, LPVOID *))(v22 + 200))(v21, &pv);
            else
              v23 = (*(__int64 (__fastcall **)(__int64 *, LPVOID *))(v22 + 192))(v21, &pv);
            v6 = v32[1];
            updated = v23;
            v5 = v32[0];
            v3 = v31;
          }
          if ( updated >= 0 && pv )
            goto LABEL_67;
          if ( v6 )
          {
            switch ( v3 )
            {
              case TBPF_INDETERMINATE:
LABEL_65:
                v5 = v6;
                break;
              case TBPF_NORMAL:
                v5 += v6;
                break;
              case TBPF_PAUSED:
                v3 = TBPF_INDETERMINATE;
                goto LABEL_65;
            }
          }
          CoTaskMemFree(pv);
          updated = COperationStatusService::_GetWindowTitle(v24, v3, v5, v25, (unsigned __int64)v29, (LPWSTR *)&pv);
LABEL_67:
          if ( updated >= 0 )
          {
            v26 = (const WCHAR *)pv;
            HWND = DirectUI::NativeHWNDHost::GetHWND((COperationStatusService *)((char *)v20 - 56));
            if ( SetWindowTextW(HWND, v26) )
              updated = 0;
            else
              updated = ResultFromKnownLastError();
          }
          CoTaskMemFree(pv);
        }
      }
    }
  }
LABEL_73:
  CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll((__int64)&v47);
  return (unsigned int)updated;
}
