/*
 * XREFs of _lambda_0671ff41ed123b0fc8f6f2b3dcf34ca7_::operator() @ 0x180059ED8
 * Callers:
 *     ?HasReceivedUploadPermission@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18005B248 (-HasReceivedUploadPermission@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002A60 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 */

bool __fastcall lambda_0671ff41ed123b0fc8f6f2b3dcf34ca7_::operator()(__int64 a1, const WCHAR *a2, const WCHAR *a3)
{
  char v3; // bl
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF
  int v6; // [rsp+34h] [rbp+Ch]

  v6 = HIDWORD(a1);
  v3 = 0;
  v5 = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, a2, a3, &v5) >= 0 )
    return v5 != 0;
  return v3;
}
