/*
 * XREFs of ??_GCExtractThumbnailTask@@EAEPAXI@Z @ 0x69B0A580
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CExtractThumbnailTask@@EAE@XZ @ 0x69B0A3B5 (--1CExtractThumbnailTask@@EAE@XZ.c)
 */

CExtractThumbnailTask *__thiscall CExtractThumbnailTask::`scalar deleting destructor'(
        CExtractThumbnailTask *this,
        char a2)
{
  CExtractThumbnailTask::~CExtractThumbnailTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
