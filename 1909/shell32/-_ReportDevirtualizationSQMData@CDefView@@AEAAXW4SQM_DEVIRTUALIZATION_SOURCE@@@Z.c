/*
 * XREFs of ?_ReportDevirtualizationSQMData@CDefView@@AEAAXW4SQM_DEVIRTUALIZATION_SOURCE@@@Z @ 0x1801DC4CC
 * Callers:
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1801CA2B0 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x1801D90B0 (-_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1801C764C (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 */

void __fastcall CDefView::_ReportDevirtualizationSQMData(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  struct IShellItemArray *v4; // rcx
  int v5; // edi
  int v6; // esi
  int (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rcx
  struct IShellItemArray *v9; // rcx
  unsigned int v10; // [rsp+20h] [rbp-60h] BYREF
  int v11; // [rsp+24h] [rbp-5Ch] BYREF
  __int64 v12; // [rsp+28h] [rbp-58h] BYREF
  _DWORD v13[16]; // [rsp+30h] [rbp-50h] BYREF

  v2 = -1;
  v4 = *(struct IShellItemArray **)(a1 + 1056);
  v5 = 0;
  v6 = 0;
  v10 = -1;
  if ( v4 )
  {
    IShellItemArray_GetEstimatedCount(v4, &v10);
    v8 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 1056);
    v12 = 0LL;
    if ( (**v8)(v8, &GUID_0a4fa434_9f9b_4243_80ec_6128f82ff875, &v12) >= 0
      && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 24LL))(v12, &v11) >= 0 )
    {
      v6 = v11;
      v5 = 1;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v12);
    v2 = v10;
  }
  v9 = *(struct IShellItemArray **)(a1 + 1048);
  if ( v9 )
  {
    if ( v2 == -1 )
    {
      IShellItemArray_GetEstimatedCount(v9, &v10);
      v9 = *(struct IShellItemArray **)(a1 + 1048);
    }
    v12 = 0LL;
    if ( ((__int64 (__fastcall *)(struct IShellItemArray *, GUID *, __int64 *))v9->lpVtbl->QueryInterface)(
           v9,
           &GUID_0a4fa434_9f9b_4243_80ec_6128f82ff875,
           &v12) >= 0
      && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 24LL))(v12, &v11) >= 0 )
    {
      v6 += v11;
      v5 |= 2u;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v12);
    v2 = v10;
  }
  if ( v5 )
  {
    if ( v2 != -1 )
    {
      memset_0(v13, 0, sizeof(v13));
      v13[2] = v2;
      v13[0] = 1;
      v13[6] = v6;
      v13[4] = 1;
      v13[10] = a2;
      v13[8] = 1;
      v13[14] = v5;
      v13[12] = 1;
      WinSqmAddToStream(0LL, 5233LL, 4LL, v13);
    }
  }
}
