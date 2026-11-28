/*
 * XREFs of ?_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AEAAJXZ @ 0x180046CAC
 * Callers:
 *     ?RuntimeClassInitialize@NotesManager@@QEAAJXZ @ 0x180046BF0 (-RuntimeClassInitialize@NotesManager@@QEAAJXZ.c)
 *     ?CheckAreStickyNotesUsingNewApis@NotesManager@@EEAAJPEAH@Z @ 0x1802DE730 (-CheckAreStickyNotesUsingNewApis@NotesManager@@EEAAJPEAH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::GetStickyNotesMajorAndMinorApplicationVersionNumber @ 0x180046D20 (_anonymous_namespace_--GetStickyNotesMajorAndMinorApplicationVersionNumber.c)
 *     ?_SubscribeToServicesInner@NotesManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x18004D5B8 (-_SubscribeToServicesInner@NotesManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_StickyNotesNewWindowingAPI@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1802E2C78 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_StickyNotesNewWindowingAPI@@@wil@@CA.c)
 *     ?UnsubscribeFromServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x1802F84E0 (-UnsubscribeFromServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_UpdateWillStickyNotesBeUsingNewApis(NotesManager *this)
{
  char v2; // di
  struct IServiceProvider *v4; // rbp
  int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char *v8; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v9; // [rsp+58h] [rbp+10h] BYREF

  LODWORD(v8) = 0;
  v9 = 0;
  if ( (int)anonymous_namespace_::GetStickyNotesMajorAndMinorApplicationVersionNumber(&v8, &v9) >= 0
    && ((unsigned int)v8 > 3 || (_DWORD)v8 == 3 && v9 >= 5) )
  {
    wil::Feature<__WilFeatureTraits_Feature_StickyNotesNewWindowingAPI>::ReportUsageToService();
    v2 = 1;
  }
  else
  {
    v2 = 0;
  }
  if ( *((_BYTE *)this + 672) == v2 )
    return 0LL;
  v8 = (char *)this + 416;
  AcquireSRWLockShared((PSRWLOCK)this + 52);
  v4 = (struct IServiceProvider *)*((_QWORD *)this + 53);
  if ( this != (NotesManager *)-416LL )
    ReleaseSRWLockShared((PSRWLOCK)this + 52);
  v5 = NotesManager::UnsubscribeFromServices((NotesManager *)((char *)this + 72), v4);
  if ( v5 >= 0 )
  {
    *((_BYTE *)this + 672) = v2;
    v5 = NotesManager::_SubscribeToServicesInner(this, v4);
    if ( v5 >= 0 )
      return 0LL;
    v6 = 2238LL;
  }
  else
  {
    v6 = 2234LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}
