/*
 * XREFs of ??$GetUInt32@PBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAK@Z @ 0x69B88E3D
 * Callers:
 *     ?IsValidUserAndMachine@@YGJPBG0@Z @ 0x69B8BFF4 (-IsValidUserAndMachine@@YGJPBG0@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$GetFailIfEmpty@PBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAUtagPROPVARIANT@@@Z @ 0x69A39D81 (--$GetFailIfEmpty@PBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAUtagPROPVARIAN.c)
 */

int __thiscall CPropertyStoreHelperBase<INamedPropertyStore>::GetUInt32<unsigned short const *>(
        _DWORD *this,
        int a2,
        LONG *a3)
{
  int FailIf; // esi
  PROPVARIANT pvar; // [esp+10h] [ebp-20h] BYREF
  int v6; // [esp+2Ch] [ebp-4h]

  pvar.vt = 0;
  *a3 = 0;
  v6 = 0;
  FailIf = CPropertyStoreHelperBase<INamedPropertyStore>::GetFailIfEmpty<unsigned short const *>(
             this,
             (unsigned int)L"OSVersion",
             &pvar);
  if ( FailIf >= 0 )
  {
    if ( pvar.vt == 19 )
      *a3 = pvar.lVal;
    else
      FailIf = -2147352571;
  }
  PropVariantClear(&pvar);
  return FailIf;
}
