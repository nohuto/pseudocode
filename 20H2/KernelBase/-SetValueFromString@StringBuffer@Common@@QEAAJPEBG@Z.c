/*
 * XREFs of ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x18003DBB4
 * Callers:
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18000560C (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x1800113F4 (-OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x18003D73C (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 *     ?CopyStringToOutput@Common@@YAJPEBGPEAPEAG@Z @ 0x18003E060 (-CopyStringToOutput@Common@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18003E0BC (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18003E0BC.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x18003E884 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x18003ECA0 (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 *     ?MonikerStringToFamilyMonikerString@PackageMoniker@Common@@SAJPEBUCOMMON_STRING@2@PEAVStringBuffer@2@@Z @ 0x180115274 (-MonikerStringToFamilyMonikerString@PackageMoniker@Common@@SAJPEBUCOMMON_STRING@2@PEAVStringBuff.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005C9C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x18003DC18 (-SetValue@StringBuffer@Common@@QEAAJPEBGK@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18003DEAC (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?Clear@StringBuffer@Common@@QEAAXXZ @ 0x18003EC84 (-Clear@StringBuffer@Common@@QEAAXXZ.c)
 */

int __fastcall Common::StringBuffer::SetValueFromString(Common::StringBuffer *this, const unsigned __int16 *a2)
{
  int v3; // eax
  const unsigned __int16 *v4; // r11
  int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    v8 = 0LL;
    v3 = StringCchLengthW(a2, 0x3FFFFFFEuLL, &v8);
    v5 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x203,
        (__int64)"onecore\\base\\appmodel\\common\\widestring.cpp",
        (const char *)(unsigned int)v3);
      return v5;
    }
    else
    {
      return Common::StringBuffer::SetValue(this, v4, v8);
    }
  }
  else
  {
    Common::StringBuffer::Clear(this);
    return 0;
  }
}
