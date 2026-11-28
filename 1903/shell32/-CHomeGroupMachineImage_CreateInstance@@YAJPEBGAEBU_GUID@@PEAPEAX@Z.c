/*
 * XREFs of ?CHomeGroupMachineImage_CreateInstance@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180482C9C
 * Callers:
 *     ?GetUIObjectOf@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180483C70 (-GetUIObjectOf@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEA.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180047F20 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??0CHomeGroupMachineImage@@QEAA@XZ @ 0x1804827FC (--0CHomeGroupMachineImage@@QEAA@XZ.c)
 */

__int64 __fastcall CHomeGroupMachineImage_CreateInstance(const unsigned __int16 *a1, const struct _GUID *a2, void **a3)
{
  int v6; // esi
  CHomeGroupMachineImage *v7; // rbx
  CHomeGroupMachineImage *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  char **v11; // rdi
  unsigned __int64 v12; // r9
  __int64 v14; // [rsp+20h] [rbp-48h]

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = 0LL;
  v8 = (CHomeGroupMachineImage *)operator new((DirectUI *)0x68, (const struct std::nothrow_t *)&std::nothrow);
  v11 = 0LL;
  if ( v8 )
  {
    v7 = CHomeGroupMachineImage::CHomeGroupMachineImage(v8);
    v11 = (char **)v7;
  }
  if ( v11 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( a1[v12] );
    v6 = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, a1, v12, v14, v11 + 5);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(CHomeGroupMachineImage *, const struct _GUID *, void **))v7)(v7, a2, a3);
    (*((void (__fastcall **)(char **))*v11 + 2))(v11);
  }
  return (unsigned int)v6;
}
