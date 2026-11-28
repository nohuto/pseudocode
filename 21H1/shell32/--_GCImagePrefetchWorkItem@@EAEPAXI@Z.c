/*
 * XREFs of ??_GCImagePrefetchWorkItem@@EAEPAXI@Z @ 0x69B0A5B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CImagePrefetchWorkItem@@EAE@XZ @ 0x69B0A41C (--1CImagePrefetchWorkItem@@EAE@XZ.c)
 */

CImagePrefetchWorkItem *__thiscall CImagePrefetchWorkItem::`scalar deleting destructor'(
        CImagePrefetchWorkItem *this,
        char a2)
{
  CImagePrefetchWorkItem::~CImagePrefetchWorkItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
