/*
 * XREFs of ?GetDeviceId@XblAuthConfig@@SAJPEAPEAG@Z @ 0x18004E5B8
 * Callers:
 *     ?GetXblDeviceId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18004EB50 (-GetXblDeviceId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAAEBV-$basic_string@GU-$char_tr.c)
 *     ?UpdateXblExtensionData@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800504B8 (-UpdateXblExtensionData@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?ProcessHeapStringDup@XblAuthConfig@@CAJPEAPEAGPEBG@Z @ 0x18004FACC (-ProcessHeapStringDup@XblAuthConfig@@CAJPEAPEAGPEBG@Z.c)
 *     ?ReadMachineSettingString@XblAuthConfig@@CAJPEBGPEAGK@Z @ 0x18004FBFC (-ReadMachineSettingString@XblAuthConfig@@CAJPEBGPEAGK@Z.c)
 */

signed int __fastcall XblAuthConfig::GetDeviceId(unsigned __int16 **a1, __int64 a2, unsigned int a3)
{
  signed int result; // eax
  unsigned __int16 pvData[32]; // [rsp+20h] [rbp-58h] BYREF

  result = XblAuthConfig::ReadMachineSettingString(L"DeviceId", pvData, a3);
  if ( !result )
    return XblAuthConfig::ProcessHeapStringDup(a1, pvData);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
