/*
 * XREFs of ??1CSearchConnectorFolder@@EAE@XZ @ 0x69C9ECFE
 * Callers:
 *     ??_ECSearchConnectorFolder@@EAEPAXI@Z @ 0x69C9ED70 (--_ECSearchConnectorFolder@@EAEPAXI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CSearchConnectorFolder::~CSearchConnectorFolder(CSearchConnectorFolder *this)
{
  char *v2; // esi
  void *v3; // [esp-4h] [ebp-1Ch]

  v3 = (void *)*((_DWORD *)this + 7);
  v2 = (char *)this + 16;
  *(_DWORD *)this = &CSearchConnectorFolder::`vftable'{for `CAggregatedUnknown'};
  *((_DWORD *)this + 4) = &CSearchConnectorFolder::`vftable'{for `IPersistFolder3'};
  *((_DWORD *)this + 5) = &CSearchConnectorFolder::`vftable'{for `ISearchBoxSettings'};
  CoTaskMemFree(v3);
  SHWeakReleaseInterface(v2, (char *)this + 24);
  *(_DWORD *)this = &CAggregatedUnknown::`vftable';
}
