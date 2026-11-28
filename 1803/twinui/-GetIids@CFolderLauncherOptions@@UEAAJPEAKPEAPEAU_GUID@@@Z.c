/*
 * XREFs of ?GetIids@CFolderLauncherOptions@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800E35A0
 * Callers:
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFolderLauncherOptions@System@Windows@@UILauncherViewOptions@56@VFtmBase@23@@Details@WRL@Microsoft@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180068FA0 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFolderLauncherOp.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderLauncherOptions::GetIids(CFolderLauncherOptions *this, unsigned int *a2, struct _GUID **a3)
{
  unsigned int v3; // ebx
  struct _GUID *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = (struct _GUID *)CoTaskMemAlloc(0x30uLL);
  if ( v6 )
  {
    *v6 = GUID_bb91c27d_6b87_432a_bd04_776c6f5fb2ab;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    v6[2] = GUID_8a9b29f1_7ca7_49de_9bd3_3c5b7184f616;
    *a2 = 3;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
