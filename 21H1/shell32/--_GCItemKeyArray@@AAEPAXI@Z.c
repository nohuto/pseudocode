/*
 * XREFs of ??_GCItemKeyArray@@AAEPAXI@Z @ 0x69AC3034
 * Callers:
 *     ?Release@CItemKeyArray@@UAGKXZ @ 0x69AC39C0 (-Release@CItemKeyArray@@UAGKXZ.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@UtagITEMKEY@@@@QAEHXZ @ 0x698EBE96 (-Destroy@-$CDSA_Base@UtagITEMKEY@@@@QAEHXZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CItemKeyArray *__thiscall CItemKeyArray::`scalar deleting destructor'(CItemKeyArray *this, unsigned int a2)
{
  *(_DWORD *)this = &CItemKeyArray::`vftable'{for `IItemKeyArray'};
  *((_DWORD *)this + 1) = &CItemKeyArray::`vftable'{for `IDetachItemKeyHDSA'};
  CDSA_Base<tagITEMKEY>::Destroy((HDSA *)this + 3);
  operator delete(this);
  return this;
}
