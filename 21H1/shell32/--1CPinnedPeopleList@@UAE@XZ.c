/*
 * XREFs of ??1CPinnedPeopleList@@UAE@XZ @ 0x69B36FF8
 * Callers:
 *     ??_GCPinnedPeopleList@@UAEPAXI@Z @ 0x69B37180 (--_GCPinnedPeopleList@@UAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_ReleaseAllContacts@CPinnedPeopleList@@IAEJXZ @ 0x69B383CB (-_ReleaseAllContacts@CPinnedPeopleList@@IAEJXZ.c)
 */

void __thiscall CPinnedPeopleList::~CPinnedPeopleList(CPinnedPeopleList *this)
{
  void *v2; // eax
  int v3; // ecx
  unsigned int v4; // [esp+0h] [ebp-24h]
  const char *v5; // [esp+4h] [ebp-20h]
  int v6; // [esp+8h] [ebp-1Ch]
  void (*v7)(wil::details *__hidden, struct wil::details::wnf_subscription_state_base *); // [esp+10h] [ebp-14h] BYREF
  _DWORD v8[4]; // [esp+14h] [ebp-10h] BYREF

  *(_DWORD *)this = &CPinnedPeopleList::`vftable';
  v2 = (void *)CPinnedPeopleList::_ReleaseAllContacts(this);
  if ( (int)v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      v2,
      v4,
      v5,
      v6);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 10);
  if ( *((_DWORD *)this + 9) )
  {
    v8[0] = *((_DWORD *)this + 9);
    v7 = wil::details::delete_wnf_subscription_state;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v7, v8);
  }
  v3 = *((_DWORD *)this + 7);
  if ( v3 )
  {
    *((_DWORD *)this + 7) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  v8[3] = 0;
  if ( *((_DWORD *)this + 3) )
  {
    CoTaskMemFree(*((LPVOID *)this + 3));
    *((_DWORD *)this + 3) = 0;
  }
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 2) = -1073741823;
}
