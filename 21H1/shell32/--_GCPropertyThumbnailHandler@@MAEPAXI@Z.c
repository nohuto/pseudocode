/*
 * XREFs of ??_GCPropertyThumbnailHandler@@MAEPAXI@Z @ 0x698EBF70
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPropertyThumbnailHandler@@MAE@XZ @ 0x698EBF94 (--1CPropertyThumbnailHandler@@MAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CPropertyThumbnailHandler *__thiscall CPropertyThumbnailHandler::`scalar deleting destructor'(
        CPropertyThumbnailHandler *this,
        char a2)
{
  CPropertyThumbnailHandler::~CPropertyThumbnailHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x50);
  return this;
}
