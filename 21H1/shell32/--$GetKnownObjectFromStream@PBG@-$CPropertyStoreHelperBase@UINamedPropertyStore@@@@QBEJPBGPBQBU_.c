/*
 * XREFs of ??$GetKnownObjectFromStream@PBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPBQBU_GUID@@IABU1@PAPAX@Z @ 0x69B68196
 * Callers:
 *     ?BindToObject@COtherUsersFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B684F0 (-BindToObject@COtherUsersFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     ?BindToObject@CHomeGroupUserFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69C61A60 (-BindToObject@CHomeGroupUserFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$GetFailIfEmpty@PBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAUtagPROPVARIANT@@@Z @ 0x69A39D81 (--$GetFailIfEmpty@PBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAUtagPROPVARIAN.c)
 *     ?GetKnownObjectFromStream@CPropVariant@@QAEJPBQBU_GUID@@IABU2@PAPAX@Z @ 0x69B68F84 (-GetKnownObjectFromStream@CPropVariant@@QAEJPBQBU_GUID@@IABU2@PAPAX@Z.c)
 */

int __thiscall CPropertyStoreHelperBase<INamedPropertyStore>::GetKnownObjectFromStream<unsigned short const *>(
        _DWORD *this,
        unsigned int a2,
        struct _GUID **a3,
        int a4,
        struct _GUID *a5,
        void **a6)
{
  unsigned int v6; // ecx
  int FailIf; // esi
  PROPVARIANT pvar; // [esp+10h] [ebp-24h] BYREF
  int v10; // [esp+30h] [ebp-4h]

  pvar.vt = 0;
  v10 = 0;
  FailIf = CPropertyStoreHelperBase<INamedPropertyStore>::GetFailIfEmpty<unsigned short const *>(this, a2, &pvar);
  if ( FailIf < 0 )
    *a6 = 0;
  else
    FailIf = CPropVariant::GetKnownObjectFromStream((CPropVariant *)&pvar, (const struct _GUID *const *)a3, v6, a5, a6);
  PropVariantClear(&pvar);
  return FailIf;
}
