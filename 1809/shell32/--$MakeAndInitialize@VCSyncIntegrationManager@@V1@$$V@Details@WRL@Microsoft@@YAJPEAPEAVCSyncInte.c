/*
 * XREFs of ??$MakeAndInitialize@VCSyncIntegrationManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCSyncIntegrationManager@@@Z @ 0x18000BE74
 * Callers:
 *     CSyncIntegrationManager_CreateInstance @ 0x18000BDE0 (CSyncIntegrationManager_CreateInstance.c)
 * Callees:
 *     ?RuntimeClassInitialize@CSyncIntegrationManager@@QEAAJXZ @ 0x18000BF48 (-RuntimeClassInitialize@CSyncIntegrationManager@@QEAAJXZ.c)
 *     ??0CSyncIntegrationManager@@QEAA@XZ @ 0x18000C2EC (--0CSyncIntegrationManager@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 Microsoft::WRL::Details::MakeAndInitialize<CSyncIntegrationManager,CSyncIntegrationManager,>()
{
  CSyncIntegrationManager *v0; // rax
  CSyncIntegrationManager *v1; // rbx
  int v2; // edi

  qword_18067B008 = 0LL;
  v0 = (CSyncIntegrationManager *)operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v0 )
  {
    v1 = CSyncIntegrationManager::CSyncIntegrationManager(v0);
    v2 = CSyncIntegrationManager::RuntimeClassInitialize(v1);
    if ( v2 >= 0 )
    {
      if ( v1 )
        (*(void (__fastcall **)(CSyncIntegrationManager *))(*(_QWORD *)v1 + 8LL))(v1);
      qword_18067B008 = (__int64)v1;
      v2 = 0;
    }
    if ( v1 )
      (*(void (__fastcall **)(CSyncIntegrationManager *))(*(_QWORD *)v1 + 16LL))(v1);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v2;
}
