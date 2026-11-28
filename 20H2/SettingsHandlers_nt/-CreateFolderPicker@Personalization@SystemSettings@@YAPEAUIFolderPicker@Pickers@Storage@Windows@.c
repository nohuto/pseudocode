/*
 * XREFs of ?CreateFolderPicker@Personalization@SystemSettings@@YAPEAUIFolderPicker@Pickers@Storage@Windows@@QEBG0QEBQEBGI@Z @ 0x180135110
 * Callers:
 *     ?Invoke@CBackgroundFolderPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18010E610 (-Invoke@CBackgroundFolderPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180127250 (-Invoke@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18005C244 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180062120 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
struct Windows::Storage::Pickers::IFolderPicker *__fastcall SystemSettings::Personalization::CreateFolderPicker(
        SystemSettings::Personalization *this,
        const WCHAR *a2,
        const WCHAR **a3,
        const unsigned __int16 *const *const a4)
{
  unsigned int v4; // r14d
  int v8; // ebx
  HSTRING *v9; // r8
  unsigned int v10; // edi
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-50h] BYREF
  __int64 v16; // [rsp+28h] [rbp-48h] BYREF
  HSTRING v17[2]; // [rsp+30h] [rbp-40h] BYREF
  HSTRING string; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF

  v17[1] = (HSTRING)-2LL;
  v4 = (unsigned int)a4;
  if ( WindowsCreateStringReference(L"Windows.Storage.Pickers.FolderPicker", 0x24u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v15 = 0LL;
  v8 = RoActivateInstance(string, &v16);
  if ( v8 >= 0 )
  {
    if ( *(_QWORD *)&GUID_084f7799_f3fb_400a_99b1_7b4a772fd60d.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1
      && *(_QWORD *)GUID_084f7799_f3fb_400a_99b1_7b4a772fd60d.Data4 == *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4 )
    {
      v15 = v16;
    }
    else
    {
      v8 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v16)(
             v16,
             &GUID_084f7799_f3fb_400a_99b1_7b4a772fd60d,
             &v15);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    if ( v8 >= 0 )
    {
      Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)&string, a2);
      (*(void (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v15 + 72LL))(v15, string);
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 88LL))(v15, 6LL);
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 56LL))(v15, 1LL);
      WindowsDeleteString(0LL);
      v17[0] = 0LL;
      if ( (int)SystemSettings::DataModel::GetResourceStringById(this, v17, v9) >= 0 )
        (*(void (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v15 + 104LL))(v15, v17[0]);
      v16 = 0LL;
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 112LL))(v15, &v16) >= 0 )
      {
        v10 = 0;
        if ( v4 )
        {
          while ( 1 )
          {
            v11 = v16;
            Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)&string, *a3);
            if ( (*(int (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v11 + 104LL))(v11, string) < 0 )
              break;
            ++v10;
            ++a3;
            if ( v10 >= v4 )
              goto LABEL_18;
          }
          v12 = v15;
          v15 = 0LL;
          if ( v12 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
      }
LABEL_18:
      v13 = v16;
      if ( v16 )
      {
        v16 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      WindowsDeleteString(v17[0]);
    }
  }
  return (struct Windows::Storage::Pickers::IFolderPicker *)v15;
}
