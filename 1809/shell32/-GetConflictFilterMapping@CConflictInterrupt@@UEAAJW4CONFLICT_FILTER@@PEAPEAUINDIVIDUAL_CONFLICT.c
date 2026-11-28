/*
 * XREFs of ?GetConflictFilterMapping@CConflictInterrupt@@UEAAJW4CONFLICT_FILTER@@PEAPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@PEAI12PEAPEAK22@Z @ 0x1803B58E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180063B7C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$CoReduceArraySizeEmptyOnZero@UINDIVIDUAL_CONFLICT_MAPPING_DATA@@@@YAJKKPEAPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@@Z @ 0x1803B430C (--$CoReduceArraySizeEmptyOnZero@UINDIVIDUAL_CONFLICT_MAPPING_DATA@@@@YAJKKPEAPEAUINDIVIDUAL_CONF.c)
 *     ?_GetItemMetadata@CConflictInterrupt@@AEAAJKPEAUIFileOperationConflictItemsMetadata@@PEAUCONFLICT_ITEM_METADATA@@@Z @ 0x1803B97B8 (-_GetItemMetadata@CConflictInterrupt@@AEAAJKPEAUIFileOperationConflictItemsMetadata@@PEAUCONFLIC.c)
 *     SafeFreeConflictItemMetadata @ 0x1803BBCD4 (SafeFreeConflictItemMetadata.c)
 */

__int64 __fastcall CConflictInterrupt::GetConflictFilterMapping(
        __int64 a1,
        int a2,
        LPVOID *a3,
        unsigned int *a4,
        LPVOID *a5,
        unsigned int *a6,
        unsigned int **a7,
        unsigned int *a8,
        _DWORD *a9)
{
  unsigned int *v11; // rsi
  unsigned int v12; // r12d
  unsigned int v13; // r13d
  __int64 *v14; // rcx
  __int64 v15; // rax
  __int64 (__fastcall *v16)(__int64 *, unsigned int *); // rax
  int v17; // ebx
  __int64 (__fastcall ***v18)(_QWORD, GUID *, struct IFileOperationConflictItemsMetadata **); // rcx
  unsigned int v19; // r14d
  int v20; // eax
  CConflictInterrupt *v21; // rcx
  int v22; // eax
  unsigned int v23; // ebx
  _DWORD *v24; // r15
  unsigned int v25; // esi
  char v26; // r12
  CConflictInterrupt *v27; // rcx
  _DWORD *v28; // rax
  __int64 v29; // rcx
  _DWORD *v30; // rcx
  int v31; // eax
  int v32; // eax
  int v33; // eax
  unsigned int v34; // r12d
  _DWORD *v35; // r13
  int v36; // ebx
  bool v37; // sf
  int v38; // eax
  LPVOID *v39; // rcx
  _DWORD *v40; // rcx
  unsigned int v42; // [rsp+20h] [rbp-C9h]
  int v43; // [rsp+24h] [rbp-C5h]
  int v44; // [rsp+24h] [rbp-C5h]
  int v45; // [rsp+28h] [rbp-C1h]
  LPVOID pv; // [rsp+30h] [rbp-B9h] BYREF
  LPVOID v47; // [rsp+38h] [rbp-B1h] BYREF
  void *v48; // [rsp+40h] [rbp-A9h] BYREF
  unsigned int *v49; // [rsp+48h] [rbp-A1h]
  LPVOID *v50; // [rsp+50h] [rbp-99h]
  unsigned int *v51; // [rsp+58h] [rbp-91h]
  LPVOID *v52; // [rsp+60h] [rbp-89h]
  unsigned int *v53; // [rsp+68h] [rbp-81h]
  unsigned int **v54; // [rsp+70h] [rbp-79h]
  unsigned int *v55; // [rsp+78h] [rbp-71h]
  _DWORD *v56; // [rsp+80h] [rbp-69h]
  struct IFileOperationConflictItemsMetadata *v57; // [rsp+88h] [rbp-61h] BYREF
  unsigned int v58; // [rsp+90h] [rbp-59h] BYREF
  _DWORD v59[2]; // [rsp+98h] [rbp-51h] BYREF
  __int64 v60; // [rsp+A0h] [rbp-49h]
  unsigned int v61; // [rsp+B8h] [rbp-31h]
  _DWORD v62[2]; // [rsp+C0h] [rbp-29h] BYREF
  __int64 v63; // [rsp+C8h] [rbp-21h]
  int v64; // [rsp+E0h] [rbp-9h]

  v11 = 0LL;
  *a3 = 0LL;
  v12 = 0;
  v50 = a3;
  v13 = 0;
  *a5 = 0LL;
  *a7 = 0LL;
  *a4 = 0;
  *a6 = 0;
  *a8 = 0;
  *a9 = 0;
  v52 = a5;
  v14 = *(__int64 **)(a1 + 32);
  v53 = a6;
  v51 = a4;
  v54 = a7;
  v15 = *v14;
  v55 = a8;
  v56 = a9;
  pv = 0LL;
  v16 = *(__int64 (__fastcall **)(__int64 *, unsigned int *))(v15 + 24);
  v47 = 0LL;
  v49 = 0LL;
  v42 = 0;
  v45 = 0;
  v17 = v16(v14, &v58);
  if ( v17 < 0 )
    goto LABEL_47;
  v18 = *(__int64 (__fastcall ****)(_QWORD, GUID *, struct IFileOperationConflictItemsMetadata **))(a1 + 32);
  v57 = 0LL;
  v19 = v58 >> 1;
  v20 = (**v18)(v18, &GUID_b3cd19c7_42fc_417d_a831_9394e78705b4, &v57);
  v21 = 0LL;
  v17 = v20;
  if ( v20 < 0 )
    goto LABEL_45;
  if ( !a2 )
  {
    pv = 0LL;
    if ( !is_mul_ok(v19, 8uLL) )
      goto LABEL_33;
    v31 = CTCoAllocPolicy::Alloc(0LL, 1, 8LL * v19, &pv);
    v21 = 0LL;
    v44 = v31;
    v17 = v31;
    if ( v31 < 0 )
      goto LABEL_37;
    v47 = 0LL;
    if ( !is_mul_ok(0LL, 8uLL) )
      goto LABEL_33;
    v32 = CTCoAllocPolicy::Alloc(0LL, 1, 0LL, &v47);
    v21 = 0LL;
    v44 = v32;
    v17 = v32;
    if ( v32 >= 0 )
    {
      v49 = 0LL;
      v48 = 0LL;
      if ( !is_mul_ok(v19, 4uLL) )
      {
LABEL_33:
        v17 = -2147024362;
        v44 = -2147024362;
        goto LABEL_37;
      }
      v33 = CTCoAllocPolicy::Alloc(0LL, 1, 4LL * v19, &v48);
      v11 = (unsigned int *)v48;
      v17 = v33;
      v49 = (unsigned int *)v48;
      v21 = 0LL;
      v44 = v33;
    }
LABEL_37:
    v13 = 0;
    if ( v17 >= 0 )
    {
      v34 = 0;
      if ( v19 )
      {
        v35 = pv;
        v36 = 0;
        do
        {
          *v35 = v34;
          *v11++ = v34;
          v37 = (int)CConflictInterrupt::_GetItemMetadata(v21, 2 * v34, v57, (struct CONFLICT_ITEM_METADATA *)v59) < 0;
          v21 = 0LL;
          v38 = 0;
          if ( !v37 )
            v21 = (CConflictInterrupt *)v61;
          v35[1] = (_DWORD)v21;
          LOBYTE(v38) = (_DWORD)v21 != 0;
          ++v34;
          v36 += v38;
          v35 += 2;
        }
        while ( v34 < v19 );
        v11 = v49;
        v13 = 0;
        v45 = v36;
        v17 = v44;
      }
    }
    v12 = v19;
    goto LABEL_45;
  }
  if ( a2 != 1 )
  {
    v17 = -2147024809;
    goto LABEL_45;
  }
  pv = 0LL;
  if ( !is_mul_ok(v19, 8uLL) )
    goto LABEL_7;
  v17 = CTCoAllocPolicy::Alloc(0LL, 1, 8LL * v19, &pv);
  if ( v17 < 0 )
    goto LABEL_8;
  v47 = 0LL;
  if ( !is_mul_ok(v19, 8uLL) )
    goto LABEL_7;
  v17 = CTCoAllocPolicy::Alloc(0LL, 1, 8LL * v19, &v47);
  if ( v17 < 0 )
    goto LABEL_8;
  v48 = 0LL;
  if ( !is_mul_ok(v19, 4uLL) )
  {
LABEL_7:
    v17 = -2147024362;
LABEL_8:
    v12 = 0;
    goto LABEL_45;
  }
  v22 = CTCoAllocPolicy::Alloc(0LL, 1, 4LL * v19, &v48);
  v11 = (unsigned int *)v48;
  v17 = v22;
  if ( v22 < 0 )
    goto LABEL_8;
  v49 = (unsigned int *)v48;
  v23 = 0;
  if ( v19 )
  {
    v24 = v48;
    v25 = 0;
    do
    {
      v43 = 0;
      v26 = 0;
      if ( (int)CConflictInterrupt::_GetItemMetadata(0LL, v25, v57, (struct CONFLICT_ITEM_METADATA *)v62) < 0 )
        goto LABEL_25;
      v43 = v64;
      if ( (int)CConflictInterrupt::_GetItemMetadata(v27, v25 + 1, v57, (struct CONFLICT_ITEM_METADATA *)v59) >= 0 )
      {
        if ( v62[0] != v59[0] || v62[1] != v59[1] || (v26 = 1, v63 != v60) )
          v26 = 0;
        SafeFreeConflictItemMetadata(v59);
      }
      SafeFreeConflictItemMetadata(v62);
      if ( v26 )
      {
        *v24 = -1;
        v28 = v47;
        v29 = v13++;
        *((_DWORD *)v47 + 2 * v29 + 1) = v43;
        v28[2 * v29] = v23;
      }
      else
      {
LABEL_25:
        v30 = pv;
        *((_DWORD *)pv + 2 * v42 + 1) = v43;
        v30[2 * v42] = v23;
        *v24 = v42;
        v45 += v43 != 0;
        ++v42;
      }
      ++v23;
      v25 += 2;
      ++v24;
    }
    while ( v23 < v19 );
    v11 = v49;
  }
  v12 = v42;
  v17 = CoReduceArraySizeEmptyOnZero<INDIVIDUAL_CONFLICT_MAPPING_DATA>((void *)v19, v42, &pv);
  if ( v17 >= 0 )
    v17 = CoReduceArraySizeEmptyOnZero<INDIVIDUAL_CONFLICT_MAPPING_DATA>((void *)v19, v13, &v47);
LABEL_45:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v57);
  if ( v17 < 0 )
  {
LABEL_47:
    CoTaskMemFree(pv);
    CoTaskMemFree(v47);
    CoTaskMemFree(v11);
    return (unsigned int)v17;
  }
  *v50 = pv;
  v39 = v52;
  *v51 = v12;
  *v39 = v47;
  v40 = v56;
  *v53 = v13;
  *v54 = v11;
  *v55 = v19;
  *v40 = v45;
  return (unsigned int)v17;
}
