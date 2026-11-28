/*
 * XREFs of ??_GCFSTransfer@@EAEPAXI@Z @ 0x69C120A0
 * Callers:
 *     ?Release@CFSTransfer@@UAGKXZ @ 0x69C154E0 (-Release@CFSTransfer@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CFSTransfer@@EAE@XZ @ 0x69C11CFF (--1CFSTransfer@@EAE@XZ.c)
 */

CFSTransfer *__thiscall CFSTransfer::`scalar deleting destructor'(CFSTransfer *this, char a2)
{
  CFSTransfer::~CFSTransfer(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
