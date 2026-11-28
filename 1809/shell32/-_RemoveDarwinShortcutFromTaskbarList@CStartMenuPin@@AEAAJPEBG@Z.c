/*
 * XREFs of ?_RemoveDarwinShortcutFromTaskbarList@CStartMenuPin@@AEAAJPEBG@Z @ 0x1802E44D4
 * Callers:
 *     ?RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z @ 0x1802E40F0 (-RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?s_RemoveDarwinShortcut@CPinnedList@@KAJPEAUIPinnedList3@@PEBGW4PINNEDLISTMODIFYCALLER@@@Z @ 0x1801217F8 (-s_RemoveDarwinShortcut@CPinnedList@@KAJPEAUIPinnedList3@@PEBGW4PINNEDLISTMODIFYCALLER@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CStartMenuPin::_RemoveDarwinShortcutFromTaskbarList(CStartMenuPin *this, const unsigned __int16 *a2)
{
  int Instance; // ebx
  __int64 *v5; // [rsp+30h] [rbp-18h] BYREF

  Instance = CoCreateInstance(&CLSID_TaskbandPin, 0LL, 1u, &GUID_0dd79ae2_d156_45d4_9eeb_3b549769e940, (LPVOID *)&v5);
  if ( Instance >= 0 )
  {
    Instance = CPinnedList::s_RemoveDarwinShortcut(v5, a2, 0x12u);
    if ( Instance == -2147023728 )
      Instance = 1;
    (*(void (**)(void))(*v5 + 16))();
  }
  return (unsigned int)Instance;
}
