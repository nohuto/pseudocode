/*
 * XREFs of ??$MakeAndInitialize@VCSyncIntegrationManager@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCSyncIntegrationManager@@@Z @ 0x698D2F4D
 * Callers:
 *     _CSyncIntegrationManager_CreateInstance@12 @ 0x698CA210 (_CSyncIntegrationManager_CreateInstance@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?RuntimeClassInitialize@CSyncIntegrationManager@@QAEJXZ @ 0x698D2FDF (-RuntimeClassInitialize@CSyncIntegrationManager@@QAEJXZ.c)
 *     ??0CSyncIntegrationManager@@QAE@XZ @ 0x698D5291 (--0CSyncIntegrationManager@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int Microsoft::WRL::Details::MakeAndInitialize<CSyncIntegrationManager,CSyncIntegrationManager,>()
{
  CSyncIntegrationManager *v0; // eax
  int v1; // ebx
  CSyncIntegrationManager *v2; // edi

  dword_69D457C0 = 0;
  v0 = (CSyncIntegrationManager *)operator new(0x68u, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v0 )
    return -2147024882;
  v2 = CSyncIntegrationManager::CSyncIntegrationManager(v0);
  v1 = CSyncIntegrationManager::RuntimeClassInitialize(v2);
  if ( v1 >= 0 )
  {
    if ( v2 )
      (*(void (__thiscall **)(_DWORD, CSyncIntegrationManager *))(*(_DWORD *)v2 + 4))(
        *(_DWORD *)(*(_DWORD *)v2 + 4),
        v2);
    dword_69D457C0 = v2;
    v1 = 0;
  }
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, CSyncIntegrationManager *))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  return v1;
}
