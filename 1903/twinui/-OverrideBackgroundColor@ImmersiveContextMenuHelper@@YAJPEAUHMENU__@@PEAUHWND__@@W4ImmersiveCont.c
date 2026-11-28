/*
 * XREFs of ?OverrideBackgroundColor@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@W4ImmersiveContextMenuOptions@@@Z @ 0x18041D87C
 * Callers:
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x18041D14C (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?GetCurrentThemeForOverrides@ImmersiveContextMenuHelper@@YAPEAXPEAUHWND__@@W4ImmersiveContextMenuOptions@@_N@Z @ 0x18041D63C (-GetCurrentThemeForOverrides@ImmersiveContextMenuHelper@@YAPEAXPEAUHWND__@@W4ImmersiveContextMen.c)
 */

__int64 __fastcall ImmersiveContextMenuHelper::OverrideBackgroundColor(HMENU hmenu, HWND hwndParent, __int32 icmoFlags)
{
  HRESULT ThemeColor; // ebx
  HTHEME CurrentThemeForOverrides; // rdi
  tagMENUINFO mi; // [rsp+30h] [rbp-38h] BYREF
  unsigned int clr; // [rsp+88h] [rbp+20h] BYREF

  mi.cbSize = 40;
  mi.fMask = -2147483646;
  ThemeColor = -2147418113;
  memset(&mi.dwStyle, 0, 32);
  CurrentThemeForOverrides = ImmersiveContextMenuHelper::GetCurrentThemeForOverrides(
                               hwndParent,
                               (ImmersiveContextMenuOptions)icmoFlags,
                               icmoFlags);
  if ( CurrentThemeForOverrides )
  {
    ThemeColor = GetThemeColor(CurrentThemeForOverrides, 9, 0, 3802, &clr);
    if ( ThemeColor >= 0 )
    {
      mi.hbrBack = CreateSolidBrush(clr);
      if ( SetMenuInfo(hmenu, &mi) )
        ThemeColor = 0;
      else
        ThemeColor = ResultFromKnownLastError();
    }
    CloseThemeData(CurrentThemeForOverrides);
  }
  return (unsigned int)ThemeColor;
}
