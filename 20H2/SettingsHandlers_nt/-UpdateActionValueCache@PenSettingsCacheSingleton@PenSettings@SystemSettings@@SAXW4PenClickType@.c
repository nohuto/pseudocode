/*
 * XREFs of ?UpdateActionValueCache@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@@PEBG@Z @ 0x180161820
 * Callers:
 *     ?GetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18015D2C0 (-GetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@.c)
 *     ?SetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18015D950 (-SetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Fo.c)
 *     ?SetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18015E460 (-SetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation.c)
 *     ?SetPathToDesktopApp@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@AEAAJAEAV?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@@Z @ 0x18015EAFC (-SetPathToDesktopApp@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@AEAAJAEAV-$ComPtr@U.c)
 *     ?GetProperty@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18015ED80 (-GetProperty@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAU.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180067668 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

void __fastcall SystemSettings::PenSettings::PenSettingsCacheSingleton::UpdateActionValueCache(
        int a1,
        const unsigned __int16 *a2)
{
  int v4; // ebx
  int v5; // ebx
  LPVOID *v6; // rcx

  AcquireSRWLockExclusive(&SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCacheLock);
  v4 = a1 - 1;
  if ( !v4 )
  {
    v6 = &qword_18039DD98;
    goto LABEL_7;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v6 = &qword_18039DDB8;
    goto LABEL_7;
  }
  if ( v5 == 1 )
  {
    v6 = &qword_18039DDD8;
LABEL_7:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      (__int64)v6,
      a2,
      0xFFFFFFFFFFFFFFFFuLL);
  }
  ReleaseSRWLockExclusive(&SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCacheLock);
}
