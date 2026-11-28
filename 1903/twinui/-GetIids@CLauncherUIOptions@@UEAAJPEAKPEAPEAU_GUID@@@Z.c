/*
 * XREFs of ?GetIids@CLauncherUIOptions@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x18015A640
 * Callers:
 *     ?GetIids@CLauncherUIOptions@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800CBEA0 (-GetIids@CLauncherUIOptions@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherUIOptions::GetIids(CLauncherUIOptions *this, unsigned int *iidCount, _GUID **iids)
{
  unsigned int v3; // ebx
  _GUID *v6; // rax

  v3 = 0;
  *iids = 0LL;
  *iidCount = 0;
  v6 = (_GUID *)CoTaskMemAlloc(0x20uLL);
  if ( v6 )
  {
    *v6 = GUID_1b25da6e_8aa6_41e9_8251_4165f5985f49;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    *iidCount = 2;
    *iids = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
