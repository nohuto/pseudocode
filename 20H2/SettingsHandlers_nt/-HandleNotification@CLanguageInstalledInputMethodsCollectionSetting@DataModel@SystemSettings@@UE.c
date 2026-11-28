/*
 * XREFs of ?HandleNotification@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@UEAAXAEAUSInputMethodNotification@@@Z @ 0x1800F2EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151F8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18003A6F0 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x18004A220 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?RemoveAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x18004A3A4 (-RemoveAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18004AE1C (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?CreateInstance@CLangugeInputMethodSetting@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@_NPEAPEAV123@@Z @ 0x1800F1FB4 (-CreateInstance@CLangugeInputMethodSetting@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDAT.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180239878 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting::HandleNotification(
        SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting *this,
        struct SInputMethodNotification *a2)
{
  int v4; // ecx
  unsigned int v5; // r13d
  volatile signed __int32 *v6; // rbx
  int (__fastcall *v7)(volatile signed __int32 *, HSTRING *); // rdi
  const WCHAR *StringRawBuffer; // rax
  volatile signed __int32 *v9; // rcx
  volatile signed __int32 *v10; // rcx
  __int64 v11; // rax
  char v12; // si
  __int64 v13; // rax
  char *v14; // rdx
  unsigned __int64 v15; // r12
  const wchar_t *v16; // rcx
  __int16 v17; // bx
  const char *v18; // rax
  int v19; // eax
  volatile signed __int32 *v20; // rbx
  __int64 v21; // [rsp+38h] [rbp-D0h] BYREF
  volatile signed __int32 *v22; // [rsp+40h] [rbp-C8h] BYREF
  HSTRING string[2]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v24[1952]; // [rsp+58h] [rbp-B0h] BYREF
  wchar_t *Buffer[3]; // [rsp+7F8h] [rbp+6F0h] BYREF
  unsigned __int64 v26; // [rsp+810h] [rbp+708h]

  string[1] = (HSTRING)-2LL;
  if ( *((SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting **)a2 + 1) != this )
    return;
  v4 = *(_DWORD *)a2;
  if ( ((*(_DWORD *)a2 - 1) & 0xFFFFFFFD) != 0 )
  {
    if ( v4 != 4 )
    {
      if ( v4 == 5 )
      {
        v12 = 0;
        *((_BYTE *)a2 + 4) = 0;
        LODWORD(v21) = 0;
        if ( (int)Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                    *((_QWORD *)this + 30),
                    &v21) >= 0
          && (unsigned int)v21 > 1 )
        {
          v13 = *((_QWORD *)a2 + 2);
          if ( *(_BYTE *)(v13 + 1405) )
          {
            v14 = (char *)(v13 + 888);
            v26 = 7LL;
            Buffer[2] = 0LL;
            LOWORD(Buffer[0]) = 0;
            if ( *(_WORD *)(v13 + 888) )
            {
              v15 = -1LL;
              do
                ++v15;
              while ( *(_WORD *)&v14[2 * v15] );
            }
            else
            {
              v15 = 0LL;
            }
            std::wstring::assign((void **)Buffer, v14, v15);
            LOWORD(v21) = 0;
            v16 = (const wchar_t *)Buffer;
            if ( v26 >= 8 )
              v16 = Buffer[0];
            if ( swscanf(v16, L"%04hX", &v21) == 1 )
              v17 = v21;
            else
              v17 = 0;
            if ( v26 >= 8 )
              operator delete(Buffer[0]);
            if ( *((_DWORD *)this + 62) > 1u )
              goto LABEL_36;
            v18 = (const char *)&unk_1802CFB78;
            do
            {
              if ( *(_WORD *)v18 == v17 )
                break;
              v18 += 2;
            }
            while ( v18 != "shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp" );
            if ( v18 != "shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp" )
LABEL_36:
              v12 = 1;
            *((_BYTE *)a2 + 4) = v12;
          }
          else
          {
            *((_BYTE *)a2 + 4) = *(_DWORD *)(v13 + 1400) != 1;
          }
        }
      }
      return;
    }
    --*((_DWORD *)this + 62);
    LODWORD(v21) = 0;
    if ( (int)Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                *((_QWORD *)this + 30),
                &v21) < 0 )
      return;
    v5 = 0;
    if ( !(_DWORD)v21 )
      return;
    while ( 1 )
    {
      v22 = 0LL;
      if ( (int)Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                  *((_QWORD *)this + 30),
                  v5,
                  &v22) >= 0 )
      {
        string[0] = 0LL;
        v6 = v22;
        v7 = *(int (__fastcall **)(volatile signed __int32 *, HSTRING *))(*(_QWORD *)v22 + 48LL);
        WindowsDeleteString(0LL);
        string[0] = 0LL;
        if ( v7(v6, string) >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
          if ( CompareStringOrdinal((LPCWCH)(*((_QWORD *)a2 + 2) + 888LL), -1, StringRawBuffer, -1, 1) == 2 )
          {
            Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
              *((_QWORD *)this + 30),
              v5,
              0);
            WindowsDeleteString(string[0]);
            string[0] = 0LL;
            v10 = v22;
            if ( v22 )
            {
              v22 = 0LL;
              v11 = *(_QWORD *)v10;
              goto LABEL_47;
            }
            return;
          }
        }
        WindowsDeleteString(string[0]);
      }
      v9 = v22;
      if ( v22 )
      {
        v22 = 0LL;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      }
      if ( ++v5 >= (unsigned int)v21 )
        return;
    }
  }
  v22 = 0LL;
  memcpy_0(v24, *((const void **)a2 + 2), 0x794uLL);
  v19 = SystemSettings::DataModel::CLangugeInputMethodSetting::CreateInstance(v24, 0, &v22);
  v20 = v22;
  if ( v19 >= 0 )
  {
    if ( *(_BYTE *)(*((_QWORD *)a2 + 2) + 1405LL) )
      ++*((_DWORD *)this + 62);
    if ( (int)Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                *((_QWORD *)this + 30),
                0,
                (__int64)v20,
                1) < 0
      && *(_BYTE *)(*((_QWORD *)a2 + 2) + 1405LL) )
    {
      --*((_DWORD *)this + 62);
    }
  }
  if ( v20 )
  {
    v11 = *(_QWORD *)v20;
    v10 = v20;
LABEL_47:
    (*(void (__fastcall **)(volatile signed __int32 *))(v11 + 16))(v10);
  }
}
