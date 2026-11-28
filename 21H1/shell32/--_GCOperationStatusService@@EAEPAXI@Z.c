/*
 * XREFs of ??_GCOperationStatusService@@EAEPAXI@Z @ 0x69B1BE30
 * Callers:
 *     ??_ECOperationStatusService@@GCM@AEPAXI@Z @ 0x699AD180 (--_ECOperationStatusService@@GCM@AEPAXI@Z.c)
 *     ?Release@COperationStatusService@@UAGKXZ @ 0x69B21080 (-Release@COperationStatusService@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1COperationStatusService@@EAE@XZ @ 0x69B1B96C (--1COperationStatusService@@EAE@XZ.c)
 */

COperationStatusService *__thiscall COperationStatusService::`scalar deleting destructor'(
        COperationStatusService *this,
        char a2)
{
  COperationStatusService::~COperationStatusService(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
