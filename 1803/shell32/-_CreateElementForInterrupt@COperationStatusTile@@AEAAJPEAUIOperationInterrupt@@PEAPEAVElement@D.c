/*
 * XREFs of ?_CreateElementForInterrupt@COperationStatusTile@@AEAAJPEAUIOperationInterrupt@@PEAPEAVElement@DirectUI@@@Z @ 0x18027AF80
 * Callers:
 *     ?DisplayInterrupt@COperationStatusTile@@UEAAJPEAUIOperationInterrupt@@@Z @ 0x180273560 (-DisplayInterrupt@COperationStatusTile@@UEAAJPEAUIOperationInterrupt@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GetProgressValues@COperationStatusTileCache@@QEAAJPEA_K00000@Z @ 0x180273F64 (-GetProgressValues@COperationStatusTileCache@@QEAAJPEA_K00000@Z.c)
 *     ?s_CreateInstance@ConfirmationInterruptElement@@SAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@PEAVElement@DirectUI@@PEAKPEAPEAV45@@Z @ 0x18028677C (-s_CreateInstance@ConfirmationInterruptElement@@SAJAEBVCDUIResourceManager@@PEAUIConfirmationInt.c)
 *     ?s_CreateInstance@ConflictInterruptElement@@SAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@QEBVOperationTileHeader@@PEAVElement@DirectUI@@PEAKPEAPEAV78@@Z @ 0x180286830 (-s_CreateInstance@ConflictInterruptElement@@SAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAU.c)
 *     McTemplateU0d @ 0x180358AE4 (McTemplateU0d.c)
 */

__int64 __fastcall COperationStatusTile::_CreateElementForInterrupt(
        COperationStatusTile *this,
        __int64 (__fastcall ***a2)(struct IOperationInterrupt *, GUID *, __int64 *),
        struct DirectUI::Element **a3)
{
  __int64 (__fastcall **v4)(struct IOperationInterrupt *, GUID *, __int64 *); // rax
  const struct CDUIResourceManager *v7; // rcx
  struct DirectUI::Element *v8; // r8
  unsigned int *v9; // r9
  __int64 v10; // rcx
  int ProgressValues; // edi
  __int64 (__fastcall **v12)(struct IOperationInterrupt *, GUID *, __int64 *); // rax
  __int64 v13; // rcx
  unsigned __int64 v15; // [rsp+50h] [rbp-38h] BYREF
  struct IConfirmationInterrupt *v16; // [rsp+58h] [rbp-30h] BYREF
  __int64 v17; // [rsp+60h] [rbp-28h] BYREF

  *a3 = 0LL;
  v4 = *a2;
  v16 = 0LL;
  if ( (int)(*v4)((struct IOperationInterrupt *)a2, &GUID_47e7bb4d_2d83_4604_905c_0ee8eab077a4, (__int64 *)&v16) < 0 )
  {
    v12 = *a2;
    v17 = 0LL;
    ProgressValues = (*v12)((struct IOperationInterrupt *)a2, &GUID_6faf1156_8855_47b5_bdc8_4555d13c095f, &v17);
    if ( ProgressValues >= 0 )
    {
      ProgressValues = COperationStatusTileCache::GetProgressValues(
                         (COperationStatusTile *)((char *)this + 424),
                         0LL,
                         0LL,
                         0LL,
                         &v15,
                         0LL,
                         0LL);
      if ( ProgressValues >= 0 )
      {
        ProgressValues = ConflictInterruptElement::s_CreateInstance(
                           *(_QWORD *)(*((_QWORD *)this + 19) + 200LL),
                           v15,
                           *((unsigned int *)this + 36),
                           v17,
                           *((_QWORD *)this + 11),
                           *(_QWORD *)(*((_QWORD *)this + 19) + 200LL));
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McTemplateU0d(v13, &OperationManager_ConflictCreated_Info, *((unsigned int *)this + 24));
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v17);
  }
  else
  {
    (*(void (__fastcall **)(struct IConfirmationInterrupt *, char *))(*(_QWORD *)v16 + 64LL))(v16, (char *)this + 408);
    ProgressValues = ConfirmationInterruptElement::s_CreateInstance(v7, v16, v8, v9, a3);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0d(v10, &OperationManager_ConfirmationCreated_Info, *((unsigned int *)this + 24));
  }
  if ( ProgressValues >= 0 )
  {
    CoTaskMemFree(*((LPVOID *)this + 48));
    ((void (__fastcall *)(__int64 (__fastcall ***)(struct IOperationInterrupt *, GUID *, __int64 *), char *))(*a2)[5])(
      a2,
      (char *)this + 384);
  }
  if ( v16 )
    (*(void (__fastcall **)(struct IConfirmationInterrupt *))(*(_QWORD *)v16 + 16LL))(v16);
  return (unsigned int)ProgressValues;
}
