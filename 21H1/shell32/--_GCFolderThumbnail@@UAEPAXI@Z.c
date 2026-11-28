/*
 * XREFs of ??_GCFolderThumbnail@@UAEPAXI@Z @ 0x69C43EE0
 * Callers:
 *     ??_ECFolderThumbnail@@WDI@AEPAXI@Z @ 0x699B2640 (--_ECFolderThumbnail@@WDI@AEPAXI@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CFolderThumbnail@@UAE@XZ @ 0x69C43E08 (--1CFolderThumbnail@@UAE@XZ.c)
 */

CFolderThumbnail *__thiscall CFolderThumbnail::`scalar deleting destructor'(CFolderThumbnail *this, char a2)
{
  CFolderThumbnail::~CFolderThumbnail(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
