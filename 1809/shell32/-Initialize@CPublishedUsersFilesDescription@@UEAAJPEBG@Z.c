/*
 * XREFs of ?Initialize@CPublishedUsersFilesDescription@@UEAAJPEBG@Z @ 0x180467F50
 * Callers:
 *     CPublishedUsersFilesDescription_CreateInstance @ 0x18046CE60 (CPublishedUsersFilesDescription_CreateInstance.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@@@QEAAHH@Z @ 0x18026407C (-Create@-$CDPA_Base@UIUnknown@@V-$CTContainer_PolicyRelease@UIUnknown@@@@@@QEAAHH@Z.c)
 *     ?Initialize@CPublishBase@@UEAAJPEBG@Z @ 0x180467E50 (-Initialize@CPublishBase@@UEAAJPEBG@Z.c)
 */

int __fastcall CPublishedUsersFilesDescription::Initialize(HDPA *this, char *a2)
{
  int result; // eax

  result = CPublishBase::Initialize((CPublishBase *)this, a2);
  if ( result >= 0 )
  {
    if ( CDPA_Base<IUnknown,CTContainer_PolicyRelease<IUnknown>>::Create(this + 7)
      && CDPA_Base<IUnknown,CTContainer_PolicyRelease<IUnknown>>::Create(this + 6) )
    {
      *((_DWORD *)this + 11) = 0;
      return CDPA_Base<IUnknown,CTContainer_PolicyRelease<IUnknown>>::Create(this + 8) ? 0 : 0x8007000E;
    }
    else
    {
      return -2147024882;
    }
  }
  return result;
}
