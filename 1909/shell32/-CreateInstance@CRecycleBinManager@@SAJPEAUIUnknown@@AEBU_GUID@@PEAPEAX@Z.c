/*
 * XREFs of ?CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180088A8C
 * Callers:
 *     CRecycleBinManager_CreateInstance @ 0x180088A80 (CRecycleBinManager_CreateInstance.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CRecycleBinManager@@UEAAKXZ @ 0x180088C50 (-Release@CRecycleBinManager@@UEAAKXZ.c)
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x180088D20 (-CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z.c)
 *     ?_Initialize@CRecycleBinManager@@AEAAJXZ @ 0x180088D98 (-_Initialize@CRecycleBinManager@@AEAAJXZ.c)
 *     ?_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z @ 0x1800A6A80 (-_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRecycleBinManager::CreateInstance(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  HRESULT v6; // edi
  int CachedSTAObject; // eax
  void *v8; // rbx
  __int64 (__fastcall ***v9)(_QWORD, const struct _GUID *, void **); // rcx
  CRecycleBinManager *v11; // rax
  CRecycleBinManager *v12; // rbx
  int v13; // [rsp+20h] [rbp-48h] BYREF
  void *v14; // [rsp+28h] [rbp-40h] BYREF
  void *ppv; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0LL;
  v13 = 0;
  v6 = 1;
  if ( g_tlsRecycleBin != -1 )
  {
    CachedSTAObject = _GetCachedSTAObject(g_tlsRecycleBin, &v13, (struct CCachedSTAObject **)&v14);
    v6 = CachedSTAObject;
    if ( CachedSTAObject < 0 )
    {
      v6 = 1;
    }
    else
    {
      v8 = v14;
      if ( !CachedSTAObject )
      {
        *a3 = 0LL;
        v9 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)v8 + 4);
        if ( v9 )
          v6 = (**v9)(v9, a2, a3);
        else
          v6 = 1;
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v8 + 2, 0xFFFFFFFF) == 1 )
        operator delete(v14, 0x30uLL);
    }
  }
  if ( v6 == 1 )
  {
    if ( a1 )
    {
      return (unsigned int)-2147221232;
    }
    else
    {
      v11 = (CRecycleBinManager *)DirectUI::HAllocAndZero((DirectUI *)0x48);
      v12 = v11;
      if ( v11 )
      {
        *((_DWORD *)v11 + 15) = 0;
        *(_QWORD *)v11 = &CRecycleBinManager::`vftable'{for `IRecycleBinManager'};
        *((_QWORD *)v11 + 1) = &CRecycleBinManager::`vftable'{for `ISetFileChangeSourceInfo'};
        *((_DWORD *)v11 + 4) = 1;
        *((_QWORD *)v11 + 8) = 0LL;
        *((_QWORD *)v11 + 5) = 0LL;
        *((_QWORD *)v11 + 6) = 0LL;
        *((_DWORD *)v11 + 14) = 0;
      }
      else
      {
        v12 = 0LL;
      }
      if ( v12 )
      {
        v6 = CRecycleBinManager::_Initialize(v12);
        if ( v6 >= 0 )
        {
          if ( v13 && QISearch(v12, &stru_18056D910, &GUID_00000000_0000_0000_c000_000000000046, &ppv) >= 0 )
          {
            CachedSTAObject_SetObject(g_tlsRecycleBin, (struct IUnknown *)ppv);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          v6 = QISearch(v12, &stru_18056D910, a2, a3);
        }
        CRecycleBinManager::Release(v12);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  return (unsigned int)v6;
}
