/*
 * XREFs of ??0COtherUserEnumerator@@QAE@PAUHWND__@@KPAVCOtherUsersFolder@@@Z @ 0x69B682A2
 * Callers:
 *     ?EnumObjects@COtherUsersFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x69B68A70 (-EnumObjects@COtherUsersFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z.c)
 * Callees:
 *     <none>
 */

COtherUserEnumerator *__thiscall COtherUserEnumerator::COtherUserEnumerator(
        COtherUserEnumerator *this,
        HWND a2,
        unsigned int a3,
        struct COtherUsersFolder *a4)
{
  *((_DWORD *)this + 2) = a2;
  *((_DWORD *)this + 3) = a3;
  *((_DWORD *)this + 5) = a4;
  *((_DWORD *)this + 1) = 1;
  *((_DWORD *)this + 4) = 0;
  *(_DWORD *)this = &COtherUserEnumerator::`vftable';
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  _InterlockedIncrement((volatile signed __int32 *)(*((_DWORD *)this + 5) + 64));
  return this;
}
