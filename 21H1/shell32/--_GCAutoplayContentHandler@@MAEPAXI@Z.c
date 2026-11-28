/*
 * XREFs of ??_GCAutoplayContentHandler@@MAEPAXI@Z @ 0x69B4D620
 * Callers:
 *     ?Release@CAutoplayContentHandler@@UAGKXZ @ 0x69B50930 (-Release@CAutoplayContentHandler@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CAutoplayContentHandler *__thiscall CAutoplayContentHandler::`scalar deleting destructor'(
        CAutoplayContentHandler *this,
        char a2)
{
  *(_DWORD *)this = &CAutoplayContentHandler::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
