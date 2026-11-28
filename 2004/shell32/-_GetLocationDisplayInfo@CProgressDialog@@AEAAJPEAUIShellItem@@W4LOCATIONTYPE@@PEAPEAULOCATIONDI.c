/*
 * XREFs of ?_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDISPLAYINFO@@@Z @ 0x1803D4D54
 * Callers:
 *     ?UpdateLocations@CProgressDialog@@UEAAJPEAUIShellItem@@00@Z @ 0x1803D2B90 (-UpdateLocations@CProgressDialog@@UEAAJPEAUIShellItem@@00@Z.c)
 *     ?_UpdateItemName@CProgressDialog@@AEAAJXZ @ 0x1803D7030 (-_UpdateItemName@CProgressDialog@@AEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800465C0 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180068590 (-GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800AB168 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z @ 0x1803D100C (--_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z.c)
 *     ?_UpdateDisplayPathFlag@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@@Z @ 0x1803D6F44 (-_UpdateDisplayPathFlag@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CProgressDialog::_GetLocationDisplayInfo(
        __int64 a1,
        struct IUnknown *a2,
        unsigned int a3,
        LOCATIONDISPLAYINFO **a4)
{
  IUnknown **v7; // r13
  int v8; // r12d
  int v9; // eax
  LOCATIONDISPLAYINFO *v10; // rax
  LOCATIONDISPLAYINFO *v11; // rbx
  int v12; // esi
  struct IBindCtx *v14; // rdx
  const struct _GUID *v15; // r8
  struct IUnknown *v18; // [rsp+38h] [rbp-28h] BYREF
  LOCATIONDISPLAYINFO *v19; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v20[8]; // [rsp+48h] [rbp-18h] BYREF

  *a4 = 0LL;
  v7 = 0LL;
  v8 = 1;
  if ( a3 == 1 )
  {
    v7 = (IUnknown **)(a1 + 272);
    v8 = *(_DWORD *)(a1 + 188);
LABEL_5:
    if ( a3 == 3 )
      goto LABEL_8;
    goto LABEL_6;
  }
  if ( a3 != 2 )
    goto LABEL_5;
  v7 = (IUnknown **)(a1 + 280);
  v8 = *(_DWORD *)(a1 + 192);
LABEL_6:
  if ( *v7 )
  {
    v9 = ((__int64 (__fastcall *)(struct IUnknown *, IUnknown *, __int64, _BYTE *))a2->lpVtbl[2].AddRef)(
           a2,
           *v7,
           0x10000000LL,
           v20);
    goto LABEL_9;
  }
LABEL_8:
  v9 = -2147467259;
LABEL_9:
  if ( !v9 )
    return 1;
  v10 = (LOCATIONDISPLAYINFO *)operator new(0x10uLL);
  v11 = v10;
  v19 = v10;
  if ( v10 )
  {
    *(_QWORD *)v10 = 0LL;
    *((_QWORD *)v10 + 1) = 0LL;
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    v12 = ((__int64 (__fastcall *)(struct IUnknown *, __int64, LOCATIONDISPLAYINFO *))a2->lpVtbl[1].Release)(
            a2,
            2148007937LL,
            v11);
    if ( v12 >= 0 )
    {
      if ( a3 != 3 && !v8 )
      {
        CProgressDialog::_UpdateDisplayPathFlag(a1, a2, a3);
        if ( !(a3 == 1 ? *(_DWORD *)(a1 + 188) : *(_DWORD *)(a1 + 192)) )
        {
          v19 = 0LL;
          if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, LOCATIONDISPLAYINFO **))a2->lpVtbl->QueryInterface)(
                 a2,
                 &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                 &v19) < 0
            || (*(int (__fastcall **)(LOCATIONDISPLAYINFO *, const PROPERTYKEY *, struct IUnknown **))(*(_QWORD *)v19 + 160LL))(
                 v19,
                 &PKEY_Volume_IsRoot,
                 &v18) < 0
            || !(_DWORD)v18 )
          {
            v18 = 0LL;
            if ( (int)GetUnaliasedItem((struct IShellItem *)a2, v14, v15, (void **)&v18) < 0 )
              ATL::AtlComPtrAssign(&v18, a2);
            v12 = ((__int64 (__fastcall *)(struct IUnknown *, __int64, char *))v18->lpVtbl[1].Release)(
                    v18,
                    2147794944LL,
                    (char *)v11 + 8);
            ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v18);
          }
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v19);
        }
      }
      if ( v12 >= 0 )
      {
        *a4 = v11;
        v11 = 0LL;
        if ( a3 == 3 )
          return (unsigned int)v12;
        IUnknown_Set(v7, a2);
      }
    }
    if ( v11 )
      LOCATIONDISPLAYINFO::`scalar deleting destructor'(v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
