/*
 * XREFs of ?Delete@?$ContainerOperations@VStringBuffer@Common@@V12@@Common@@SAXPEAVStringBuffer@2@@Z @ 0x1800DCAE4
 * Callers:
 *     ??1?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAA@XZ @ 0x1800DCA20 (--1-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V-.c)
 *     ?DeleteRange@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJ_K0@Z @ 0x1800DCC30 (-DeleteRange@-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@2@V.c)
 * Callees:
 *     ??_GStringBuffer@Common@@QEAAPEAXI@Z @ 0x18001FE3C (--_GStringBuffer@Common@@QEAAPEAXI@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180020358 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 */

void __fastcall Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>::Delete(_QWORD *P)
{
  if ( P )
  {
    Common::StringBuffer::`scalar deleting destructor'(P, 0);
    Common::GlobalHeap::Free(P);
  }
}
