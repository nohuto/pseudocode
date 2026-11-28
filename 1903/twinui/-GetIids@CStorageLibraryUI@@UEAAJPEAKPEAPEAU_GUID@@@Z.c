/*
 * XREFs of ?GetIids@CStorageLibraryUI@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1803EE390
 * Callers:
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStorageLibrary@Storage@Windows@@UIInitializeWithItem@@UIAddFolderSuggestionUI@AddFolderSuggestion@Internal@6@@Details@WRL@Microsoft@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800D7C10 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStorageLibrary@S.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CStorageLibraryUI::GetIids(CStorageLibraryUI *this, unsigned int *iidCount, _GUID **iids)
{
  unsigned int v3; // ebx
  _GUID *v6; // rax

  v3 = 0;
  *iids = 0LL;
  *iidCount = 0;
  v6 = (_GUID *)CoTaskMemAlloc(0x40uLL);
  if ( v6 )
  {
    *v6 = GUID_1edd7103_0e5e_4d6c_b5e8_9318983d6a03;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    v6[2] = GUID_7f73be3f_fb79_493c_a6c7_7ee14e245841;
    v6[3] = GUID_6362d2dc_cb7e_4c61_a17f_c962790c307e;
    *iidCount = 4;
    *iids = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
