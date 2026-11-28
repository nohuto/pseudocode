/*
 * XREFs of ?Confirm@CTransferConfirmationProxy@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAH@Z @ 0x180319250
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHGetTemporaryPropertyForItem @ 0x180098EE0 (SHGetTemporaryPropertyForItem.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1800ECC2A (memcmp_0.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@?$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@SAJIPEAUCONFIRM_CONFLICT_ITEM@@PEAPEAUISyncMgrConflictItems@@@Z @ 0x180319844 (-CreateInstance@-$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@SAJIPEAUCONFIRM_.c)
 *     ??0CTransferConfirmation@@QEAA@XZ @ 0x18034E0F0 (--0CTransferConfirmation@@QEAA@XZ.c)
 */

__int64 __fastcall CTransferConfirmationProxy::Confirm(
        CTransferConfirmationProxy *this,
        const struct CONFIRMOP *a2,
        enum CONFIRMATIONRESPONSE *a3,
        int *a4)
{
  _QWORD *v4; // rsi
  __int64 v7; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  CTransferConfirmation *v16; // rax
  CTransferConfirmation *v17; // rbx
  signed int v18; // edi
  bool v19; // zf
  int v20; // eax
  __int64 (__fastcall ***v21)(_QWORD, GUID *, IShellItem **); // rcx
  __int64 (__fastcall ***v22)(_QWORD, GUID *, IShellItem **); // rcx
  IShellItem *v23; // rbx
  int v24; // eax
  LARGE_INTEGER hVal; // rax
  LARGE_INTEGER v26; // rax
  LARGE_INTEGER v27; // rax
  __int64 v28; // rcx
  LARGE_INTEGER v29; // rax
  __int64 v30; // rax
  void *v31; // rcx
  __int64 v33; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v34; // [rsp+38h] [rbp-C8h] BYREF
  int v35; // [rsp+40h] [rbp-C0h]
  int v36; // [rsp+44h] [rbp-BCh]
  int v37; // [rsp+48h] [rbp-B8h]
  int v38; // [rsp+4Ch] [rbp-B4h]
  int v39; // [rsp+50h] [rbp-B0h]
  PROPVARIANT pvar; // [rsp+58h] [rbp-A8h] BYREF
  PROPVARIANT v41; // [rsp+70h] [rbp-90h] BYREF
  PROPVARIANT v42; // [rsp+88h] [rbp-78h] BYREF
  PROPVARIANT ppropvar; // [rsp+A0h] [rbp-60h] BYREF
  IShellItem *v44; // [rsp+B8h] [rbp-48h] BYREF
  IShellItem *psi; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v46; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v47; // [rsp+D0h] [rbp-30h] BYREF
  LPVOID pv[2]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v49[3]; // [rsp+F0h] [rbp-10h] BYREF
  LARGE_INTEGER v50; // [rsp+108h] [rbp+8h]
  LARGE_INTEGER v51; // [rsp+110h] [rbp+10h]
  int v52; // [rsp+118h] [rbp+18h]
  IShellItem *v53; // [rsp+120h] [rbp+20h]
  LARGE_INTEGER v54; // [rsp+138h] [rbp+38h]
  LARGE_INTEGER v55; // [rsp+140h] [rbp+40h]
  int v56; // [rsp+148h] [rbp+48h]

  v4 = (_QWORD *)((char *)a2 + 12);
  v7 = *(_QWORD *)((char *)a2 + 12) - STCONFIRM_RESOLVE_CONFLICTS;
  if ( !v7 )
    v7 = *(_QWORD *)((char *)a2 + 20);
  if ( !v7 )
    goto LABEL_27;
  v10 = *v4 - STCONFIRM_RESOLVE_UPDATEDELETE;
  if ( *v4 == STCONFIRM_RESOLVE_UPDATEDELETE )
    v10 = *(_QWORD *)((char *)a2 + 20);
  if ( !v10 )
    goto LABEL_27;
  v11 = *v4 - STCONFIRM_RESOLVE_DELETEUPDATE;
  if ( *v4 == STCONFIRM_RESOLVE_DELETEUPDATE )
    v11 = *(_QWORD *)((char *)a2 + 20);
  if ( !v11 )
    goto LABEL_27;
  v12 = *v4 - STCONFIRM_REPLACE_STREAM;
  if ( *v4 == (_QWORD)STCONFIRM_REPLACE_STREAM )
    v12 = *(_QWORD *)((char *)a2 + 20) - *((_QWORD *)&STCONFIRM_REPLACE_STREAM + 1);
  if ( !v12 )
    goto LABEL_27;
  v13 = *v4 - STCONFIRM_REPLACE_READONLY_STREAM;
  if ( *v4 == (_QWORD)STCONFIRM_REPLACE_READONLY_STREAM )
    v13 = *(_QWORD *)((char *)a2 + 20) - *((_QWORD *)&STCONFIRM_REPLACE_READONLY_STREAM + 1);
  if ( !v13 )
    goto LABEL_27;
  v14 = *v4 - STCONFIRM_REPLACE_SYSTEM_STREAM;
  if ( *v4 == (_QWORD)STCONFIRM_REPLACE_SYSTEM_STREAM )
    v14 = *(_QWORD *)((char *)a2 + 20) - *((_QWORD *)&STCONFIRM_REPLACE_SYSTEM_STREAM + 1);
  if ( !v14 )
    goto LABEL_27;
  v15 = *v4 - STCONFIRM_RENAME_REPLACE_STREAM;
  if ( *v4 == STCONFIRM_RENAME_REPLACE_STREAM )
    v15 = *(_QWORD *)((char *)a2 + 20);
  if ( v15 )
  {
    v16 = (CTransferConfirmation *)DirectUI::HAllocAndZero((DirectUI *)0x1A8);
    if ( v16 )
      v17 = CTransferConfirmation::CTransferConfirmation(v16);
    else
      v17 = 0LL;
    v18 = v17 == 0LL ? 0x8007000E : 0;
    if ( v17 )
    {
      v18 = (*(__int64 (__fastcall **)(CTransferConfirmation *, const struct CONFIRMOP *, enum CONFIRMATIONRESPONSE *, int *, char *))(*(_QWORD *)v17 + 8LL))(
              v17,
              a2,
              a3,
              a4,
              (char *)this + 24);
      (**(void (__fastcall ***)(CTransferConfirmation *, __int64))v17)(v17, 1LL);
    }
  }
  else
  {
LABEL_27:
    memset_0(&v34, 0, 0x20uLL);
    v19 = (*(_BYTE *)a2 & 8) == 0;
    v34 = *((_QWORD *)a2 + 10);
    v37 = *((_DWORD *)a2 + 7);
    v38 = *((_DWORD *)a2 + 8);
    v39 = *((_DWORD *)a2 + 9);
    v36 = *((_DWORD *)a2 + 1);
    v20 = v35;
    if ( !v19 )
    {
      v20 = v35 | 1;
      v35 |= 1u;
    }
    if ( (*(_BYTE *)a2 & 0x20) != 0 )
    {
      v20 |= 2u;
      v35 = v20;
    }
    if ( (*(_BYTE *)a2 & 0x14) != 0 )
      v35 = v20 | 4;
    memset_0(v49, 0, 0x60uLL);
    v21 = (__int64 (__fastcall ***)(_QWORD, GUID *, IShellItem **))*((_QWORD *)a2 + 5);
    psi = 0LL;
    v18 = (**v21)(v21, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &psi);
    if ( v18 >= 0 )
    {
      v22 = (__int64 (__fastcall ***)(_QWORD, GUID *, IShellItem **))*((_QWORD *)a2 + 6);
      v44 = 0LL;
      v18 = (**v22)(v22, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v44);
      if ( v18 >= 0 )
      {
        v23 = psi;
        v49[0] = psi;
        v53 = v44;
        v52 = 2 - (memcmp_0(v4, &STCONFIRM_RESOLVE_DELETEUPDATE, 0x10uLL) != 0);
        v24 = memcmp_0(v4, &STCONFIRM_RESOLVE_UPDATEDELETE, 0x10uLL);
        memset(&ppropvar, 0, sizeof(ppropvar));
        v56 = 2 - (v24 != 0);
        memset(&v42, 0, sizeof(v42));
        memset(&v41, 0, sizeof(v41));
        memset(&pvar, 0, sizeof(pvar));
        if ( SHGetTemporaryPropertyForItem(v23, &PKEY_Sync_ConflictItemFullLocation, &ppropvar) >= 0 )
        {
          hVal = v51;
          if ( ppropvar.vt == 8 )
            hVal = ppropvar.hVal;
          v51 = hVal;
        }
        if ( SHGetTemporaryPropertyForItem(psi, &PKEY_Sync_ConflictItemShortLocation, &v42) >= 0 )
        {
          v26 = v50;
          if ( v42.vt == 8 )
            v26 = v42.hVal;
          v50 = v26;
        }
        if ( SHGetTemporaryPropertyForItem(v44, &PKEY_Sync_ConflictItemFullLocation, &v41) >= 0 )
        {
          v27 = v55;
          if ( v41.vt == 8 )
            v27 = v41.hVal;
          v55 = v27;
        }
        if ( SHGetTemporaryPropertyForItem(v44, &PKEY_Sync_ConflictItemShortLocation, &pvar) >= 0 )
        {
          v29 = v54;
          if ( pvar.vt == 8 )
            v29 = pvar.hVal;
          v54 = v29;
        }
        v33 = 0LL;
        v46 = 0LL;
        v18 = CStructArray<CConfirmConflictItem,ISyncMgrConflictItems>::CreateInstance(v28, v49, &v33);
        if ( v18 >= 0 )
        {
          v30 = *(_QWORD *)this;
          v47 = 0LL;
          v18 = (*(__int64 (__fastcall **)(CTransferConfirmationProxy *, __int64 *, __int64, __int64 *, __int64 *))(v30 + 32))(
                  this,
                  &v34,
                  v33,
                  &v46,
                  &v47);
          if ( v18 >= 0 )
          {
            switch ( (_DWORD)v46 )
            {
              case 0x80000000:
                *(_DWORD *)a3 = 4;
                break;
              case 0x80000001:
                *(_DWORD *)a3 = 1;
                break;
              case 0:
                pv[0] = 0LL;
                pv[1] = 0LL;
                v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v47 + 32LL))(v47, 0LL, pv);
                if ( v18 >= 0 )
                  *(_DWORD *)a3 = LODWORD(pv[1]) != 0;
                v31 = pv[0];
                pv[0] = 0LL;
                pv[1] = 0LL;
                CoTaskMemFree(v31);
                break;
            }
            if ( v18 >= 0 && a4 )
              *a4 = HIDWORD(v46);
          }
          if ( v47 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v33);
        PropVariantClear(&pvar);
        PropVariantClear(&v41);
        PropVariantClear(&v42);
        PropVariantClear(&ppropvar);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v44);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&psi);
  }
  return (unsigned int)v18;
}
