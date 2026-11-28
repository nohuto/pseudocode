/*
 * XREFs of ?UpdateLastUsedItem@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAUHSTRING__@@PEAUIContactActionControlItem@2345@@Z @ 0x1803ECE60
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180021460 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18014C91C (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?GetHashOfControlItem@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SAJPEAUIContactActionControlItem@2345@PEA_K@Z @ 0x1803EC830 (-GetHashOfControlItem@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SAJPEA.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager::UpdateLastUsedItem(
        Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *this,
        HSTRING a2,
        struct Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *a3)
{
  HKEY *v6; // rsi
  HKEY v7; // rcx
  LSTATUS KeyW; // eax
  int HashOfControlItem; // ebx
  HKEY v10; // rcx
  const WCHAR *StringRawBuffer; // rax
  LSTATUS v12; // eax
  BYTE *v13; // rax
  _BYTE v15[8]; // [rsp+30h] [rbp-68h] BYREF
  BYTE Data[8]; // [rsp+38h] [rbp-60h] BYREF
  WCHAR SubKey[20]; // [rsp+40h] [rbp-58h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ActionsFramework_Contacts_MRU_Update_Start);
  v6 = (HKEY *)((char *)this + 40);
  if ( *((_QWORD *)this + 5) )
  {
    HashOfControlItem = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 6) + 64LL))(
                          *((_QWORD *)this + 6),
                          *((_QWORD *)this + 7));
LABEL_15:
    if ( HashOfControlItem >= 0 )
    {
      HashOfControlItem = Windows::ApplicationModel::Contacts::Internal::ContactPreferenceHelper::GetHashOfControlItem(
                            a3,
                            (unsigned __int64 *)Data);
      if ( HashOfControlItem >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
        v12 = RegSetValueExW(*v6, StringRawBuffer, 0, 0xBu, Data, 8u);
        HashOfControlItem = v12;
        if ( v12 > 0 )
          HashOfControlItem = (unsigned __int16)v12 | 0x80070000;
        if ( HashOfControlItem >= 0 )
        {
          v13 = (BYTE *)WindowsGetStringRawBuffer(a2, 0LL);
          HashOfControlItem = SHRegSetString(*v6, 0LL, (const WCHAR *)L"LastAction", v13);
        }
      }
    }
    goto LABEL_21;
  }
  v7 = (HKEY)*((_QWORD *)this + 4);
  *(_QWORD *)Data = 0LL;
  v15[0] = 0;
  KeyW = RegCreateKeyW(v7, (LPCWSTR)this + 32, (PHKEY)this + 5);
  HashOfControlItem = KeyW;
  if ( KeyW > 0 )
    HashOfControlItem = (unsigned __int16)KeyW | 0x80070000;
  if ( HashOfControlItem >= 0 )
  {
    HashOfControlItem = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *, BYTE *))(**((_QWORD **)this + 6) + 56LL))(
                          *((_QWORD *)this + 6),
                          *((_QWORD *)this + 7),
                          v15,
                          Data);
    if ( HashOfControlItem < 0 )
    {
      v10 = *v6;
      *v6 = 0LL;
      if ( v10 )
        RegCloseKey(v10);
      RegDeleteTreeW(*((HKEY *)this + 4), (LPCWSTR)this + 32);
      goto LABEL_21;
    }
    if ( v15[0] && (int)StringCchPrintfW((wchar_t *)SubKey, 17LL, L"%016I64X", *(_QWORD *)Data) >= 0 )
      RegDeleteTreeW(*((HKEY *)this + 4), SubKey);
    goto LABEL_15;
  }
LABEL_21:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ActionsFramework_Contacts_MRU_Update_Stop);
  return (unsigned int)HashOfControlItem;
}
