/*
 * XREFs of ??_ECThumbnail@@EAEPAXI@Z @ 0x69B0A5E0
 * Callers:
 *     ?Release@CThumbnail@@UAGKXZ @ 0x69B0B6F0 (-Release@CThumbnail@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CThumbnail@@EAE@XZ @ 0x69B0A4C8 (--1CThumbnail@@EAE@XZ.c)
 */

CThumbnail *__thiscall CThumbnail::`vector deleting destructor'(CThumbnail *this, char a2)
{
  CThumbnail::~CThumbnail(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
