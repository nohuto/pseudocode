/*
 * XREFs of ??$GetKnownObjectFromStream@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEBQEBU_GUID@@IAEBU1@PEAPEAX@Z @ 0x180366168
 * Callers:
 *     ?BindToObject@COtherUsersFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180366560 (-BindToObject@COtherUsersFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEA.c)
 *     ?BindToObject@CHomeGroupUserFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1804A9280 (-BindToObject@CHomeGroupUserFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEA.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??$GetFailIfEmpty@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1801E15F0 (--$GetFailIfEmpty@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVA.c)
 *     ?GetKnownObjectFromStream@CPropVariant@@QEAAJPEBQEBU_GUID@@IAEBU2@PEAPEAX@Z @ 0x1803673D8 (-GetKnownObjectFromStream@CPropVariant@@QEAAJPEBQEBU_GUID@@IAEBU2@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPropertyStoreHelperBase<INamedPropertyStore>::GetKnownObjectFromStream<unsigned short const *>(
        _QWORD *a1,
        __int64 a2,
        const struct _GUID *const *a3,
        __int64 a4,
        struct _GUID *a5,
        void **a6)
{
  int FailIf; // ebx
  unsigned int v8; // r8d
  PROPVARIANT pvar; // [rsp+30h] [rbp-38h] BYREF

  pvar.vt = 0;
  FailIf = CPropertyStoreHelperBase<INamedPropertyStore>::GetFailIfEmpty<unsigned short const *>(a1, a2, &pvar);
  if ( FailIf < 0 )
    *a6 = 0LL;
  else
    FailIf = CPropVariant::GetKnownObjectFromStream((CPropVariant *)&pvar, a3, v8, a5, a6);
  PropVariantClear(&pvar);
  return (unsigned int)FailIf;
}
