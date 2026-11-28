/*
 * XREFs of ??_ECOperationStatusTile@@EAEPAXI@Z @ 0x69B1BE60
 * Callers:
 *     ?Release@COperationStatusTile@@UAGKXZ @ 0x69B210B0 (-Release@COperationStatusTile@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1COperationStatusTile@@EAE@XZ @ 0x69B1BB53 (--1COperationStatusTile@@EAE@XZ.c)
 */

COperationStatusTile *__thiscall COperationStatusTile::`vector deleting destructor'(
        COperationStatusTile *this,
        char a2)
{
  COperationStatusTile::~COperationStatusTile(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
