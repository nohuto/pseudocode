/*
 * XREFs of ?UpdateFadingExpandoStyle@CProperTreeHost@@AEAAXXZ @ 0x1800C24D0
 * Callers:
 *     ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x1800C21C8 (-CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?OnTabletModeChanged@CProperTreeHost@@UEAAJXZ @ 0x1803F6EE0 (-OnTabletModeChanged@CProperTreeHost@@UEAAJXZ.c)
 * Callees:
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x18004C7D8 (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 */

void __fastcall CProperTreeHost::UpdateFadingExpandoStyle(CProperTreeHost *this)
{
  char IsTabletMode; // al

  IsTabletMode = TabletModeHelpers::IsTabletMode(this);
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 52) + 176LL))(
    *((_QWORD *)this + 52),
    0x200000LL,
    IsTabletMode == 0 ? 0x200000 : 0);
}
