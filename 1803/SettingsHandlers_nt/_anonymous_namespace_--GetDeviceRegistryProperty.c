/*
 * XREFs of _anonymous_namespace_::GetDeviceRegistryProperty @ 0x1800232C8
 * Callers:
 *     _anonymous_namespace_::ListCompatibleBrailleDisplays @ 0x180024200 (_anonymous_namespace_--ListCompatibleBrailleDisplays.c)
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x1800251A0 (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000A890 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800A4738 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

_QWORD *__fastcall anonymous_namespace_::GetDeviceRegistryProperty(_QWORD *a1, HDEVINFO *a2, _OWORD *a3)
{
  __int128 v5; // xmm1
  signed int LastError; // eax
  unsigned __int64 v7; // r9
  BYTE *v8; // rdx
  int PropertyBuffer; // [rsp+20h] [rbp-858h]
  _SP_DEVINFO_DATA DeviceInfoData; // [rsp+40h] [rbp-838h] BYREF
  BYTE Src[2048]; // [rsp+60h] [rbp-818h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+878h] [rbp+0h]

  v5 = a3[1];
  *(_OWORD *)&DeviceInfoData.cbSize = *a3;
  *(_OWORD *)&DeviceInfoData.ClassGuid.Data4[4] = v5;
  memset_0(Src, 0, sizeof(Src));
  if ( SetupDiGetDeviceRegistryPropertyW(*a2, &DeviceInfoData, 1u, 0LL, Src, 0x800u, 0LL) )
  {
    v8 = Src;
  }
  else
  {
    LastError = GetLastError();
    v7 = (unsigned int)LastError;
    if ( (LastError & 0xE0000000) == 0xE0000000 )
    {
      v7 = (unsigned __int16)LastError | 0x800F0000;
    }
    else if ( LastError > 0 )
    {
      v7 = (unsigned __int16)LastError | 0x80070000;
    }
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0xC4,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)v7,
      PropertyBuffer);
    v8 = (BYTE *)&PreviousValue;
  }
  std::wstring::wstring(a1, v8);
  return a1;
}
