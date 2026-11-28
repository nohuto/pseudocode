/*
 * XREFs of ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1801CAAB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ @ 0x180021C38 (-_OnDelayedSelectionChange@CDefView@@AEAAXXZ.c)
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x180025868 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x18002E8E8 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x180066EE0 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z @ 0x1801D3160 (-_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z.c)
 *     ?_AttributesFromSelection@CDefView@@AEAAKK@Z @ 0x1801D3AF0 (-_AttributesFromSelection@CDefView@@AEAAKK@Z.c)
 *     ?_DidDropOnRecycleBin@@YAHPEAUIDataObject@@@Z @ 0x1801D4D28 (-_DidDropOnRecycleBin@@YAHPEAUIDataObject@@@Z.c)
 *     ?_GetDragHelper@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801D70A8 (-_GetDragHelper@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IsPositionedView@CDefView@@AEAAHXZ @ 0x1801DA5B8 (-_IsPositionedView@CDefView@@AEAAHXZ.c)
 *     ?_ReportDevirtualizationSQMData@CDefView@@AEAAXW4SQM_DEVIRTUALIZATION_SOURCE@@@Z @ 0x1801DCCCC (-_ReportDevirtualizationSQMData@CDefView@@AEAAXW4SQM_DEVIRTUALIZATION_SOURCE@@@Z.c)
 *     ?_ZoneCheckFrame@CDefView@@AEAAJKH@Z @ 0x1801DE3A8 (-_ZoneCheckFrame@CDefView@@AEAAJKH@Z.c)
 *     SHDoDragDrop @ 0x18022E7C0 (SHDoDragDrop.c)
 *     SHInvokeCommandOnDataObject @ 0x1804EC714 (SHInvokeCommandOnDataObject.c)
 */

__int64 __fastcall CDefView::OnBeginDrag(CDefView *this, const struct tagPOINT *a2)
{
  HWND *v2; // rdi
  DWORD v5; // eax
  bool v6; // zf
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  DWORD v10; // eax
  int v11; // ecx
  IDataObject *pdata; // [rsp+30h] [rbp-30h] BYREF
  void *v14; // [rsp+38h] [rbp-28h] BYREF
  DWORD dwEffect; // [rsp+40h] [rbp-20h] BYREF
  struct tagPOINT v16; // [rsp+48h] [rbp-18h] BYREF

  v2 = (HWND *)((char *)this - 328);
  v16 = *a2;
  if ( (unsigned int)CDefView::_ZoneCheckFrame((CDefView *)((char *)this - 328), 1u, 0) )
    return 2147500037LL;
  CDefView::_OnDelayedSelectionChange(v2);
  if ( (int)CDefView::_FireEvent((CDefView *)v2, 204, 0LL) < 0 )
    return 2147500037LL;
  v5 = CDefView::_AttributesFromSelection((CDefView *)v2, 0x27u);
  dwEffect = v5;
  if ( (v5 & 0x20) != 0
    || (v6 = (unsigned int)CDefView::_IsPositionedView((CDefView *)v2) == 0, LOBYTE(v5) = dwEffect, !v6) )
  {
    LOBYTE(v5) = v5 | 2;
  }
  *((_DWORD *)this + 118) |= 1u;
  v7 = *((_QWORD *)this + 111);
  dwEffect = v5 & 7;
  *((struct tagPOINT *)this + 45) = *a2;
  (*(void (__fastcall **)(__int64, __int64, char *, __int64, char *))(*(_QWORD *)v7 + 112LL))(
    v7,
    1LL,
    (char *)this + 360,
    2LL,
    (char *)this + 360);
  (*(void (__fastcall **)(_QWORD, __int64, struct tagPOINT *, _QWORD, struct tagPOINT *))(**((_QWORD **)this + 111)
                                                                                        + 112LL))(
    *((_QWORD *)this + 111),
    1LL,
    &v16,
    0LL,
    &v16);
  if ( (int)CDefView::_GetItems(
              (CDefView *)v2,
              1u,
              (const struct _GUID *)1,
              &GUID_0000010e_0000_0000_c000_000000000046,
              (void **)&pdata) >= 0 )
  {
    CDefView::_AddZoneToDataObject((CDefView *)v2, pdata);
    v8 = *((_QWORD *)this + 64);
    if ( v8 )
      (*(void (__fastcall **)(__int64, __int64, DWORD *, IDataObject *))(*(_QWORD *)v8 + 24LL))(
        v8,
        73LL,
        &dwEffect,
        pdata);
    if ( (int)CDefView::_GetDragHelper((CDefView *)v2, &GUID_83e07d0d_0c5f_4163_bf1a_60b274051e40, &v14) >= 0 )
    {
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v14 + 40LL))(v14, 1LL);
      if ( (*(int (__fastcall **)(void *, _QWORD, struct tagPOINT *, IDataObject *))(*(_QWORD *)v14 + 32LL))(
             v14,
             *((_QWORD *)this + 39),
             &v16,
             pdata) >= 0
        && SHDoDragDrop(*((HWND *)this + 38), pdata, 0LL, dwEffect, &dwEffect) == 262400 )
      {
        v9 = *((_QWORD *)this + 64);
        v10 = dwEffect;
        if ( v9 )
        {
          v11 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, IDataObject *))(*(_QWORD *)v9 + 24LL))(
                  v9,
                  36LL,
                  dwEffect,
                  pdata);
          v10 = dwEffect;
        }
        else
        {
          v11 = -2147467263;
        }
        if ( v11 && v10 == 2 && (unsigned int)DataObj_GetDWORD(pdata, (unsigned __int16)word_18067B4FE, 0) == 2 )
        {
          _DidDropOnRecycleBin(pdata);
          SHInvokeCommandOnDataObject(*((HWND *)this + 37));
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
    }
    ((void (__fastcall *)(IDataObject *))pdata->lpVtbl->Release)(pdata);
  }
  *((_DWORD *)this + 118) &= ~1u;
  CDefView::_ReportDevirtualizationSQMData(v2, 0LL);
  return 0LL;
}
