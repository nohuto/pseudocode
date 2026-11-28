/*
 * XREFs of ??1?$CDPA@VCAssocHandler@@V?$CTContainer_PolicyUnOwned@VCAssocHandler@@@@@@QEAA@XZ @ 0x18027D178
 * Callers:
 *     _CChangeNotify::_MessagePump_::_1_::dtor$0 @ 0x18013BC10 (_CChangeNotify--_MessagePump_--_1_--dtor$0.c)
 *     _CEnumHandlers::CEnumHandlers_::_1_::dtor$11 @ 0x18013C597 (_CEnumHandlers--CEnumHandlers_--_1_--dtor$11.c)
 *     _CResultsFolder::CResultsFolder_::_1_::dtor$1 @ 0x1803C1559 (_CResultsFolder--CResultsFolder_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x180027964 (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 */

BOOL __fastcall CDPA<CAssocHandler,CTContainer_PolicyUnOwned<CAssocHandler>>::~CDPA<CAssocHandler,CTContainer_PolicyUnOwned<CAssocHandler>>(
        struct _DPA **a1)
{
  BOOL result; // eax

  if ( *a1 )
    return CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy(a1);
  return result;
}
