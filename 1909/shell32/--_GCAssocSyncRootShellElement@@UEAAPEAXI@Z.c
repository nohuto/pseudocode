/*
 * XREFs of ??_GCAssocSyncRootShellElement@@UEAAPEAXI@Z @ 0x180200FA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAssocShellElement@@MEAA@XZ @ 0x1800B1FD8 (--1CAssocShellElement@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CAssocSyncRootShellElement *__fastcall CAssocSyncRootShellElement::`scalar deleting destructor'(
        CAssocSyncRootShellElement *this,
        char a2)
{
  CAssocShellElement::~CAssocShellElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
