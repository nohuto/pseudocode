/*
 * XREFs of ?DoWork@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ @ 0x18037B530
 * Callers:
 *     <none>
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x180021690 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z @ 0x180068B48 (-GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z.c)
 *     ?GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z @ 0x180068C2C (-GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180084B2C (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1801801F4 (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 */

__int64 __fastcall CPreviewThumbnailDevirtualizeSelectionWorkItem::DoWork(
        CPreviewThumbnailDevirtualizeSelectionWorkItem *this)
{
  struct IShellItemArray *v2; // rcx
  int EstimatedCount; // ebx
  int v4; // eax
  unsigned int *v5; // rsi
  unsigned int v6; // r15d
  unsigned int v7; // r14d
  __int64 v9; // [rsp+20h] [rbp-20h] BYREF
  struct IShellItemArray *v10; // [rsp+28h] [rbp-18h] BYREF

  GIT_RegisterProgress(*((_DWORD *)this + 23), &GUID_53f380e1_3cc3_4d8a_847d_aeeeeabb5d09, (unsigned int *)this + 24);
  v2 = 0LL;
  EstimatedCount = -2147467259;
  v10 = 0LL;
  if ( *((_QWORD *)this + 9) )
  {
    v4 = CMarshaledInterface::_Unmarshal(
           (CPreviewThumbnailDevirtualizeSelectionWorkItem *)((char *)this + 72),
           &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           (void **)&v10,
           1);
    v2 = v10;
    EstimatedCount = v4;
  }
  if ( EstimatedCount >= 0 )
  {
    if ( *((_DWORD *)this + 28) )
    {
      v9 = 0LL;
      EstimatedCount = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))v2->lpVtbl->GetItemAt)(
                         v2,
                         0LL,
                         &v9);
      if ( EstimatedCount >= 0 )
        EstimatedCount = CMarshaledInterface::Marshal(
                           (__int64)this + 80,
                           (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                           v9,
                           1);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
    }
    else
    {
      v5 = (unsigned int *)((char *)this + 88);
      EstimatedCount = IShellItemArray_GetEstimatedCount(v2, (unsigned int *)this + 22);
      if ( EstimatedCount >= 0 )
      {
        v6 = *v5;
        if ( *v5 >= *((_DWORD *)this + 29) )
          v6 = *((_DWORD *)this + 29);
        *v5 = 0;
        v7 = 0;
        do
        {
          if ( v7 >= v6 )
            break;
          v9 = 0LL;
          EstimatedCount = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))v10->lpVtbl->GetItemAt)(
                             v10,
                             v7,
                             &v9);
          if ( EstimatedCount >= 0 )
            ++*v5;
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
          ++v7;
        }
        while ( EstimatedCount >= 0 );
      }
    }
  }
  GIT_UnregisterProgress(*((_DWORD *)this + 23), &GUID_53f380e1_3cc3_4d8a_847d_aeeeeabb5d09, *((_DWORD *)this + 24));
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v10);
  return (unsigned int)EstimatedCount;
}
