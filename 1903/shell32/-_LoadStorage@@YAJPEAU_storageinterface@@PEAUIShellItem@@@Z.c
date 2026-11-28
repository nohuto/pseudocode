/*
 * XREFs of ?_LoadStorage@@YAJPEAU_storageinterface@@PEAUIShellItem@@@Z @ 0x1804F61BC
 * Callers:
 *     ?SHOLEMerge@@YAJAEBU_GUID@@PEAUIReconcileInitiator@@PEAPEAUIShellItem@@_KKPEAUHWND__@@4PEAJ@Z @ 0x1804F5D18 (-SHOLEMerge@@YAJAEBU_GUID@@PEAUIReconcileInitiator@@PEAPEAUIShellItem@@_KKPEAUHWND__@@4PEAJ@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     BindCtx_SetMode_7 @ 0x1804F59E0 (BindCtx_SetMode_7.c)
 */

__int64 __fastcall _LoadStorage(struct _storageinterface *a1, struct IShellItem *a2)
{
  int v4; // ebx
  LPBC v5; // rcx
  LPVOID pv; // [rsp+50h] [rbp+20h] BYREF
  LPBC v8; // [rsp+60h] [rbp+30h] BYREF

  v4 = -2147467259;
  if ( *((_QWORD *)a1 + 2) )
  {
    v4 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, LPVOID *))a2->lpVtbl->BindToHandler)(
           a2,
           0LL,
           &BHID_Storage,
           &GUID_0000000b_0000_0000_c000_000000000046,
           &pv);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, LPVOID))(**((_QWORD **)a1 + 2) + 48LL))(*((_QWORD *)a1 + 2), pv);
      if ( v4 >= 0 )
      {
        *((_QWORD *)a1 + 3) = pv;
        return (unsigned int)v4;
      }
      v5 = (LPBC)pv;
LABEL_18:
      ((void (__fastcall *)(LPBC))v5->lpVtbl->Release)(v5);
    }
  }
  else if ( *(_QWORD *)a1 )
  {
    v4 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a2->lpVtbl->GetDisplayName)(
           a2,
           2147647488LL,
           &pv);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, __int64))(**(_QWORD **)a1 + 40LL))(*(_QWORD *)a1, pv, 65570LL);
      if ( v4 < 0 )
        CoTaskMemFree(pv);
      else
        *((_QWORD *)a1 + 1) = pv;
    }
  }
  else if ( *((_QWORD *)a1 + 4) )
  {
    v4 = BindCtx_SetMode_7((__int64)a1, (__int64)a2, &v8);
    if ( v4 >= 0 )
    {
      v4 = ((__int64 (__fastcall *)(struct IShellItem *, LPBC, const GUID *, GUID *, LPVOID *))a2->lpVtbl->BindToHandler)(
             a2,
             v8,
             &BHID_Stream,
             &GUID_0000000c_0000_0000_c000_000000000046,
             &pv);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(_QWORD, LPVOID))(**((_QWORD **)a1 + 4) + 40LL))(*((_QWORD *)a1 + 4), pv);
        if ( v4 < 0 )
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
        else
          *((_QWORD *)a1 + 5) = pv;
      }
      v5 = v8;
      goto LABEL_18;
    }
  }
  return (unsigned int)v4;
}
