/*
 * XREFs of ??$MakeAndInitialize@VCPCSettingsEnum@@V1@AEAW4SCOPE_ITEM_FLAGS@@AEA_NAEAW4Type@PCSetting@@@Details@WRL@Microsoft@@YAJPEAPEAVCPCSettingsEnum@@AEAW4SCOPE_ITEM_FLAGS@@AEA_NAEAW4Type@PCSetting@@@Z @ 0x180241A38
 * Callers:
 *     ?_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AEAAJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PEAUISearchFolderItemFactory@@PEAPEAUIEnumIDList@@@Z @ 0x1802460CC (-_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AEAAJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PEAUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     GetSettingsEnvironmentInstance @ 0x180019AC0 (GetSettingsEnvironmentInstance.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??0CPCSettingsEnum@@QEAA@XZ @ 0x180241D68 (--0CPCSettingsEnum@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPCSettingsEnum,CPCSettingsEnum,enum SCOPE_ITEM_FLAGS &,bool &,enum PCSetting::Type &>(
        CPCSettingsEnum **a1,
        int *a2,
        char *a3,
        _DWORD *a4)
{
  unsigned int v4; // esi
  CPCSettingsEnum *v9; // rax
  CPCSettingsEnum *v10; // rdi
  char v11; // r8
  int v12; // edx
  CPCSettingsEnum *v14; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  *a1 = 0LL;
  v9 = (CPCSettingsEnum *)operator new((DirectUI *)0x78, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v10 = CPCSettingsEnum::CPCSettingsEnum(v9);
    v11 = *a3;
    v12 = *a2;
    *((_DWORD *)v10 + 16) = *a4;
    v14 = v10;
    *((_DWORD *)v10 + 15) = v12;
    *((_BYTE *)v10 + 68) = v11;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v10 + 9);
    GetSettingsEnvironmentInstance((_QWORD *)v10 + 9);
    (*(void (__fastcall **)(CPCSettingsEnum *))(*(_QWORD *)v10 + 8LL))(v10);
    *a1 = v10;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
