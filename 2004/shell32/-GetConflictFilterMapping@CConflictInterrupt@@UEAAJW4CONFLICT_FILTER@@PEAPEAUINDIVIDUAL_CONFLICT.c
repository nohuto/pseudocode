/*
 * XREFs of ?GetConflictFilterMapping@CConflictInterrupt@@UEAAJW4CONFLICT_FILTER@@PEAPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@PEAI12PEAPEAK22@Z @ 0x1803E90B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18009976C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??$CoReduceArraySizeEmptyOnZero@UINDIVIDUAL_CONFLICT_MAPPING_DATA@@@@YAJKKPEAPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@@Z @ 0x1803E79B4 (--$CoReduceArraySizeEmptyOnZero@UINDIVIDUAL_CONFLICT_MAPPING_DATA@@@@YAJKKPEAPEAUINDIVIDUAL_CONF.c)
 *     ?_GetItemMetadata@CConflictInterrupt@@AEAAJKPEAUIFileOperationConflictItemsMetadata@@PEAUCONFLICT_ITEM_METADATA@@@Z @ 0x1803ED2B0 (-_GetItemMetadata@CConflictInterrupt@@AEAAJKPEAUIFileOperationConflictItemsMetadata@@PEAUCONFLIC.c)
 *     SafeFreeConflictItemMetadata @ 0x1803EF848 (SafeFreeConflictItemMetadata.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CConflictInterrupt::GetConflictFilterMapping(
        __int64 a1,
        int a2,
        LPVOID *a3,
        unsigned int *a4,
        LPVOID *a5,
        unsigned int *a6,
        _QWORD *a7,
        unsigned int *a8,
        _DWORD *a9)
{
  void *v11; // r14
  unsigned int v12; // r13d
  unsigned int v13; // r12d
  int v14; // ebx
  unsigned int v15; // esi
  CConflictInterrupt *v16; // rcx
  void *v17; // rcx
  void *v18; // rcx
  unsigned int v19; // ebx
  unsigned int v20; // r13d
  _DWORD *v21; // r14
  char v22; // r15
  CConflictInterrupt *v23; // rcx
  _DWORD *v24; // rax
  __int64 v25; // r8
  _DWORD *v26; // rcx
  unsigned int v27; // r15d
  _DWORD *v28; // r12
  _DWORD *v29; // r13
  int v30; // ebx
  int ItemMetadata; // eax
  int v33; // [rsp+20h] [rbp-C9h]
  int v34; // [rsp+20h] [rbp-C9h]
  void *v35; // [rsp+28h] [rbp-C1h] BYREF
  unsigned int v36; // [rsp+30h] [rbp-B9h]
  int v37; // [rsp+34h] [rbp-B5h]
  LPVOID pv; // [rsp+38h] [rbp-B1h] BYREF
  LPVOID v39; // [rsp+40h] [rbp-A9h] BYREF
  LPVOID *v40; // [rsp+48h] [rbp-A1h]
  unsigned int *v41; // [rsp+50h] [rbp-99h]
  LPVOID *v42; // [rsp+58h] [rbp-91h]
  unsigned int *v43; // [rsp+60h] [rbp-89h]
  _QWORD *v44; // [rsp+68h] [rbp-81h]
  unsigned int *v45; // [rsp+70h] [rbp-79h]
  _DWORD *v46; // [rsp+78h] [rbp-71h]
  struct IFileOperationConflictItemsMetadata *v47; // [rsp+80h] [rbp-69h] BYREF
  unsigned int v48; // [rsp+88h] [rbp-61h] BYREF
  _DWORD v49[2]; // [rsp+90h] [rbp-59h] BYREF
  __int64 v50; // [rsp+98h] [rbp-51h]
  unsigned int v51; // [rsp+B0h] [rbp-39h]
  _DWORD v52[2]; // [rsp+B8h] [rbp-31h] BYREF
  __int64 v53; // [rsp+C0h] [rbp-29h]
  int v54; // [rsp+D8h] [rbp-11h]

  v41 = a4;
  v40 = a3;
  v42 = a5;
  v43 = a6;
  v44 = a7;
  v45 = a8;
  v46 = a9;
  *a3 = 0LL;
  *a5 = 0LL;
  *a7 = 0LL;
  *a4 = 0;
  *a6 = 0;
  *a8 = 0;
  *a9 = 0;
  pv = 0LL;
  v39 = 0LL;
  v11 = 0LL;
  v35 = 0LL;
  v12 = 0;
  v36 = 0;
  v13 = 0;
  v37 = 0;
  v14 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 32) + 24LL))(*(_QWORD *)(a1 + 32), &v48);
  if ( v14 < 0 )
    goto LABEL_46;
  v15 = v48 >> 1;
  v47 = 0LL;
  v14 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IFileOperationConflictItemsMetadata **))(a1 + 32))(
          *(_QWORD *)(a1 + 32),
          &GUID_b3cd19c7_42fc_417d_a831_9394e78705b4,
          &v47);
  v16 = 0LL;
  if ( v14 < 0 )
    goto LABEL_44;
  if ( !a2 )
  {
    v12 = v15;
    v36 = v15;
    if ( is_mul_ok(v15, 8uLL) )
    {
      v14 = CTCoAllocPolicy::Alloc(0LL, 1, 8LL * v15, &pv);
      v34 = v14;
      v16 = 0LL;
      if ( v14 < 0 )
      {
LABEL_36:
        v13 = 0;
        if ( v14 >= 0 )
        {
          v27 = 0;
          if ( v15 )
          {
            v28 = pv;
            v29 = v35;
            v30 = v37;
            do
            {
              *v28 = v27;
              *v29 = v27;
              ItemMetadata = CConflictInterrupt::_GetItemMetadata(
                               v16,
                               2 * v27,
                               v47,
                               (struct CONFLICT_ITEM_METADATA *)v49);
              v16 = 0LL;
              if ( ItemMetadata >= 0 )
                v16 = (CConflictInterrupt *)v51;
              v28[1] = (_DWORD)v16;
              v30 += (_DWORD)v16 != 0;
              ++v27;
              ++v29;
              v28 += 2;
            }
            while ( v27 < v15 );
            v37 = v30;
            v13 = 0;
            v14 = v34;
            v12 = v36;
          }
        }
        goto LABEL_43;
      }
      if ( is_mul_ok(0LL, 8uLL) )
      {
        v14 = CTCoAllocPolicy::Alloc(0LL, 1, 0LL, &v39);
        v34 = v14;
        v16 = 0LL;
        if ( v14 < 0 )
          goto LABEL_36;
        if ( is_mul_ok(v15, 4uLL) )
        {
          v14 = CTCoAllocPolicy::Alloc(0LL, 1, 4LL * v15, &v35);
          v34 = v14;
          v16 = 0LL;
          goto LABEL_36;
        }
      }
    }
    v14 = -2147024362;
    v34 = -2147024362;
    goto LABEL_36;
  }
  if ( a2 != 1 )
  {
    v14 = -2147024809;
    goto LABEL_44;
  }
  if ( is_mul_ok(v15, 8uLL) )
  {
    v14 = CTCoAllocPolicy::Alloc(0LL, 1, 8LL * v15, &pv);
    if ( v14 < 0 )
      goto LABEL_43;
    if ( is_mul_ok(v15, 8uLL) )
    {
      v14 = CTCoAllocPolicy::Alloc(v17, 1, 8LL * v15, &v39);
      if ( v14 < 0 )
        goto LABEL_43;
      if ( is_mul_ok(v15, 4uLL) )
      {
        v14 = CTCoAllocPolicy::Alloc(v18, 1, 4LL * v15, &v35);
        if ( v14 >= 0 )
        {
          v19 = 0;
          if ( v15 )
          {
            v20 = 0;
            v21 = v35;
            do
            {
              v22 = 0;
              v33 = 0;
              if ( (int)CConflictInterrupt::_GetItemMetadata(0LL, v20, v47, (struct CONFLICT_ITEM_METADATA *)v52) < 0 )
                goto LABEL_24;
              v33 = v54;
              if ( (int)CConflictInterrupt::_GetItemMetadata(v23, v20 + 1, v47, (struct CONFLICT_ITEM_METADATA *)v49) >= 0 )
              {
                if ( v52[0] != v49[0] || v52[1] != v49[1] || (v22 = 1, v53 != v50) )
                  v22 = 0;
                SafeFreeConflictItemMetadata(v49);
              }
              SafeFreeConflictItemMetadata(v52);
              if ( v22 )
              {
                *v21 = -1;
                v24 = v39;
                *((_DWORD *)v39 + 2 * v13 + 1) = v33;
                v24[2 * v13++] = v19;
              }
              else
              {
LABEL_24:
                v25 = v36;
                v26 = pv;
                *((_DWORD *)pv + 2 * v36 + 1) = v33;
                v26[2 * v25] = v19;
                *v21 = v25;
                v37 += v33 != 0;
                v36 = v25 + 1;
              }
              ++v19;
              v20 += 2;
              ++v21;
            }
            while ( v19 < v15 );
            v12 = v36;
          }
          v14 = CoReduceArraySizeEmptyOnZero<INDIVIDUAL_CONFLICT_MAPPING_DATA>((void *)v15, v12, &pv);
          if ( v14 >= 0 )
            v14 = CoReduceArraySizeEmptyOnZero<INDIVIDUAL_CONFLICT_MAPPING_DATA>((void *)v15, v13, &v39);
        }
        goto LABEL_43;
      }
    }
  }
  v14 = -2147024362;
LABEL_43:
  v11 = v35;
LABEL_44:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v47);
  if ( v14 < 0 )
  {
LABEL_46:
    CoTaskMemFree(pv);
    CoTaskMemFree(v39);
    CoTaskMemFree(v11);
    return (unsigned int)v14;
  }
  *v40 = pv;
  *v41 = v12;
  *v42 = v39;
  *v43 = v13;
  *v44 = v11;
  *v45 = v15;
  *v46 = v37;
  return (unsigned int)v14;
}
