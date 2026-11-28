/*
 * XREFs of ?SHCoUninitialize@@YAXJ@Z @ 0x1800C0584
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z @ 0x18011AB60 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SHCoUninitialize(int a1)
{
  if ( !a1 )
    CoUninitialize();
}
