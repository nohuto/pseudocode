/*
 * XREFs of ?UpdateProgress@COperationStatusService@@UEAAJXZ @ 0x180309FC0
 * Callers:
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180312994 (-_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180314434 (-_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_UpdateTiles@COperationStatusService@@AEAAXXZ @ 0x1803183A8 (-_UpdateTiles@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ResultFromKnownLastError @ 0x18005697C (ResultFromKnownLastError.c)
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??$_CopySimpleArray@V?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@@@YAJAEBV?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@PEAV0@@Z @ 0x180300524 (--$_CopySimpleArray@V-$CCoSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@QEAAXXZ @ 0x1803091F0 (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 *     ?_GetWindowTitle@COperationStatusService@@AEAAJW4TBPFLAG@@I_K1PEAPEAG@Z @ 0x18030F22C (-_GetWindowTitle@COperationStatusService@@AEAAJW4TBPFLAG@@I_K1PEAPEAG@Z.c)
 *     ?_MinProgressRatio@COperationStatusService@@AEAA?AUUPDATE_PROGRESS_VALUES@@AEBU2@0@Z @ 0x1803114BC (-_MinProgressRatio@COperationStatusService@@AEAA-AUUPDATE_PROGRESS_VALUES@@AEBU2@0@Z.c)
 *     ?_UpdateProgressStateAndCount@COperationStatusService@@AEAAXW4TBPFLAG@@QEAW42@QEAI2@Z @ 0x180317484 (-_UpdateProgressStateAndCount@COperationStatusService@@AEAAXW4TBPFLAG@@QEAW42@QEAI2@Z.c)
 *     ?_UpdateTaskbarProgress@COperationStatusService@@AEAAJW4TBPFLAG@@_K1@Z @ 0x1803182C0 (-_UpdateTaskbarProgress@COperationStatusService@@AEAAJW4TBPFLAG@@_K1@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall COperationStatusService::UpdateProgress(HDSA *this)
{
  unsigned __int64 v2; // r12
  int updated; // ebx
  enum TBPFLAG v4; // edi
  unsigned int v5; // esi
  unsigned int v6; // r14d
  unsigned __int64 v7; // r15
  _DWORD *ItemPtr; // rax
  unsigned __int64 v9; // r13
  IUnknown *v10; // r14
  unsigned __int64 v11; // rax
  enum TBPFLAG v12; // esi
  unsigned __int64 v13; // rcx
  bool v14; // zf
  char *v15; // rdx
  _OWORD *v16; // rax
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  COperationStatusService *v19; // r12
  __int64 *v20; // rdi
  __int64 v21; // rax
  __int64 (__fastcall *v22)(__int64 *, LPVOID *); // rbx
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
  unsigned __int64 v39[2]; // [rsp+100h] [rbp-8h] BYREF
  __int128 v40; // [rsp+110h] [rbp+8h]
  __int128 v41; // [rsp+120h] [rbp+18h]
  int v42; // [rsp+130h] [rbp+28h] BYREF
  int v43; // [rsp+134h] [rbp+2Ch] BYREF
  void *ppvOut; // [rsp+138h] [rbp+30h] BYREF
  __int128 v45; // [rsp+140h] [rbp+38h] BYREF
  __int128 v46; // [rsp+150h] [rbp+48h] BYREF
  __int128 v47; // [rsp+160h] [rbp+58h]
  __int64 v48; // [rsp+170h] [rbp+68h] BYREF
  unsigned __int64 v49; // [rsp+178h] [rbp+70h]
  __int64 v50; // [rsp+180h] [rbp+78h]
  __int64 v51; // [rsp+188h] [rbp+80h]

  v33 = (COperationStatusService *)this;
  v2 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  updated = _CopySimpleArray<CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>>(
              this + 11,
              &v48);
  if ( updated >= 0 )
  {
    v4 = TBPF_NOPROGRESS;
    v31 = TBPF_NOPROGRESS;
    *(_OWORD *)v39 = 0LL;
    v40 = 0LL;
    v41 = 0LL;
    v5 = 0;
    v32[0] = 0;
    v6 = 0;
    v32[1] = 0;
    v7 = 0LL;
    v30 = 0;
    ItemPtr = g_pfn_DSA_GetItemPtr(this[19], 0);
    if ( ItemPtr )
      LODWORD(pv) = *ItemPtr;
    else
      LODWORD(pv) = -1;
    v9 = v49;
    if ( v49 )
    {
      while ( 1 )
      {
        if ( updated < 0 )
          goto LABEL_72;
        v37[0] = 0;
        v10 = *(IUnknown **)(v48 + 8 * v2);
        updated = ((__int64 (__fastcall *)(IUnknown *, int *))v10->lpVtbl[5].QueryInterface)(v10, &v42);
        if ( updated >= 0 )
        {
          updated = ((__int64 (__fastcall *)(IUnknown *, _BYTE *))v10->lpVtbl[8].Release)(v10, v37);
          if ( updated >= 0 )
          {
            if ( v37[0] )
              break;
          }
        }
LABEL_47:
        if ( ++v2 >= v9 )
        {
          v5 = v32[0];
          v6 = v32[1];
          goto LABEL_49;
        }
      }
      if ( v30 )
      {
        v11 = v9;
        if ( v7 >= v9 )
          v11 = v7;
        v7 = v11;
      }
      else
      {
        v7 = v2;
        v30 = 1;
      }
      ppvOut = 0LL;
      updated = IUnknown_QueryService(
                  v10,
                  (const GUID *const)&SID_SOperationDataProvider,
                  &GUID_f2a2fd13_5792_4143_9f56_38f51e2906ff,
                  &ppvOut);
      if ( updated < 0 )
        goto LABEL_46;
      v45 = 0LL;
      v46 = 0LL;
      v47 = 0LL;
      if ( v42 != 2 )
      {
        if ( v42 <= 3 )
        {
LABEL_23:
          v12 = TBPF_INDETERMINATE;
          goto LABEL_27;
        }
        if ( v42 <= 5 )
        {
          v12 = TBPF_PAUSED;
          goto LABEL_27;
        }
        if ( v42 <= 8 )
          goto LABEL_24;
        if ( v42 != 9 )
        {
          if ( v42 != 10 )
          {
            if ( v42 != 11 )
              goto LABEL_23;
            goto LABEL_26;
          }
LABEL_24:
          v12 = TBPF_NORMAL;
          goto LABEL_27;
        }
      }
LABEL_26:
      v12 = TBPF_ERROR;
LABEL_27:
      v29 = (unsigned int *)&v46 + 2;
      updated = (*(__int64 (__fastcall **)(void *, __int128 *, char *, __int128 *))(*(_QWORD *)ppvOut + 48LL))(
                  ppvOut,
                  &v45,
                  (char *)&v45 + 8,
                  &v46);
      if ( updated >= 0 )
      {
        v13 = (unsigned int)(v12 - 1);
        if ( v12 == TBPF_INDETERMINATE )
        {
          if ( v4 != TBPF_NORMAL )
            goto LABEL_45;
          v15 = &v36;
          goto LABEL_44;
        }
        v13 = (unsigned int)(v12 - 2);
        if ( v12 == TBPF_NORMAL )
        {
          if ( v4 != TBPF_NORMAL )
          {
            v14 = v4 == TBPF_ERROR;
LABEL_33:
            if ( !v14 )
              goto LABEL_38;
            goto LABEL_45;
          }
          v15 = &v35;
LABEL_44:
          v16 = (_OWORD *)COperationStatusService::_MinProgressRatio(v13, v15, &v45, v39);
          v17 = v16[1];
          v18 = v16[2];
          *(_OWORD *)v39 = *v16;
          v40 = v17;
          v41 = v18;
          goto LABEL_45;
        }
        v13 = (unsigned int)(v12 - 4);
        if ( v12 != TBPF_ERROR )
        {
          if ( v4 != TBPF_PAUSED )
          {
            v14 = ((v4 - 2) & 0xFFFFFFFD) == 0;
            goto LABEL_33;
          }
          v15 = &v34;
          goto LABEL_44;
        }
        updated = ((__int64 (__fastcall *)(IUnknown *, int *))v10->lpVtbl[3].QueryInterface)(v10, &v43);
        if ( updated >= 0 )
        {
          if ( v43 == (_DWORD)pv )
          {
LABEL_38:
            *(_OWORD *)v39 = v45;
            v40 = v46;
            v41 = v47;
          }
LABEL_45:
          COperationStatusService::_UpdateProgressStateAndCount((COperationStatusService *)v13, v12, &v31, v32, &v32[1]);
          v4 = v31;
        }
      }
LABEL_46:
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
      goto LABEL_47;
    }
LABEL_49:
    if ( updated >= 0 )
    {
      v19 = v33;
      updated = COperationStatusService::_UpdateTaskbarProgress(
                  (COperationStatusService *)((char *)v33 - 56),
                  v4,
                  v39[0],
                  v39[1]);
      if ( updated >= 0 )
      {
        if ( v30 )
        {
          pv = 0LL;
          if ( v7 < v9 )
          {
            _mm_lfence();
            v14 = v4 == TBPF_ERROR;
            v20 = *(__int64 **)(v48 + 8 * v7);
            v21 = *v20;
            if ( v14 )
              v22 = *(__int64 (__fastcall **)(__int64 *, LPVOID *))(v21 + 200);
            else
              v22 = *(__int64 (__fastcall **)(__int64 *, LPVOID *))(v21 + 192);
            CoTaskMemFree(0LL);
            v23 = v22(v20, &pv);
            v6 = v32[1];
            v5 = v32[0];
            v4 = v31;
            updated = v23;
          }
          if ( updated >= 0 && pv )
            goto LABEL_66;
          if ( v6 )
          {
            switch ( v4 )
            {
              case TBPF_INDETERMINATE:
LABEL_64:
                v5 = v6;
                break;
              case TBPF_NORMAL:
                v5 += v6;
                break;
              case TBPF_PAUSED:
                v4 = TBPF_INDETERMINATE;
                goto LABEL_64;
            }
          }
          CoTaskMemFree(pv);
          updated = COperationStatusService::_GetWindowTitle(v24, v4, v5, v25, (unsigned __int64)v29, (LPWSTR *)&pv);
LABEL_66:
          if ( updated >= 0 )
          {
            v26 = (const WCHAR *)pv;
            HWND = DirectUI::NativeHWNDHost::GetHWND((COperationStatusService *)((char *)v19 - 56));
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
LABEL_72:
  CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll((__int64)&v48);
  return (unsigned int)updated;
}
