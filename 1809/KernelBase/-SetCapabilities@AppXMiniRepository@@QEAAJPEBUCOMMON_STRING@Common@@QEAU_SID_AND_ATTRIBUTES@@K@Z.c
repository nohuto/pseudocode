/*
 * XREFs of ?SetCapabilities@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@QEAU_SID_AND_ATTRIBUTES@@K@Z @ 0x1800E8788
 * Callers:
 *     AppXUpdatePackageCapabilities @ 0x1800E4FA0 (AppXUpdatePackageCapabilities.c)
 * Callees:
 *     RegDeleteValueW @ 0x18000E070 (RegDeleteValueW.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x18000EC68 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     RegCloseKey @ 0x1800297A0 (RegCloseKey.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045874 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SerializeCapabilitiesAndAttributes@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@QEAU_SID_AND_ATTRIBUTES@@K@Z @ 0x1800E85E0 (-SerializeCapabilitiesAndAttributes@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@QEAU_SID_AN.c)
 */

__int64 __fastcall AppXMiniRepository::SetCapabilities(
        AppXMiniRepository *this,
        const unsigned __int16 **a2,
        struct _SID_AND_ATTRIBUTES *const a3,
        unsigned int a4)
{
  int v8; // ebx
  unsigned int v9; // esi
  struct _SID_AND_ATTRIBUTES *v10; // rbx
  int v11; // eax
  __int64 v12; // rdx
  int v13; // eax
  unsigned __int64 v14; // r9
  int v15; // eax
  AppXMiniRepository *v16; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF

  hKey = 0LL;
  if ( !*((_DWORD *)this + 8) )
  {
    v8 = -2147024891;
    goto LABEL_35;
  }
  if ( !a2 || !*(_DWORD *)a2 )
    goto LABEL_34;
  if ( !a4 )
  {
    if ( a3 )
    {
LABEL_34:
      v8 = -2147024809;
      goto LABEL_35;
    }
LABEL_16:
    v11 = Common::RegistryKey::OpenSubKey((HKEY *)this, a2[1], 983103LL, &hKey);
    v8 = v11;
    if ( v11 < 0 )
    {
      v12 = 935LL;
LABEL_32:
      v14 = (unsigned int)v11;
      goto LABEL_33;
    }
    v13 = RegDeleteValueW(hKey, L"CapabilityCount");
    if ( v13 > 0 )
      v13 = (unsigned __int16)v13 | 0x80070000;
    v8 = 0;
    if ( v13 != -2147024894 )
      v8 = v13;
    if ( v8 >= 0 )
    {
      v15 = RegDeleteValueW(hKey, L"CapabilitySids");
      if ( v15 > 0 )
        v15 = (unsigned __int16)v15 | 0x80070000;
      v8 = 0;
      if ( v15 != -2147024894 )
        v8 = v15;
      if ( v8 >= 0 )
      {
        v11 = AppXMiniRepository::SerializeCapabilitiesAndAttributes(v16, &hKey, a3, a4);
        v8 = v11;
        if ( v11 >= 0 )
          goto LABEL_35;
        v12 = 953LL;
        goto LABEL_32;
      }
      v14 = (unsigned int)v8;
      v12 = 950LL;
    }
    else
    {
      v14 = (unsigned int)v8;
      v12 = 943LL;
    }
LABEL_33:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v12,
      (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)v14);
    goto LABEL_35;
  }
  if ( a4 > 0x78 || !a3 )
    goto LABEL_34;
  v9 = 0;
  v10 = a3;
  while ( RtlLengthSid(v10->Sid) <= 0x44 && RtlValidSid(v10->Sid) )
  {
    ++v9;
    ++v10;
    if ( v9 >= a4 )
      goto LABEL_16;
  }
  v8 = -2147023559;
LABEL_35:
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  return (unsigned int)v8;
}
