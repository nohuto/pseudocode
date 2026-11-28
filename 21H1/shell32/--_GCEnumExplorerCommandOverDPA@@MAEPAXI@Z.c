/*
 * XREFs of ??_GCEnumExplorerCommandOverDPA@@MAEPAXI@Z @ 0x69B18450
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?Destroy@?$CDPA_Base@UIQueueItem2@@V?$CTContainer_PolicyRelease@UIQueueItem2@@@@@@QAEHXZ @ 0x69A3D4AA (-Destroy@-$CDPA_Base@UIQueueItem2@@V-$CTContainer_PolicyRelease@UIQueueItem2@@@@@@QAEHXZ.c)
 */

CEnumExplorerCommandOverDPA *__thiscall CEnumExplorerCommandOverDPA::`scalar deleting destructor'(
        CEnumExplorerCommandOverDPA *this,
        char a2)
{
  HDPA *v3; // ecx

  v3 = (HDPA *)((char *)this + 12);
  *(_DWORD *)this = &CEnumExplorerCommandOverDPA::`vftable';
  if ( *v3 )
    CDPA_Base<IQueueItem2,CTContainer_PolicyRelease<IQueueItem2>>::Destroy(v3);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
