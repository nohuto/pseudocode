/*
 * XREFs of ?UnregisterForApplicationViewChanges@ApplicationViewFilteredCollection@@UEAAJK@Z @ 0x1803F38C0
 * Callers:
 *     ?UnregisterForApplicationViewChanges@ApplicationViewFilteredCollection@@WBI@EAAJK@Z @ 0x18010CBA0 (-UnregisterForApplicationViewChanges@ApplicationViewFilteredCollection@@WBI@EAAJK@Z.c)
 * Callees:
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x18003F27C (-Unregister@CGITRegistrationList@@QEAAJK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ApplicationViewFilteredCollection::UnregisterForApplicationViewChanges(
        ApplicationViewFilteredCollection *this,
        unsigned int cookie)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CGITRegistrationList::Unregister(&this->m_changeListeners, cookie);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x88u,
      "shell\\twinui\\snapcomponent\\lib\\applicationviewfilteredcollection.cpp",
      v2);
  return v3;
}
