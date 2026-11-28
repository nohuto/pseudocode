/*
 * XREFs of ?GetIids@CFileSavePickerUI@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x180316B30
 * Callers:
 *     ?GetIids@CFileSavePickerUI@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800D46E0 (-GetIids@CFileSavePickerUI@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CFileSavePickerUI@@WCI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800D46F0 (-GetIids@CFileSavePickerUI@@WCI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSavePickerUI::GetIids(CFileSavePickerUI *this, unsigned int *iidCount, _GUID **iids)
{
  unsigned int v3; // ebx
  _GUID *v6; // rax

  v3 = 0;
  *iids = 0LL;
  *iidCount = 0;
  v6 = (_GUID *)CoTaskMemAlloc(0x30uLL);
  if ( v6 )
  {
    *v6 = GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90;
    v6[1] = GUID_9656c1e7_3e56_43cc_8a39_33c73d9d542b;
    v6[2] = GUID_00000038_0000_0000_c000_000000000046;
    *iidCount = 3;
    *iids = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
