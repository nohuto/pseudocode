/*
 * XREFs of ?ForceImagePresent@CLayerCallback@@UEAAJPEAUILayerImageList@@H@Z @ 0x180013C50
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800465C0 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x18004CC3C (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLayerCallback::ForceImagePresent(CIconCache **this, struct ILayerImageList *a2, unsigned int a3)
{
  unsigned int v6; // edi
  unsigned int v7; // r15d
  int v8; // ebx
  _RTL_CRITICAL_SECTION *v9; // rax
  _RTL_CRITICAL_SECTION *v10; // rax
  unsigned int StockImageIndex; // eax
  unsigned int v13; // esi
  unsigned int v14; // eax
  __int64 v15; // [rsp+30h] [rbp-48h] BYREF
  __int64 v16; // [rsp+38h] [rbp-40h] BYREF

  v6 = -1;
  v7 = -1;
  v15 = 0LL;
  v8 = (*(__int64 (__fastcall **)(struct ILayerImageList *, _QWORD, GUID *, __int64 *))(*(_QWORD *)a2 + 32LL))(
         a2,
         0LL,
         &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
         &v15);
  if ( v8 >= 0 )
  {
    if ( *(int *)Global_WindowsStorage_ccIcon() <= 16 )
      v8 = -2147467259;
    else
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v15 + 296LL))(v15, a3, 0LL);
    if ( v8 < 0 )
    {
      v16 = 0LL;
      v8 = (*(__int64 (__fastcall **)(struct ILayerImageList *, __int64, GUID *, __int64 *))(*(_QWORD *)a2 + 32LL))(
             a2,
             1LL,
             &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
             &v16);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v16 + 296LL))(v16, a3, 0LL);
        if ( v8 >= 0 )
        {
          StockImageIndex = Shell_GetStockImageIndex(SIID_DEVICECELLPHONE|SIID_PRINTER);
          v13 = StockImageIndex;
          if ( StockImageIndex == -1 )
          {
            v8 = -2147467259;
          }
          else
          {
            v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v15 + 296LL))(
                   v15,
                   StockImageIndex,
                   0LL);
            if ( v8 >= 0 )
            {
              v6 = v13;
              v7 = a3;
            }
          }
        }
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v16);
    }
    else
    {
      v6 = a3;
    }
    if ( v8 < 0 )
    {
      if ( v15 )
      {
        v14 = Shell_GetStockImageIndex(SIID_DOCNOASSOC);
        v6 = v14;
        if ( v14 == -1 )
        {
          v8 = -2147467259;
          goto LABEL_10;
        }
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v15 + 296LL))(v15, v14, 0LL);
        if ( v8 < 0 )
          goto LABEL_10;
      }
      if ( v8 < 0 )
        goto LABEL_10;
    }
    v9 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
    EnterCriticalSection(v9);
    if ( this[2] == g_pIconCache )
      v8 = (*(__int64 (__fastcall **)(struct ILayerImageList *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a2 + 40LL))(
             a2,
             a3,
             v6,
             v7);
    else
      v8 = -2147467259;
    v10 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
    LeaveCriticalSection(v10);
  }
LABEL_10:
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v15);
  return (unsigned int)v8;
}
