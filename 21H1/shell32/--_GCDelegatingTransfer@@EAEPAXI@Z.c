/*
 * XREFs of ??_GCDelegatingTransfer@@EAEPAXI@Z @ 0x69AC4C20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CDelegatingTransfer@@EAE@XZ @ 0x69AC4AC8 (--1CDelegatingTransfer@@EAE@XZ.c)
 */

CDelegatingTransfer *__thiscall CDelegatingTransfer::`scalar deleting destructor'(CDelegatingTransfer *this, char a2)
{
  CDelegatingTransfer::~CDelegatingTransfer(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
