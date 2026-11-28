/*
 * XREFs of ?_RefreshCachedValues@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z @ 0x180281F14
 * Callers:
 *     ?_InitializeIfNeeded@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z @ 0x18027EF84 (-_InitializeIfNeeded@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z.c)
 *     ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z @ 0x1802853A4 (-_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800851C8 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall COperationStatusTileCache::_RefreshCachedValues(_QWORD *a1, char a2)
{
  int v2; // edi
  __int64 v5; // rcx
  __int64 v6; // rcx
  struct IUnknown *v8; // [rsp+40h] [rbp-40h] BYREF
  struct IUnknown *v9; // [rsp+48h] [rbp-38h] BYREF
  __int64 v10; // [rsp+50h] [rbp-30h] BYREF
  __int64 v11; // [rsp+58h] [rbp-28h] BYREF
  __int64 v12; // [rsp+60h] [rbp-20h] BYREF
  __int64 v13; // [rsp+68h] [rbp-18h] BYREF

  v2 = 0;
  if ( (a2 & 4) != 0 )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown **, struct IUnknown **, __int64 *, __int64 *, __int64 *, __int64 *))(*(_QWORD *)*a1 + 48LL))(
           *a1,
           &v8,
           &v9,
           &v11,
           &v10,
           &v12,
           &v13);
    if ( v2 < 0 )
      return (unsigned int)v2;
    a1[1] = v8;
    a1[2] = v9;
    a1[3] = v10;
    a1[6] = v11;
    a1[5] = v12;
    a1[4] = v13;
    *((_DWORD *)a1 + 20) |= 4u;
    *((_DWORD *)a1 + 21) |= 4u;
  }
  if ( (a2 & 1) != 0 )
  {
    v5 = *a1;
    v8 = 0LL;
    v9 = 0LL;
    v2 = (*(__int64 (__fastcall **)(__int64, struct IUnknown **, struct IUnknown **))(*(_QWORD *)v5 + 32LL))(
           v5,
           &v8,
           &v9);
    if ( v2 >= 0 )
    {
      ATL::AtlComPtrAssign((struct IUnknown **)a1 + 7, v8);
      ATL::AtlComPtrAssign((struct IUnknown **)a1 + 8, v9);
      *((_DWORD *)a1 + 20) |= 1u;
      *((_DWORD *)a1 + 21) |= 1u;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v9);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v8);
  }
  if ( v2 >= 0 && (a2 & 2) != 0 )
  {
    v6 = *a1;
    v8 = 0LL;
    if ( (*(int (__fastcall **)(__int64, struct IUnknown **))(*(_QWORD *)v6 + 40LL))(v6, &v8) >= 0 )
    {
      ATL::AtlComPtrAssign((struct IUnknown **)a1 + 9, v8);
      *((_DWORD *)a1 + 20) |= 2u;
      *((_DWORD *)a1 + 21) |= 2u;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v8);
  }
  return (unsigned int)v2;
}
