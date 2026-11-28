/*
 * XREFs of ??_GCCommandStoreShimOverCommandFolder@@UEAAPEAXI@Z @ 0x1802EB200
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCommandStoreShimBase@@UEAA@XZ @ 0x180021A2C (--1CCommandStoreShimBase@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

LPVOID *__fastcall CCommandStoreShimOverCommandFolder::`scalar deleting destructor'(LPVOID *this, char a2)
{
  CCommandStoreShimBase::~CCommandStoreShimBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
