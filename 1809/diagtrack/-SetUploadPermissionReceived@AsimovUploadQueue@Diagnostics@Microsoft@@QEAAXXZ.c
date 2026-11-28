/*
 * XREFs of ?SetUploadPermissionReceived@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x18006D9A4
 * Callers:
 *     ?UploadsAreAllowed@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18006DDEC (-UploadsAreAllowed@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?SetUploadPermissionIfOptInValueIsSet@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x180118150 (-SetUploadPermissionIfOptInValueIsSet@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x180043AF8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::SetUploadPermissionReceived(
        Microsoft::Diagnostics::AsimovUploadQueue *this)
{
  __m128i v2; // [rsp+30h] [rbp-28h] BYREF
  WCHAR v3[12]; // [rsp+40h] [rbp-18h] BYREF

  v2 = *(__m128i *)&off_18026EE40;
  *(_OWORD *)v3 = *(_OWORD *)&off_18026EBA0;
  Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, v3, &v2, 1, 0);
  *((_BYTE *)this + 768) = 1;
}
