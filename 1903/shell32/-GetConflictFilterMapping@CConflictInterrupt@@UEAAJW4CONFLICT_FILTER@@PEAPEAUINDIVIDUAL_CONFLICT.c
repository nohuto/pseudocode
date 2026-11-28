/*
 * XREFs of ?GetConflictFilterMapping@CConflictInterrupt@@UEAAJW4CONFLICT_FILTER@@PEAPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@PEAI12PEAPEAK22@Z @ 0x1803B3D70
 * Callers:
 *     <none>
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004854C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??$CoReduceArraySizeEmptyOnZero@UINDIVIDUAL_CONFLICT_MAPPING_DATA@@@@YAJKKPEAPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@@Z @ 0x1803B277C (--$CoReduceArraySizeEmptyOnZero@UINDIVIDUAL_CONFLICT_MAPPING_DATA@@@@YAJKKPEAPEAUINDIVIDUAL_CONF.c)
 *     ?_GetItemMetadata@CConflictInterrupt@@AEAAJKPEAUIFileOperationConflictItemsMetadata@@PEAUCONFLICT_ITEM_METADATA@@@Z @ 0x1803B7D44 (-_GetItemMetadata@CConflictInterrupt@@AEAAJKPEAUIFileOperationConflictItemsMetadata@@PEAUCONFLIC.c)
 *     SafeFreeConflictItemMetadata @ 0x1803BA1B4 (SafeFreeConflictItemMetadata.c)
 */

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
  __int64 *v14; // rcx
  __int64 v15; // rax
  __int64 (__fastcall *v16)(__int64 *, unsigned int *); // rax
  int v17; // ebx
  __int64 (__fastcall ***v18)(_QWORD, GUID *, struct IFileOperationConflictItemsMetadata **); // rcx
  unsigned int v19; // esi
  int v20; // eax
  CConflictInterrupt *v21; // rcx
  void *v22; // rcx
  void *v23; // rcx
  unsigned int v24; // ebx
  _DWORD *v25; // r14
  char v26; // r15
  CConflictInterrupt *v27; // rcx
  _DWORD *v28; // rax
  __int64 v29; // rcx
  __int64 v30; // r8
  _DWORD *v31; // rcx
  int v32; // eax
  int v33; // eax
  unsigned int v34; // r15d
  _DWORD *v35; // r12
  unsigned int *v36; // r13
  int v37; // ebx
  bool v38; // sf
  int v39; // eax
  LPVOID *v40; // rcx
  _DWORD *v41; // rcx
  int v43; // [rsp+20h] [rbp-C9h]
  int v44; // [rsp+20h] [rbp-C9h]
  void *v45; // [rsp+28h] [rbp-C1h] BYREF
  unsigned int v46; // [rsp+30h] [rbp-B9h]
  int v47; // [rsp+34h] [rbp-B5h]
  LPVOID pv; // [rsp+38h] [rbp-B1h] BYREF
  LPVOID v49; // [rsp+40h] [rbp-A9h] BYREF
  LPVOID *v50; // [rsp+48h] [rbp-A1h]
  unsigned int *v51; // [rsp+50h] [rbp-99h]
  LPVOID *v52; // [rsp+58h] [rbp-91h]
  unsigned int *v53; // [rsp+60h] [rbp-89h]
  _QWORD *v54; // [rsp+68h] [rbp-81h]
  unsigned int *v55; // [rsp+70h] [rbp-79h]
  _DWORD *v56; // [rsp+78h] [rbp-71h]
  struct IFileOperationConflictItemsMetadata *v57; // [rsp+80h] [rbp-69h] BYREF
  unsigned int v58; // [rsp+88h] [rbp-61h] BYREF
  _DWORD v59[2]; // [rsp+90h] [rbp-59h] BYREF
  __int64 v60; // [rsp+98h] [rbp-51h]
  unsigned int v61; // [rsp+B0h] [rbp-39h]
  _DWORD v62[2]; // [rsp+B8h] [rbp-31h] BYREF
  __int64 v63; // [rsp+C0h] [rbp-29h]
  int v64; // [rsp+D8h] [rbp-11h]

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
  v49 = 0LL;
  v45 = 0LL;
  v46 = 0;
  v47 = 0;
  v17 = v16(v14, &v58);
  if ( v17 < 0 )
    goto LABEL_46;
  v18 = *(__int64 (__fastcall ****)(_QWORD, GUID *, struct IFileOperationConflictItemsMetadata **))(a1 + 32);
  v57 = 0LL;
  v19 = v58 >> 1;
  v20 = (**v18)(v18, &GUID_b3cd19c7_42fc_417d_a831_9394e78705b4, &v57);
  v21 = 0LL;
  v17 = v20;
  if ( v20 < 0 )
    goto LABEL_44;
  if ( !a2 )
  {
    v12 = v19;
    if ( is_mul_ok(v19, 8uLL) )
    {
      v32 = CTCoAllocPolicy::Alloc(0LL, 1, 8LL * v19, &pv);
      v21 = 0LL;
      v44 = v32;
      v17 = v32;
      if ( v32 < 0 )
      {
LABEL_36:
        v13 = 0;
        if ( v17 >= 0 )
        {
          v34 = 0;
          if ( v19 )
          {
            v35 = pv;
            v36 = (unsigned int *)v45;
            v37 = v47;
            do
            {
              *v35 = v34;
              *v36++ = v34;
              v38 = (int)CConflictInterrupt::_GetItemMetadata(v21, 2 * v34, v57, (struct CONFLICT_ITEM_METADATA *)v59) < 0;
              v21 = 0LL;
              v39 = 0;
              if ( !v38 )
                v21 = (CConflictInterrupt *)v61;
              v35[1] = (_DWORD)v21;
              LOBYTE(v39) = (_DWORD)v21 != 0;
              ++v34;
              v37 += v39;
              v35 += 2;
            }
            while ( v34 < v19 );
            v47 = v37;
            v13 = 0;
            v17 = v44;
            v12 = v19;
          }
        }
        goto LABEL_43;
      }
      if ( is_mul_ok(0LL, 8uLL) )
      {
        v33 = CTCoAllocPolicy::Alloc(0LL, 1, 0LL, &v49);
        v21 = 0LL;
        v44 = v33;
        v17 = v33;
        if ( v33 < 0 )
          goto LABEL_36;
        if ( is_mul_ok(v19, 4uLL) )
        {
          v17 = CTCoAllocPolicy::Alloc(0LL, 1, 4LL * v19, &v45);
          v44 = v17;
          v21 = 0LL;
          goto LABEL_36;
        }
      }
    }
    v17 = -2147024362;
    v44 = -2147024362;
    goto LABEL_36;
  }
  if ( a2 != 1 )
  {
    v17 = -2147024809;
    goto LABEL_44;
  }
  if ( is_mul_ok(v19, 8uLL) )
  {
    v17 = CTCoAllocPolicy::Alloc(0LL, 1, 8LL * v19, &pv);
    if ( v17 < 0 )
      goto LABEL_43;
    if ( is_mul_ok(v19, 8uLL) )
    {
      v17 = CTCoAllocPolicy::Alloc(v22, 1, 8LL * v19, &v49);
      if ( v17 < 0 )
        goto LABEL_43;
      if ( is_mul_ok(v19, 4uLL) )
      {
        v17 = CTCoAllocPolicy::Alloc(v23, 1, 4LL * v19, &v45);
        if ( v17 >= 0 )
        {
          v24 = 0;
          if ( v19 )
          {
            v25 = v45;
            do
            {
              v43 = 0;
              v26 = 0;
              if ( (int)CConflictInterrupt::_GetItemMetadata(0LL, v12, v57, (struct CONFLICT_ITEM_METADATA *)v62) < 0 )
                goto LABEL_24;
              v43 = v64;
              if ( (int)CConflictInterrupt::_GetItemMetadata(v27, v12 + 1, v57, (struct CONFLICT_ITEM_METADATA *)v59) >= 0 )
              {
                if ( v62[0] != v59[0] || v62[1] != v59[1] || (v26 = 1, v63 != v60) )
                  v26 = 0;
                SafeFreeConflictItemMetadata(v59);
              }
              SafeFreeConflictItemMetadata(v62);
              if ( v26 )
              {
                *v25 = -1;
                v28 = v49;
                v29 = v13++;
                *((_DWORD *)v49 + 2 * v29 + 1) = v43;
                v28[2 * v29] = v24;
              }
              else
              {
LABEL_24:
                v30 = v46;
                v31 = pv;
                *((_DWORD *)pv + 2 * v46 + 1) = v43;
                v31[2 * v30] = v24;
                *v25 = v30;
                v47 += v43 != 0;
                v46 = v30 + 1;
              }
              ++v24;
              v12 += 2;
              ++v25;
            }
            while ( v24 < v19 );
            v12 = v46;
          }
          v17 = CoReduceArraySizeEmptyOnZero<INDIVIDUAL_CONFLICT_MAPPING_DATA>((void *)v19, v12, &pv);
          if ( v17 >= 0 )
            v17 = CoReduceArraySizeEmptyOnZero<INDIVIDUAL_CONFLICT_MAPPING_DATA>((void *)v19, v13, &v49);
        }
        goto LABEL_43;
      }
    }
  }
  v17 = -2147024362;
LABEL_43:
  v11 = v45;
LABEL_44:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v57);
  if ( v17 < 0 )
  {
LABEL_46:
    CoTaskMemFree(pv);
    CoTaskMemFree(v49);
    CoTaskMemFree(v11);
    return (unsigned int)v17;
  }
  *v50 = pv;
  v40 = v52;
  *v51 = v12;
  *v40 = v49;
  v41 = v56;
  *v53 = v13;
  *v54 = v11;
  *v55 = v19;
  *v41 = v47;
  return (unsigned int)v17;
}
