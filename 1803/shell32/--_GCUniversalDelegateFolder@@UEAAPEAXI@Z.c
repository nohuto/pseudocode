/*
 * XREFs of ??_GCUniversalDelegateFolder@@UEAAPEAXI@Z @ 0x180300C7C
 * Callers:
 *     ??_ECUniversalDelegateFolder@@WBI@EAAPEAXI@Z @ 0x1800F27F0 (--_ECUniversalDelegateFolder@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CDelegateFolderBaseNoUI@@MEAA@XZ @ 0x18047A34C (--1CDelegateFolderBaseNoUI@@MEAA@XZ.c)
 */

CUniversalDelegateFolder *__fastcall CUniversalDelegateFolder::`scalar deleting destructor'(
        CUniversalDelegateFolder *this,
        char a2)
{
  CDelegateFolderBaseNoUI::~CDelegateFolderBaseNoUI(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
