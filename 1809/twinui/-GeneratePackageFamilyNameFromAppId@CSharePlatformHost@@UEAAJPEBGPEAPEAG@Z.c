/*
 * XREFs of ?GeneratePackageFamilyNameFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAG@Z @ 0x1803674A0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q @ 0x18002F3A0 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     ?GeneratePackageFamilyNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x180367C98 (-GeneratePackageFamilyNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CSharePlatformHost::GeneratePackageFamilyNameFromAppId(
        CSharePlatformHost *this,
        const WCHAR *a2,
        unsigned __int16 **a3)
{
  unsigned int PackageFamilyNameFromAppId; // eax
  unsigned int v6; // ebx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&SharingManager_RetrievePackageFamilyName_Start,
      (__int64)a3);
  PackageFamilyNameFromAppId = GeneratePackageFamilyNameFromAppId(a2, a3);
  v6 = PackageFamilyNameFromAppId;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&SharingManager_RetrievePackageFamilyName_Stop,
      PackageFamilyNameFromAppId);
  return v6;
}
