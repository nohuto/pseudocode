/*
 * XREFs of ?GetIids@CPlayToTarget@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x180316E20
 * Callers:
 *     ?GetIids@CPlayToTarget@@WDA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180072F20 (-GetIids@CPlayToTarget@@WDA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CPlayToTarget@@WDI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180072F30 (-GetIids@CPlayToTarget@@WDI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CPlayToTarget@@WEA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180072F40 (-GetIids@CPlayToTarget@@WEA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPlayToTarget::GetIids(CPlayToTarget *this, unsigned int *a2, struct _GUID **a3)
{
  unsigned int v3; // ebx
  struct _GUID *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = (struct _GUID *)CoTaskMemAlloc(0x30uLL);
  if ( v6 )
  {
    *v6 = GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    v6[2] = GUID_6156dcf0_5a24_4b0b_b3cb_2f5fc8d6e4f7;
    *a2 = 3;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
