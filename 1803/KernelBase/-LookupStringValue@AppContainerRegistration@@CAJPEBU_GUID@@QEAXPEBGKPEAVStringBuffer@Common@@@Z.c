/*
 * XREFs of ?LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x180066860
 * Callers:
 *     AppContainerLookupDisplayNameMrtReference @ 0x1800020D0 (AppContainerLookupDisplayNameMrtReference.c)
 *     AppContainerLookupMoniker @ 0x1800667E0 (AppContainerLookupMoniker.c)
 *     _lambda_c9763ac3349ec0c6001cf73e5098c66e_::operator() @ 0x1800D5ED8 (_lambda_c9763ac3349ec0c6001cf73e5098c66e_--operator().c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180001C74 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x18003FD8C (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x1800668F8 (-OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 */

__int64 __fastcall AppContainerRegistration::LookupStringValue(
        const struct _GUID *a1,
        void *const a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        struct Common::StringBuffer *a5)
{
  int v7; // eax
  int StringValue; // ebx
  int v10; // [rsp+30h] [rbp-28h]
  HKEY hKey[3]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  hKey[0] = 0LL;
  v7 = AppContainerRegistration::OpenAppContainerKey(a1, a2, (struct Common::RegistryKey *)hKey);
  StringValue = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x103,
      (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v7);
  }
  else
  {
    StringValue = Common::RegistryKey::GetStringValue((Common::RegistryKey *)hKey, a3, a4, a5, 0LL);
    if ( StringValue < 0 )
    {
      v10 = a4;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x105,
        (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)StringValue,
        (int)"Name %ws len %u",
        (const char *)a3,
        v10);
    }
    else
    {
      StringValue = 0;
    }
  }
  if ( (unsigned __int64)hKey[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey[0]);
  return (unsigned int)StringValue;
}
