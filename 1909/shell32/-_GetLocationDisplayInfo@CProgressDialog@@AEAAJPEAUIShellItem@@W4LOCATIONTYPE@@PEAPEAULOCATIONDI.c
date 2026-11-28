/*
 * XREFs of ?_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDISPLAYINFO@@@Z @ 0x1803A05F8
 * Callers:
 *     ?UpdateLocations@CProgressDialog@@UEAAJPEAUIShellItem@@00@Z @ 0x18039E490 (-UpdateLocations@CProgressDialog@@UEAAJPEAUIShellItem@@00@Z.c)
 *     ?_UpdateItemName@CProgressDialog@@AEAAJXZ @ 0x1803A282C (-_UpdateItemName@CProgressDialog@@AEAAJXZ.c)
 * Callees:
 *     ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180028EA8 (-GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180043A5C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18006BC10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z @ 0x18039C98C (--_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z.c)
 *     ?_UpdateDisplayPathFlag@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@@Z @ 0x1803A274C (-_UpdateDisplayPathFlag@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@@Z.c)
 */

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
  struct IUnknownVtbl *lpVtbl; // rax
  struct IBindCtx *v15; // rdx
  const struct _GUID *v16; // r8
  struct IUnknown *v19; // [rsp+38h] [rbp-28h] BYREF
  __int64 v20; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v21[8]; // [rsp+48h] [rbp-18h] BYREF

  *a4 = 0LL;
  v7 = 0LL;
  v8 = 1;
  if ( a3 == 1 )
  {
    v8 = *(_DWORD *)(a1 + 188);
    v7 = (IUnknown **)(a1 + 272);
LABEL_5:
    if ( a3 == 3 )
      goto LABEL_8;
    goto LABEL_6;
  }
  if ( a3 != 2 )
    goto LABEL_5;
  v8 = *(_DWORD *)(a1 + 192);
  v7 = (IUnknown **)(a1 + 280);
LABEL_6:
  if ( *v7 )
  {
    v9 = ((__int64 (__fastcall *)(struct IUnknown *, IUnknown *, __int64, _BYTE *))a2->lpVtbl[2].AddRef)(
           a2,
           *v7,
           0x10000000LL,
           v21);
    goto LABEL_9;
  }
LABEL_8:
  v9 = -2147467259;
LABEL_9:
  if ( !v9 )
    return 1;
  v10 = (LOCATIONDISPLAYINFO *)DirectUI::HAllocAndZero((DirectUI *)0x10);
  v11 = v10;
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
          lpVtbl = a2->lpVtbl;
          v20 = 0LL;
          if ( ((int (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
                 a2,
                 &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                 &v20) < 0
            || (*(int (__fastcall **)(__int64, const PROPERTYKEY *, struct IUnknown **))(*(_QWORD *)v20 + 160LL))(
                 v20,
                 &PKEY_Volume_IsRoot,
                 &v19) < 0
            || !(_DWORD)v19 )
          {
            v19 = 0LL;
            if ( (int)GetUnaliasedItem((struct IShellItem *)a2, v15, v16, (void **)&v19) < 0 )
              ATL::AtlComPtrAssign(&v19, a2);
            v12 = ((__int64 (__fastcall *)(struct IUnknown *, __int64, char *))v19->lpVtbl[1].Release)(
                    v19,
                    2147794944LL,
                    (char *)v11 + 8);
            ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v19);
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v20);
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
