/*
 * XREFs of ?CreateInstance@?$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@SAJIPEAUCONFIRM_CONFLICT_ITEM@@PEAPEAUISyncMgrConflictItems@@@Z @ 0x1803B5060
 * Callers:
 *     ?Confirm@CTransferConfirmationProxy@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAH@Z @ 0x1803B4A00 (-Confirm@CTransferConfirmationProxy@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_Init@?$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@AEAAJIPEAUCONFIRM_CONFLICT_ITEM@@@Z @ 0x1803B569C (-_Init@-$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@AEAAJIPEAUCONFIRM_CONFLIC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStructArray<CConfirmConflictItem,ISyncMgrConflictItems>::CreateInstance(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  _DWORD *v5; // rbx
  int v6; // edi
  __int64 v7; // rdx
  _DWORD *v9; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v5 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v5;
  if ( v5 )
  {
    *(_QWORD *)v5 = &CStructArray<CConfirmConflictItem,ISyncMgrConflictItems>::`vftable';
    v5[2] = 0;
    v5[3] = 0;
    *((_QWORD *)v5 + 2) = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  v9 = v5;
  if ( v5 )
  {
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v5 + 8LL))(v5);
    v6 = CStructArray<CConfirmConflictItem,ISyncMgrConflictItems>::_Init(v5, v7, a2);
    if ( v6 >= 0 )
    {
      v9 = 0LL;
      *a3 = v5;
    }
  }
  else
  {
    v6 = -2147024882;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v9);
  return (unsigned int)v6;
}
