/*
 * XREFs of ?_IsHostProcessOwnerOfComponent@ComponentUIPlugin@@AEAAJKIPEAE@Z @ 0x18000D438
 * Callers:
 *     ?_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AEAAJIIPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18000D8B0 (-_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AEAAJIIPEAPEAUIViewWrapper@ViewManagerI.c)
 *     ?GetIslandTransformsMode@ComponentUIPlugin@@UEAAJKIPEAI@Z @ 0x18000D920 (-GetIslandTransformsMode@ComponentUIPlugin@@UEAAJKIPEAI@Z.c)
 *     ?ShowComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x18000E050 (-ShowComponent@ComponentUIPlugin@@UEAAJKI@Z.c)
 *     ?CloseComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x18012F2B0 (-CloseComponent@ComponentUIPlugin@@UEAAJKI@Z.c)
 *     ?HideComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x18012F6F0 (-HideComponent@ComponentUIPlugin@@UEAAJKI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ComponentUIPlugin::_IsHostProcessOwnerOfComponent(
        ComponentUIPlugin *this,
        __int64 a2,
        __int64 a3,
        unsigned __int8 *a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, unsigned __int8 *))(**((_QWORD **)this + 32) + 128LL))(
           *((_QWORD *)this + 32),
           a2,
           a3,
           a4);
}
