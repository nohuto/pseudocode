/*
 * XREFs of ??1Completer@?$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QAE@XZ @ 0x6990AD96
 * Callers:
 *     ?get@?$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QAEPAVPiiSafeKnownFolderList@@P6AXXZ@Z @ 0x6990C87B (-get@-$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QAEPAVPiiSafeKnownFolderList@@P6AXXZ@Z.c)
 * Callees:
 *     ?Initialize@PiiSafeKnownFolderList@@QAEXXZ @ 0x69934427 (-Initialize@PiiSafeKnownFolderList@@QAEXXZ.c)
 */

BOOL __thiscall wil::details::static_lazy<PiiSafeKnownFolderList>::Completer::~Completer(LPINIT_ONCE *this)
{
  DWORD v2; // edx

  v2 = (DWORD)this[1];
  if ( !v2 )
  {
    PiiSafeKnownFolderList::Initialize((PiiSafeKnownFolderList *)&(*this)[1]);
    v2 = (DWORD)this[1];
  }
  return InitOnceComplete(*this, v2, &(*this)[1]);
}
