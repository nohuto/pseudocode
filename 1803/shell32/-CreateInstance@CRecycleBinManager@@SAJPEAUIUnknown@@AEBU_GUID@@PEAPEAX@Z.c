/*
 * XREFs of ?CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180060BE8
 * Callers:
 *     CRecycleBinManager_CreateInstance @ 0x180060BE0 (CRecycleBinManager_CreateInstance.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z @ 0x180060570 (-CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x180060624 (-CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z.c)
 *     ?Release@CRecycleBinManager@@UEAAKXZ @ 0x180061A30 (-Release@CRecycleBinManager@@UEAAKXZ.c)
 *     ?_Initialize@CRecycleBinManager@@AEAAJXZ @ 0x180061ADC (-_Initialize@CRecycleBinManager@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRecycleBinManager::CreateInstance(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  int Interface; // edi
  CRecycleBinManager *v8; // rax
  CRecycleBinManager *v9; // rbx
  void (*v10)(void); // rax
  void *ppv; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  Interface = CachedSTAObject_QueryInterface(g_tlsRecycleBin, (int *)&ppv, a2, a3);
  if ( Interface == 1 )
  {
    if ( a1 )
    {
      return (unsigned int)-2147221232;
    }
    else
    {
      v8 = (CRecycleBinManager *)DirectUI::HAllocAndZero((DirectUI *)0x48);
      v9 = v8;
      if ( v8 )
      {
        *((_DWORD *)v8 + 15) = 0;
        *(_QWORD *)v8 = &CRecycleBinManager::`vftable'{for `IRecycleBinManager'};
        *((_QWORD *)v8 + 1) = &CRecycleBinManager::`vftable'{for `ISetFileChangeSourceInfo'};
        *((_DWORD *)v8 + 4) = 1;
        *((_QWORD *)v8 + 8) = 0LL;
        *((_QWORD *)v8 + 5) = 0LL;
        *((_QWORD *)v8 + 6) = 0LL;
        *((_DWORD *)v8 + 14) = 0;
      }
      else
      {
        v9 = 0LL;
      }
      if ( v9 )
      {
        Interface = CRecycleBinManager::_Initialize(v9);
        if ( Interface >= 0 )
        {
          if ( (_DWORD)ppv && QISearch(v9, &stru_1804E8420, &GUID_00000000_0000_0000_c000_000000000046, &ppv) >= 0 )
          {
            CachedSTAObject_SetObject(g_tlsRecycleBin, (struct IUnknown *)ppv);
            v10 = *(void (**)(void))(*(_QWORD *)ppv + 16LL);
            if ( (char *)v10 == (char *)CRecycleBinManager::Release )
              CRecycleBinManager::Release((CRecycleBinManager *)ppv);
            else
              v10();
          }
          Interface = QISearch(v9, &stru_1804E8420, a2, a3);
        }
        CRecycleBinManager::Release(v9);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  return (unsigned int)Interface;
}
