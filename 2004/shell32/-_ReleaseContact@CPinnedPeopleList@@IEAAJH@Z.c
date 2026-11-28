/*
 * XREFs of ?_ReleaseContact@CPinnedPeopleList@@IEAAJH@Z @ 0x18032CA90
 * Callers:
 *     ?AddPinAtIndex@CPinnedPeopleList@@UEAAJPEBGIW4PeopleEventSource@@@Z @ 0x18032B100 (-AddPinAtIndex@CPinnedPeopleList@@UEAAJPEBGIW4PeopleEventSource@@@Z.c)
 *     ?MovePin@CPinnedPeopleList@@UEAAJII@Z @ 0x18032BA50 (-MovePin@CPinnedPeopleList@@UEAAJII@Z.c)
 *     ?RemovePin@CPinnedPeopleList@@UEAAJPEBGW4PeopleEventSource@@@Z @ 0x18032C1A0 (-RemovePin@CPinnedPeopleList@@UEAAJPEBGW4PeopleEventSource@@@Z.c)
 *     ?_ReleaseAllContacts@CPinnedPeopleList@@IEAAJXZ @ 0x18032CA34 (-_ReleaseAllContacts@CPinnedPeopleList@@IEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memmove_0 @ 0x18012BF33 (memmove_0.c)
 */

__int64 __fastcall CPinnedPeopleList::_ReleaseContact(CPinnedPeopleList *this, int a2)
{
  unsigned __int64 v3; // rdi
  unsigned __int64 v4; // rdx
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = a2;
  CoTaskMemFree(*(LPVOID *)(*((_QWORD *)this + 2) + 8LL * a2));
  v4 = *((_QWORD *)this + 3);
  if ( v3 < v4 )
  {
    if ( v3 != v4 - 1 )
    {
      memmove_0(
        (void *)(*((_QWORD *)this + 2) + 8 * v3),
        (const void *)(*((_QWORD *)this + 2) + 8 * v3 + 8),
        8 * (v4 - v3) - 8);
      v4 = *((_QWORD *)this + 3);
    }
    *((_QWORD *)this + 3) = v4 - 1;
    return 0;
  }
  else
  {
    v5 = -2147316575;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4F,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      (const char *)0x80028CA1LL);
  }
  return v5;
}
