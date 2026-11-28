/*
 * XREFs of sub_180546870 @ 0x180546870
 * Callers:
 *     sub_180544BE4 @ 0x180544BE4 (sub_180544BE4.c)
 *     sub_18054505C @ 0x18054505C (sub_18054505C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_180546870(__int64 a1, void **a2)
{
  HRESULT v4; // ebx
  __int64 v6; // rax
  void *v7; // rcx
  IUnknown *v8; // rcx
  HWND Parent; // rax
  __int64 v10; // rcx
  VARIANTARG v11; // [rsp+30h] [rbp-39h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-19h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-11h] BYREF
  HWND hwnd; // [rsp+60h] [rbp-9h] BYREF
  void *v15; // [rsp+68h] [rbp-1h] BYREF
  HWND phwnd; // [rsp+70h] [rbp+7h] BYREF
  int v17; // [rsp+78h] [rbp+Fh] BYREF
  VARIANTARG pvarg; // [rsp+80h] [rbp+17h] BYREF
  _BYTE v19[4]; // [rsp+98h] [rbp+2Fh] BYREF
  _BYTE v20[4]; // [rsp+9Ch] [rbp+33h] BYREF

  *a2 = 0LL;
  v4 = -2147352573;
  if ( ((*(_DWORD *)(a1 + 128) >> 1) & 7) != 1 )
  {
    if ( ((*(_DWORD *)(a1 + 128) >> 1) & 7) != 2 )
    {
      if ( ((*(_DWORD *)(a1 + 128) >> 1) & 7) == 4 )
        return IUnknown_QueryService(*(IUnknown **)(a1 + 88), &SID_SMenuPopup, &stru_1805F6200, a2);
      return v4;
    }
    if ( (*(int (__fastcall **)(_QWORD, const IID *, IUnknown **))(**(_QWORD **)(a1 + 88) + 48LL))(
           *(_QWORD *)(a1 + 88),
           &iid,
           &punk) < 0 )
      return v4;
    if ( IUnknown_QueryService(punk, &SID_SMenuBandParent, &stru_180606340, &ppvOut) >= 0 )
    {
      pvarg.vt = 3;
      memset(&pvarg.decVal.scale, 0, 22);
      v4 = (*(__int64 (__fastcall **)(void *, VARIANTARG *))(*(_QWORD *)ppvOut + 144LL))(ppvOut, &pvarg);
      if ( v4 >= 0 )
      {
        v6 = *(_QWORD *)ppvOut;
        v11 = pvarg;
        v4 = (*(__int64 (__fastcall **)(void *, VARIANTARG *, void **))(v6 + 72))(ppvOut, &v11, a2);
      }
      VariantClear(&pvarg);
      v7 = ppvOut;
LABEL_14:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
LABEL_22:
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      return v4;
    }
    v4 = IUnknown_QueryService(punk, &stru_180650078, &stru_1805FC450, &v15);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(void *, HWND *))(*(_QWORD *)v15 + 24LL))(v15, &hwnd);
      if ( v4 >= 0 )
        v4 = AccessibleObjectFromWindow(hwnd, 0, &stru_1805F6200, a2);
      v7 = v15;
      goto LABEL_14;
    }
    if ( (*(int (__fastcall **)(_QWORD, HWND *, _BYTE *, _BYTE *, int *))(**(_QWORD **)(a1 + 88) + 56LL))(
           *(_QWORD *)(a1 + 88),
           &hwnd,
           v20,
           v19,
           &v17) >= 0 )
    {
      v8 = *(IUnknown **)(a1 + 96);
      if ( v8 )
      {
        if ( v17 )
        {
          if ( IUnknown_GetWindow(v8, &phwnd) < 0 )
            goto LABEL_21;
          Parent = GetParent(phwnd);
          v4 = AccessibleObjectFromWindow(Parent, 0, &stru_1805F6200, a2);
        }
      }
    }
    if ( v4 >= 0 )
      goto LABEL_22;
LABEL_21:
    *a2 = 0LL;
    v4 = 1;
    goto LABEL_22;
  }
  v10 = *(_QWORD *)(a1 + 40);
  if ( !v10 )
    return v4;
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 56LL))(v10);
}
