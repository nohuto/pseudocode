/*
 * XREFs of ?_InsertFilterWorkerItem@CFilterControl@@AEAAJHPEAUIFilterWorkerItem@@PEBG@Z @ 0x1801983C0
 * Callers:
 *     ?_InsertFilter@CFilterControl@@AEAAJHPEBG@Z @ 0x180198334 (-_InsertFilter@CFilterControl@@AEAAJHPEBG@Z.c)
 *     ?_MergeFilterCollection@CFilterControl@@AEAAJPEAUIObjectCollection@@@Z @ 0x180198744 (-_MergeFilterCollection@CFilterControl@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x18005CCA0 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilterControl::_InsertFilterWorkerItem(
        CFilterControl *this,
        int a2,
        struct IFilterWorkerItem *a3,
        const unsigned __int16 *a4)
{
  __int64 v5; // rsi
  __int64 v7; // rax
  LPVOID v8; // r14
  bool v9; // zf
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v13; // [rsp+30h] [rbp-49h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-41h] BYREF
  _DWORD v15[6]; // [rsp+40h] [rbp-39h] BYREF
  LPVOID v16; // [rsp+58h] [rbp-21h]
  int StockImageIndex; // [rsp+64h] [rbp-15h]
  __int64 v18; // [rsp+68h] [rbp-11h]
  int v19; // [rsp+A0h] [rbp+27h] BYREF
  _BYTE v20[4]; // [rsp+A4h] [rbp+2Bh] BYREF

  v5 = a2;
  (*(void (__fastcall **)(struct IFilterWorkerItem *, int *, struct IFilterWorkerItem *, const unsigned __int16 *))(*(_QWORD *)a3 + 32LL))(
    a3,
    &v19,
    a3,
    a4);
  (*(void (__fastcall **)(struct IFilterWorkerItem *, _BYTE *))(*(_QWORD *)a3 + 48LL))(a3, v20);
  if ( v19 || (v20[0] & 2) != 0 )
  {
    v7 = *(_QWORD *)a3;
    pv = 0LL;
    if ( (*(int (__fastcall **)(struct IFilterWorkerItem *, GUID *, __int64 *))(v7 + 72))(
           a3,
           &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
           &v13) >= 0 )
    {
      v8 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v13 + 64LL))(v13, 0LL, &pv) >= 0 )
        v8 = pv;
      (*(void (**)(void))(*(_QWORD *)v13 + 16LL))();
      if ( v8 )
      {
        memset_0(v15, 0, 0x58uLL);
        v9 = (*((_BYTE *)this + 40) & 0x20) == 0;
        v15[0] = 15;
        v15[1] = v5;
        if ( v9 )
          StockImageIndex = Shell_GetStockImageIndex(SIID_STACK);
        else
          StockImageIndex = -1;
        v10 = *(_QWORD *)a3;
        v16 = v8;
        v15[4] = 2;
        (*(void (__fastcall **)(struct IFilterWorkerItem *, __int64 *))(v10 + 40))(a3, &v13);
        v11 = *((_QWORD *)this + 8);
        v15[3] = v13 & 2;
        v18 = v5;
        (*(void (__fastcall **)(__int64, __int64, _QWORD, _DWORD *))(*(_QWORD *)v11 + 32LL))(v11, 1LL, 0LL, v15);
        CoTaskMemFree(pv);
      }
    }
  }
  return 0LL;
}
