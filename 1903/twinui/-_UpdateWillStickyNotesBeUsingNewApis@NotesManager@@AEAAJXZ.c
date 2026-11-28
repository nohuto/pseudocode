/*
 * XREFs of ?_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AEAAJXZ @ 0x18002B9E8
 * Callers:
 *     ?RuntimeClassInitialize@NotesManager@@QEAAJXZ @ 0x18002B92C (-RuntimeClassInitialize@NotesManager@@QEAAJXZ.c)
 *     ?CheckAreStickyNotesUsingNewApis@NotesManager@@EEAAJPEAH@Z @ 0x1802DF700 (-CheckAreStickyNotesUsingNewApis@NotesManager@@EEAAJPEAH@Z.c)
 * Callees:
 *     _anonymous_namespace_::GetStickyNotesMajorAndMinorApplicationVersionNumber @ 0x18002BA5C (_anonymous_namespace_--GetStickyNotesMajorAndMinorApplicationVersionNumber.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_SubscribeToServicesInner@NotesManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x180062EC8 (-_SubscribeToServicesInner@NotesManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_StickyNotesNewWindowingAPI@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1802E3C20 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_StickyNotesNewWindowingAPI@@@wil@@CA.c)
 *     ?UnsubscribeFromServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x1802F9480 (-UnsubscribeFromServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_UpdateWillStickyNotesBeUsingNewApis(NotesManager *this)
{
  wil::ReportingKind v2; // edx
  bool v3; // cl
  unsigned __int64 v4; // r8
  bool v5; // di
  IServiceProvider *ptr; // rbp
  HRESULT v8; // ebx
  unsigned int v9; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  CAutoSRWSharedLock readLock; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v12; // [rsp+58h] [rbp+10h] BYREF

  LODWORD(readLock._psrwLock) = 0;
  v12 = 0;
  if ( anonymous_namespace_::GetStickyNotesMajorAndMinorApplicationVersionNumber((unsigned int *)&readLock, &v12) >= 0
    && (LODWORD(readLock._psrwLock) > 3 || LODWORD(readLock._psrwLock) == 3 && v12 >= 5) )
  {
    wil::Feature<__WilFeatureTraits_Feature_StickyNotesNewWindowingAPI>::ReportUsageToService(v3, v2, v4);
    v5 = 1;
  }
  else
  {
    v5 = 0;
  }
  if ( this->m_willStickyNotesBeUsingNewApis == v5 )
    return 0LL;
  readLock._psrwLock = &this->m_subscriptionToServicesLock;
  AcquireSRWLockShared(&this->m_subscriptionToServicesLock.m_SRWLock);
  ptr = this->m_cachedImmersiveShellServiceProvider.ptr_;
  if ( this != (NotesManager *)-416LL )
    ReleaseSRWLockShared(&this->m_subscriptionToServicesLock.m_SRWLock);
  v8 = NotesManager::UnsubscribeFromServices(
         (NotesManager *)&this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent> >,
         ptr);
  if ( v8 >= 0 )
  {
    this->m_willStickyNotesBeUsingNewApis = v5;
    v8 = NotesManager::_SubscribeToServicesInner(this, ptr);
    if ( v8 >= 0 )
      return 0LL;
    v9 = 2238;
  }
  else
  {
    v9 = 2234;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v9, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v8);
  return (unsigned int)v8;
}
