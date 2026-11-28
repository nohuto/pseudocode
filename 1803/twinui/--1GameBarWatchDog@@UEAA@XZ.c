/*
 * XREFs of ??1GameBarWatchDog@@UEAA@XZ @ 0x180118E34
 * Callers:
 *     ??_GGameBarWatchDog@@UEAAPEAXI@Z @ 0x180118E90 (--_GGameBarWatchDog@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall GameBarWatchDog::~GameBarWatchDog(GameBarWatchDog *this)
{
  void *v2; // rcx
  char *v3; // rcx

  *(_QWORD *)this = &GameBarWatchDog::`vftable';
  v2 = (void *)*((_QWORD *)this + 7);
  if ( v2 )
    UnregisterWaitEx(v2, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
  v3 = (char *)*((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0LL;
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v3);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
}
