/*
 * XREFs of ?Init@PackageMoniker@Common@@QEAAJPEBUCOMMON_STRING@2@@Z @ 0x180114938
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18000A5B0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005C9C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x18003DC18 (-SetValue@StringBuffer@Common@@QEAAJPEBGK@Z.c)
 *     ?MonikerStringToFamilyMonikerString@PackageMoniker@Common@@SAJPEBUCOMMON_STRING@2@PEAVStringBuffer@2@@Z @ 0x180115274 (-MonikerStringToFamilyMonikerString@PackageMoniker@Common@@SAJPEBUCOMMON_STRING@2@PEAVStringBuff.c)
 */

__int64 __fastcall Common::PackageMoniker::Init(Common::PackageMoniker *this, const struct Common::COMMON_STRING *a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = Common::PackageMoniker::MonikerStringToFamilyMonikerString(a2, (Common::PackageMoniker *)((char *)this + 24));
  if ( v4 < 0 )
  {
    v5 = 39LL;
LABEL_3:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v5,
      (__int64)"onecore\\private\\base\\inc\\appmodel\\package\\PackageMoniker.hpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v4 = Common::StringBuffer::SetValue(this, *((const unsigned __int16 **)a2 + 1), *(_DWORD *)a2);
  if ( v4 < 0 )
  {
    v5 = 40LL;
    goto LABEL_3;
  }
  return 0LL;
}
