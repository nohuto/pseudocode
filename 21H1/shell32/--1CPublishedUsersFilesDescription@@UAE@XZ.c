/*
 * XREFs of ??1CPublishedUsersFilesDescription@@UAE@XZ @ 0x69C4BE6F
 * Callers:
 *     ??_ECPublishedUsersFilesDescription@@UAEPAXI@Z @ 0x69C4C09C (--_ECPublishedUsersFilesDescription@@UAEPAXI@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@UIQueueItem2@@V?$CTContainer_PolicyRelease@UIQueueItem2@@@@@@QAEHXZ @ 0x69A3D4AA (-Destroy@-$CDPA_Base@UIQueueItem2@@V-$CTContainer_PolicyRelease@UIQueueItem2@@@@@@QAEHXZ.c)
 */

void __thiscall CPublishedUsersFilesDescription::~CPublishedUsersFilesDescription(HDPA *this)
{
  HDPA *v2; // ecx

  v2 = this + 11;
  if ( *v2 )
    CDPA_Base<IQueueItem2,CTContainer_PolicyRelease<IQueueItem2>>::Destroy(v2);
  if ( this[10] )
    CDPA_Base<IQueueItem2,CTContainer_PolicyRelease<IQueueItem2>>::Destroy(this + 10);
  if ( this[9] )
    CDPA_Base<IQueueItem2,CTContainer_PolicyRelease<IQueueItem2>>::Destroy(this + 9);
  CPublishBase::~CPublishBase((CPublishBase *)(this + 2));
}
