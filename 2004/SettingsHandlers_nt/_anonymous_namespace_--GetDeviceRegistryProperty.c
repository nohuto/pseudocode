/*
 * XREFs of _anonymous_namespace_::GetDeviceRegistryProperty @ 0x18002038C
 * Callers:
 *     _anonymous_namespace_::ListCompatibleBrailleDisplays @ 0x1800204D8 (_anonymous_namespace_--ListCompatibleBrailleDisplays.c)
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x18002FCC4 (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18004CAEC (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 */

void **__fastcall anonymous_namespace_::GetDeviceRegistryProperty(void **a1, HDEVINFO *a2, _OWORD *a3)
{
  __int128 v5; // xmm1
  unsigned __int64 v6; // rsi
  signed int LastError; // eax
  unsigned __int64 v8; // r9
  char *v9; // rdx
  unsigned __int64 v10; // r8
  __int64 v11; // rax
  int PropertyBuffer; // [rsp+20h] [rbp-878h]
  struct _SP_DEVINFO_DATA DeviceInfoData; // [rsp+48h] [rbp-850h] BYREF
  BYTE Src[2]; // [rsp+70h] [rbp-828h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+898h] [rbp+0h]

  v5 = a3[1];
  *(_OWORD *)&DeviceInfoData.cbSize = *a3;
  *(_OWORD *)&DeviceInfoData.ClassGuid.Data4[4] = v5;
  memset_0(Src, 0, 0x800uLL);
  v6 = 0LL;
  if ( SetupDiGetDeviceRegistryPropertyW(*a2, &DeviceInfoData, 1u, 0LL, Src, 0x800u, 0LL) )
  {
    a1[3] = (void *)7;
    a1[2] = 0LL;
    *(_WORD *)a1 = 0;
    if ( *(_WORD *)Src )
    {
      v11 = -1LL;
      do
        ++v11;
      while ( *(_WORD *)&Src[2 * v11] );
      v6 = v11;
    }
    v10 = v6;
    v9 = (char *)Src;
  }
  else
  {
    LastError = GetLastError();
    if ( (LastError & 0xE0000000) == 0xE0000000 )
    {
      v8 = (unsigned __int16)LastError | 0x800F0000;
    }
    else
    {
      v8 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v8 = (unsigned int)LastError;
    }
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0xC8,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)v8,
      PropertyBuffer);
    a1[3] = (void *)7;
    v9 = (char *)&pszDefault;
    a1[2] = 0LL;
    v10 = 0LL;
    *(_WORD *)a1 = 0;
  }
  std::wstring::assign(a1, v9, v10);
  return a1;
}
