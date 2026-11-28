/*
 * XREFs of ??_GCIDLDataObj@@MAEPAXI@Z @ 0x698B3460
 * Callers:
 *     ?Release@CIDLDataObj@@UAGKXZ @ 0x698B3010 (-Release@CIDLDataObj@@UAGKXZ.c)
 * Callees:
 *     ??1CIDLDataObj@@MAE@XZ @ 0x698B3487 (--1CIDLDataObj@@MAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CIDLDataObj *__thiscall CIDLDataObj::`scalar deleting destructor'(CIDLDataObj *this, char a2)
{
  CIDLDataObj::~CIDLDataObj(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x4A8);
  return this;
}
