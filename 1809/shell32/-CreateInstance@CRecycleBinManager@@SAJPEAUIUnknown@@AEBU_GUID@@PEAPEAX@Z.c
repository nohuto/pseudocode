/*
 * XREFs of ?CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18005570C
 * Callers:
 *     CRecycleBinManager_CreateInstance @ 0x180055700 (CRecycleBinManager_CreateInstance.c)
 * Callees:
 *     ?Release@CRecycleBinManager@@UEAAKXZ @ 0x18004F370 (-Release@CRecycleBinManager@@UEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x180055468 (-CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z.c)
 *     ?_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z @ 0x180055B2C (-_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z.c)
 *     ?_Initialize@CRecycleBinManager@@AEAAJXZ @ 0x1800BC864 (-_Initialize@CRecycleBinManager@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRecycleBinManager::CreateInstance(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  unsigned int v4; // ecx
  HRESULT v7; // edi
  int CachedSTAObject; // eax
  void *v9; // rbx
  __int64 (__fastcall ***v10)(_QWORD, const struct _GUID *, void **); // rcx
  CRecycleBinManager *v12; // rax
  CRecycleBinManager *v13; // rbx
  int v14; // [rsp+20h] [rbp-48h] BYREF
  void *lpMem; // [rsp+28h] [rbp-40h] BYREF
  void *ppv; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0LL;
  v4 = g_tlsRecycleBin;
  *a3 = 0LL;
  v14 = 0;
  v7 = 1;
  if ( v4 != -1 )
  {
    CachedSTAObject = _GetCachedSTAObject(v4, &v14, (struct CCachedSTAObject **)&lpMem);
    v7 = CachedSTAObject;
    if ( CachedSTAObject < 0 )
    {
      v7 = 1;
    }
    else
    {
      v9 = lpMem;
      if ( !CachedSTAObject )
      {
        *a3 = 0LL;
        v10 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)v9 + 4);
        if ( v10 )
          v7 = (**v10)(v10, a2, a3);
        else
          v7 = 1;
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v9 + 2, 0xFFFFFFFF) == 1 )
        CZeroInitNew::operator delete(lpMem);
    }
  }
  if ( v7 == 1 )
  {
    if ( a1 )
    {
      return (unsigned int)-2147221232;
    }
    else
    {
      v12 = (CRecycleBinManager *)DirectUI::HAllocAndZero((DirectUI *)0x48);
      v13 = v12;
      if ( v12 )
      {
        *((_DWORD *)v12 + 15) = 0;
        *(_QWORD *)v12 = &CRecycleBinManager::`vftable'{for `IRecycleBinManager'};
        *((_QWORD *)v12 + 1) = &CRecycleBinManager::`vftable'{for `ISetFileChangeSourceInfo'};
        *((_DWORD *)v12 + 4) = 1;
        *((_QWORD *)v12 + 8) = 0LL;
        *((_QWORD *)v12 + 5) = 0LL;
        *((_QWORD *)v12 + 6) = 0LL;
        *((_DWORD *)v12 + 14) = 0;
      }
      else
      {
        v13 = 0LL;
      }
      if ( v13 )
      {
        v7 = CRecycleBinManager::_Initialize(v13);
        if ( v7 >= 0 )
        {
          if ( v14 && QISearch(v13, &stru_18055FC20, &GUID_00000000_0000_0000_c000_000000000046, &ppv) >= 0 )
          {
            CachedSTAObject_SetObject(g_tlsRecycleBin, (struct IUnknown *)ppv);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          v7 = QISearch(v13, &stru_18055FC20, a2, a3);
        }
        CRecycleBinManager::Release(v13);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  return (unsigned int)v7;
}
