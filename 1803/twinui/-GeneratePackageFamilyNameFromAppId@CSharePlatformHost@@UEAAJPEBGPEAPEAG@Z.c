/*
 * XREFs of ?GeneratePackageFamilyNameFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAG@Z @ 0x1803061F0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q @ 0x180014264 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     ?GeneratePackageFamilyNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x1803069D4 (-GeneratePackageFamilyNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CSharePlatformHost::GeneratePackageFamilyNameFromAppId(
        CSharePlatformHost *this,
        const WCHAR *a2,
        unsigned __int16 **a3)
{
  int PackageFamilyNameFromAppId; // eax
  unsigned int v6; // ebx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&SharingManager_RetrievePackageFamilyName_Start);
  PackageFamilyNameFromAppId = GeneratePackageFamilyNameFromAppId(a2, a3);
  v6 = PackageFamilyNameFromAppId;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&SharingManager_RetrievePackageFamilyName_Stop,
      PackageFamilyNameFromAppId);
  return v6;
}
