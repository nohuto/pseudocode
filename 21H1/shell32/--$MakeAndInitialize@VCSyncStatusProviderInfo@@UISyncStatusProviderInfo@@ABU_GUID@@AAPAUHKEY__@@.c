/*
 * XREFs of ??$MakeAndInitialize@VCSyncStatusProviderInfo@@UISyncStatusProviderInfo@@ABU_GUID@@AAPAUHKEY__@@AAPAUISyncStatusProvider@@@Details@WRL@Microsoft@@YGJPAPAUISyncStatusProviderInfo@@ABU_GUID@@AAPAUHKEY__@@AAPAUISyncStatusProvider@@@Z @ 0x698D35B8
 * Callers:
 *     ?CSyncStatusProviderInfo_CreateInstance@@YGJABU_GUID@@PAUHKEY__@@PAUISyncStatusProvider@@0PAPAX@Z @ 0x698D3555 (-CSyncStatusProviderInfo_CreateInstance@@YGJABU_GUID@@PAUHKEY__@@PAUISyncStatusProvider@@0PAPAX@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?RuntimeClassInitialize@CSyncStatusProviderInfo@@QAEJABU_GUID@@PAUHKEY__@@PAUISyncStatusProvider@@@Z @ 0x698D36E3 (-RuntimeClassInitialize@CSyncStatusProviderInfo@@QAEJABU_GUID@@PAUHKEY__@@PAUISyncStatusProvider.c)
 *     ??0CSyncStatusProviderInfo@@QAE@XZ @ 0x698D519B (--0CSyncStatusProviderInfo@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSyncStatusProviderInfo,ISyncStatusProviderInfo,_GUID const &,HKEY__ * &,ISyncStatusProvider * &>(
        _DWORD *a1,
        const struct _GUID *a2,
        HKEY *a3,
        struct ISyncStatusProvider **a4)
{
  CSyncStatusProviderInfo *v6; // eax
  int v7; // ebx
  CSyncStatusProviderInfo *v8; // edi

  *a1 = 0;
  v6 = (CSyncStatusProviderInfo *)operator new(0x66Cu, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v6 )
    return -2147024882;
  v8 = CSyncStatusProviderInfo::CSyncStatusProviderInfo(v6);
  v7 = CSyncStatusProviderInfo::RuntimeClassInitialize(v8, a2, *a3, *a4);
  if ( v7 >= 0 )
    v7 = (**(int (__thiscall ***)(_DWORD, CSyncStatusProviderInfo *, GUID *, _DWORD *))v8)(
           **(_DWORD **)v8,
           v8,
           &_GUID_b03295b1_07b7_4627_8e80_57fc1931513f,
           a1);
  if ( v8 )
    (*(void (__thiscall **)(_DWORD, CSyncStatusProviderInfo *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  return v7;
}
