/*
 * XREFs of ?get_accParent@CAccessible@@UEAAJPEAPEAUIDispatch@@@Z @ 0x180545DF0
 * Callers:
 *     ?_GetAccName@CAccessible@@AEAAJPEAPEAG@Z @ 0x180544164 (-_GetAccName@CAccessible@@AEAAJPEAPEAG@Z.c)
 *     ?_Navigate@CAccessible@@AEAAJJUtagVARIANT@@PEAU2@@Z @ 0x1805445DC (-_Navigate@CAccessible@@AEAAJJUtagVARIANT@@PEAU2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CAccessible::get_accParent(IUnknown **this, struct IDispatch **a2)
{
  HRESULT v4; // ebx
  __int64 v6; // rax
  void *v7; // rcx
  IUnknown *v8; // rcx
  HWND Parent; // rax
  IUnknown *v10; // rcx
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
  if ( ((*((_DWORD *)this + 32) >> 1) & 7) != 1 )
  {
    if ( ((*((_DWORD *)this + 32) >> 1) & 7) != 2 )
    {
      if ( ((*((_DWORD *)this + 32) >> 1) & 7) == 4 )
        return IUnknown_QueryService(
                 this[11],
                 (const GUID *const)&SID_SMenuPopup,
                 &GUID_00020400_0000_0000_c000_000000000046,
                 (void **)a2);
      return v4;
    }
    if ( ((int (__fastcall *)(IUnknown *, GUID *, IUnknown **))this[11]->lpVtbl[2].QueryInterface)(
           this[11],
           &GUID_00000000_0000_0000_c000_000000000046,
           &punk) < 0 )
      return v4;
    if ( IUnknown_QueryService(
           punk,
           (const GUID *const)&SID_SMenuBandParent,
           &GUID_618736e0_3c3d_11cf_810c_00aa00389b71,
           &ppvOut) >= 0 )
    {
      pvarg.vt = 3;
      memset(&pvarg.decVal.scale, 0, 22);
      v4 = (*(__int64 (__fastcall **)(void *, VARIANTARG *))(*(_QWORD *)ppvOut + 144LL))(ppvOut, &pvarg);
      if ( v4 >= 0 )
      {
        v6 = *(_QWORD *)ppvOut;
        v11 = pvarg;
        v4 = (*(__int64 (__fastcall **)(void *, VARIANTARG *, struct IDispatch **))(v6 + 72))(ppvOut, &v11, a2);
      }
      VariantClear(&pvarg);
      v7 = ppvOut;
LABEL_14:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
LABEL_22:
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      return v4;
    }
    v4 = IUnknown_QueryService(
           punk,
           (const GUID *const)&SID_ITopViewHost,
           &GUID_00000114_0000_0000_c000_000000000046,
           &v15);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(void *, HWND *))(*(_QWORD *)v15 + 24LL))(v15, &hwnd);
      if ( v4 >= 0 )
        v4 = AccessibleObjectFromWindow(hwnd, 0, &GUID_00020400_0000_0000_c000_000000000046, (void **)a2);
      v7 = v15;
      goto LABEL_14;
    }
    if ( ((int (__fastcall *)(IUnknown *, HWND *, _BYTE *, _BYTE *, int *))this[11]->lpVtbl[2].AddRef)(
           this[11],
           &hwnd,
           v20,
           v19,
           &v17) >= 0 )
    {
      v8 = this[12];
      if ( v8 )
      {
        if ( v17 )
        {
          if ( IUnknown_GetWindow(v8, &phwnd) < 0 )
            goto LABEL_21;
          Parent = GetParent(phwnd);
          v4 = AccessibleObjectFromWindow(Parent, 0, &GUID_00020400_0000_0000_c000_000000000046, (void **)a2);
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
  v10 = this[5];
  if ( !v10 )
    return v4;
  return ((__int64 (__fastcall *)(IUnknown *))v10->lpVtbl[2].AddRef)(v10);
}
