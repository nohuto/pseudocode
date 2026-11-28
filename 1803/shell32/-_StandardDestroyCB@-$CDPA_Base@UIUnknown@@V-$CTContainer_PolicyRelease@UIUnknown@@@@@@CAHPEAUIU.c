/*
 * XREFs of ?_StandardDestroyCB@?$CDPA_Base@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@@@CAHPEAUIUnknown@@PEAX@Z @ 0x18023D6E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@?$CTContainer_PolicyRelease@UIUnknown@@@@SAXPEAUIUnknown@@@Z @ 0x180056544 (-Destroy@-$CTContainer_PolicyRelease@UIUnknown@@@@SAXPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CDPA_Base<IUnknown,CTContainer_PolicyRelease<IUnknown>>::_StandardDestroyCB(__int64 p, void *pData)
{
  CTContainer_PolicyRelease<IUnknown>::Destroy(p);
  return 1LL;
}
