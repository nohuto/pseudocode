/*
 * XREFs of ??_ECFSDropTarget@@EAEPAXI@Z @ 0x6996AE60
 * Callers:
 *     ?Release@CFSDropTarget@@UAGKXZ @ 0x6996AE30 (-Release@CFSDropTarget@@UAGKXZ.c)
 * Callees:
 *     ??1CFSDropTarget@@EAE@XZ @ 0x6996AE84 (--1CFSDropTarget@@EAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CFSDropTarget *__thiscall CFSDropTarget::`vector deleting destructor'(CFSDropTarget *this, char a2)
{
  CFSDropTarget::~CFSDropTarget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x74);
  return this;
}
