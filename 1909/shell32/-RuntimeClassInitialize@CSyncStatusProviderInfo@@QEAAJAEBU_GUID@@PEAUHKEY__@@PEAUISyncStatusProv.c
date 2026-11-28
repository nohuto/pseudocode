/*
 * XREFs of ?RuntimeClassInitialize@CSyncStatusProviderInfo@@QEAAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProvider@@@Z @ 0x180029C5C
 * Callers:
 *     ??$MakeAndInitialize@VCSyncStatusProviderInfo@@UISyncStatusProviderInfo@@AEBU_GUID@@AEAPEAUHKEY__@@AEAPEAUISyncStatusProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUISyncStatusProviderInfo@@AEBU_GUID@@AEAPEAUHKEY__@@AEAPEAUISyncStatusProvider@@@Z @ 0x180029D54 (--$MakeAndInitialize@VCSyncStatusProviderInfo@@UISyncStatusProviderInfo@@AEBU_GUID@@AEAPEAUHKEY_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProvider@CSyncStatusProviderInfo@@AEAAJPEAUISyncStatusProvider@@@Z @ 0x180029AFC (-SetProvider@CSyncStatusProviderInfo@@AEAAJPEAUISyncStatusProvider@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     SHCreateFilterFromFullText @ 0x1801F76E0 (SHCreateFilterFromFullText.c)
 *     McTemplateU0jzzzq @ 0x1805414E8 (McTemplateU0jzzzq.c)
 */

__int64 __fastcall CSyncStatusProviderInfo::RuntimeClassInitialize(
        CSyncStatusProviderInfo *this,
        const struct _GUID *a2,
        HKEY a3,
        struct ISyncStatusProvider *a4)
{
  int v7; // ebx
  int v8; // edx
  int v9; // ecx
  __int64 v11[9]; // [rsp+40h] [rbp-48h] BYREF

  *(struct _GUID *)((char *)this + 56) = *a2;
  v7 = CSyncStatusProviderInfo::SetProvider(this, a4);
  if ( v7 >= 0 )
  {
    SHLoadRegUIStringW(a3, L"FriendlyName", (char *)this + 72, 260LL);
    SHLoadRegUIStringW(a3, L"Description", (char *)this + 592, 260LL);
    if ( (int)SHLoadRegUIStringW(a3, L"AppliesTo", (char *)this + 1112, 260LL) >= 0 )
    {
      v11[0] = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v11);
      v7 = SHCreateFilterFromFullText(
             &PKEY_FullText,
             (char *)this + 1112,
             (char *)this + 1112,
             &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
             v11);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v11);
    }
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(struct ISyncStatusProvider *, char *))(*(_QWORD *)a4 + 24LL))(
             a4,
             (char *)this + 1632);
      if ( v7 >= 0 && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0jzzzq(
          v9,
          v8,
          (_DWORD)this + 56,
          (_DWORD)this + 72,
          (__int64)this + 592,
          (__int64)this + 1112,
          *((_DWORD *)this + 408));
    }
  }
  return (unsigned int)v7;
}
