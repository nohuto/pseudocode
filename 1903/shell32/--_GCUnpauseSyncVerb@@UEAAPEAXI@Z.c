/*
 * XREFs of ??_GCUnpauseSyncVerb@@UEAAPEAXI@Z @ 0x1803BEFA0
 * Callers:
 *     ??_ECUnpauseSyncVerb@@WBA@EAAPEAXI@Z @ 0x180121A90 (--_ECUnpauseSyncVerb@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CWRLExecuteCommandBase@@MEAA@XZ @ 0x1803BE910 (--1CWRLExecuteCommandBase@@MEAA@XZ.c)
 */

CUnpauseSyncVerb *__fastcall CUnpauseSyncVerb::`scalar deleting destructor'(CUnpauseSyncVerb *this, char a2)
{
  *((_DWORD *)this + 43) = -1073741823;
  CWRLExecuteCommandBase::~CWRLExecuteCommandBase((CUnpauseSyncVerb *)((char *)this + 16));
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
