/*
 * XREFs of ?_StandardDestroyCB@?$CDPA_Base@VCXmlEntity@@VCTContainer_PolicyNewMem@@@@CAHPEAVCXmlEntity@@PEAX@Z @ 0x1803FC240
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDPA_Base<CXmlEntity,CTContainer_PolicyNewMem>::_StandardDestroyCB(
        void (__fastcall ***p)(_QWORD, __int64),
        void *pData)
{
  if ( p )
    (**p)(p, 1LL);
  return 1LL;
}
