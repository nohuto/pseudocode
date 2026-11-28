/*
 * XREFs of ?IsIthItemInView@CManageLibraryLocationBase@@QEAAHW4ITHITEM@@PEAUIShellItem@@@Z @ 0x1804CFEA8
 * Callers:
 *     ?_OnQueryContextMenu@CLibraryPropSheetItemContextMenu@@MEAAJPEAUHMENU__@@I@Z @ 0x1804D31B0 (-_OnQueryContextMenu@CLibraryPropSheetItemContextMenu@@MEAAJPEAUHMENU__@@I@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?GetRealItemFromResFolder@@YAJPEAUIResultsFolderEx@@PEAVCSaveLocationPropertyBag@@HPEAKAEBU_GUID@@PEAPEAX@Z @ 0x1804CFBBC (-GetRealItemFromResFolder@@YAJPEAUIResultsFolderEx@@PEAVCSaveLocationPropertyBag@@HPEAKAEBU_GUID.c)
 */

__int64 __fastcall CManageLibraryLocationBase::IsIthItemInView(__int64 a1, int a2, __int64 a3)
{
  struct IResultsFolderEx **v3; // r14
  unsigned int v7; // ebx
  unsigned int v8; // r8d
  const struct _GUID *v10; // [rsp+20h] [rbp-48h]
  void *ppv; // [rsp+30h] [rbp-38h] BYREF
  int v12; // [rsp+38h] [rbp-30h] BYREF
  int v13; // [rsp+3Ch] [rbp-2Ch] BYREF

  v3 = (struct IResultsFolderEx **)(a1 + 344);
  v7 = 0;
  if ( (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 344) + 120LL))(*(_QWORD *)(a1 + 344), &v12) >= 0 && v12 )
  {
    v8 = 0;
    if ( a2 )
      v8 = v12 - 1;
    if ( (int)GetRealItemFromResFolder(
                *v3,
                (struct CSaveLocationPropertyBag *)((a1 + 24) & -(__int64)(a1 != 0)),
                v8,
                0LL,
                v10,
                &ppv) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, void *, __int64, int *))(*(_QWORD *)a3 + 56LL))(a3, ppv, 805306368LL, &v13) >= 0
        && !v13 )
      {
        v7 = 1;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return v7;
}
