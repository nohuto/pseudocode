/*
 * XREFs of ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x1801CE9C4
 * Callers:
 *     ?GetProperty@GamingOverlayExperienceManager@@UEAAJPEAUHSTRING__@@PEAPEAU2@@Z @ 0x1801C9830 (-GetProperty@GamingOverlayExperienceManager@@UEAAJPEAUHSTRING__@@PEAPEAU2@@Z.c)
 *     ?ParseRegistryHKey@GamingOverlayExperienceManager@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAPEAUHKEY__@@@Z @ 0x1801CB534 (-ParseRegistryHKey@GamingOverlayExperienceManager@@AEAAJAEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?ParseRegistryValueType@GamingOverlayExperienceManager@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x1801CB62C (-ParseRegistryValueType@GamingOverlayExperienceManager@@AEAAJAEBV-$basic_string@GU-$char_traits@.c)
 *     ?SetProperty@GamingOverlayExperienceManager@@UEAAJPEAUHSTRING__@@0@Z @ 0x1801CBF80 (-SetProperty@GamingOverlayExperienceManager@@UEAAJPEAUHSTRING__@@0@Z.c)
 * Callees:
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x180018274 (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0PEBG0@Z @ 0x180190F64 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAH_K0PEBG0@Z.c)
 */

__int64 __fastcall std::wstring::compare(_QWORD *a1, _WORD *a2)
{
  unsigned __int64 v4; // rax
  __int64 v5; // rdx

  v4 = std::char_traits<unsigned short>::length(a2);
  return std::wstring::compare(a1, v5, a1[2], a2, v4);
}
