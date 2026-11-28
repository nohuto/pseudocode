/*
 * XREFs of ?CreateAndInit@CNetFolderEnum@@SAJPEAVCNetFolder@@PEAUHWND__@@KPEBU_NETRESOURCEW@@PEAPEAUIEnumIDList@@@Z @ 0x18031EF58
 * Callers:
 *     ?EnumObjects@CNetFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x18031F460 (-EnumObjects@CNetFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?_Next@CNetFolderEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x180323594 (-_Next@CNetFolderEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??0CNetFolderEnum@@AEAA@PEAVCNetFolder@@K@Z @ 0x18031E674 (--0CNetFolderEnum@@AEAA@PEAVCNetFolder@@K@Z.c)
 *     ?_OpenEnum@CNetFolderEnum@@AEAAJPEAUHWND__@@PEBU_NETRESOURCEW@@@Z @ 0x18032374C (-_OpenEnum@CNetFolderEnum@@AEAAJPEAUHWND__@@PEBU_NETRESOURCEW@@@Z.c)
 */

__int64 __fastcall CNetFolderEnum::CreateAndInit(
        struct CNetFolder *a1,
        HWND a2,
        int a3,
        const struct _NETRESOURCEW *a4,
        struct IEnumIDList **a5)
{
  int v9; // edi
  CNetFolderEnum *v10; // rax
  CNetFolderEnum *v11; // rbx

  v9 = -2147024882;
  *a5 = 0LL;
  v10 = (CNetFolderEnum *)DirectUI::HAllocAndZero((DirectUI *)0x2048);
  if ( v10 )
    v11 = CNetFolderEnum::CNetFolderEnum(v10, a1, a3);
  else
    v11 = 0LL;
  if ( v11 )
  {
    v9 = CNetFolderEnum::_OpenEnum(v11, a2, a4);
    if ( v9 >= 0 )
      v9 = (**(__int64 (__fastcall ***)(CNetFolderEnum *, GUID *, struct IEnumIDList **))v11)(
             v11,
             &GUID_000214f2_0000_0000_c000_000000000046,
             a5);
    (*(void (__fastcall **)(CNetFolderEnum *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v9;
}
