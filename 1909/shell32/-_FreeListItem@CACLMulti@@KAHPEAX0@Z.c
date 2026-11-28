/*
 * XREFs of ?_FreeListItem@CACLMulti@@KAHPEAX0@Z @ 0x18035ACE0
 * Callers:
 *     ?Append@CACLMulti@@UEAAJPEAUIUnknown@@@Z @ 0x1800D21C0 (-Append@CACLMulti@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?Remove@CACLMulti@@UEAAJPEAUIUnknown@@@Z @ 0x18035AB60 (-Remove@CACLMulti@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?Reset@CACLMulti@@UEAAJXZ @ 0x18035AC20 (-Reset@CACLMulti@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CACLMulti::_FreeListItem(__int64 *p, void *pData)
{
  __int64 v3; // rcx

  SafeRelease<IUpdatableItemSet>(p + 3);
  SafeRelease<IUpdatableItemSet>(p + 1);
  v3 = p[2];
  p[2] = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  SafeRelease<IItemCollection>(p);
  return 1LL;
}
