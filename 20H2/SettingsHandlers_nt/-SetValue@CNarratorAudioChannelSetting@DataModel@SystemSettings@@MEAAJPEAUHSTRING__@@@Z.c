/*
 * XREFs of ?SetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180075ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151F8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154D8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DoInitialization@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800762C4 (-DoInitialization@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetDeviceFriendlyNameFromId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x18007643C (-GetDeviceFriendlyNameFromId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA-AV-$bas.c)
 *     ?SetDesiredDeviceId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x180076BB0 (-SetDesiredDeviceId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJPEBG@Z.c)
 *     ?SetDisplayedDeviceId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x180076CD4 (-SetDisplayedDeviceId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJPEBG@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180079814 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18007B27C (--$make_unique_string@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTa.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::SetValue(
        SystemSettings::DataModel::CNarratorAudioChannelSetting *this,
        HSTRING a2)
{
  int v4; // eax
  PCWSTR StringRawBuffer; // rsi
  int v6; // eax
  wil::details::in1diag3 *v7; // rcx
  int v8; // eax
  wil::details::in1diag3 *v9; // rcx
  unsigned int i; // edi
  int v11; // eax
  wil::details::in1diag3 *v12; // rcx
  int v13; // eax
  wil::details::in1diag3 *v14; // rcx
  unsigned __int64 v15; // r8
  void **v16; // rax
  signed __int64 v17; // r8
  int v18; // edx
  int v19; // ecx
  __int64 v20; // rcx
  int v21; // eax
  wil::details::in1diag3 *v22; // rcx
  __int64 v23; // rcx
  int v24; // eax
  const char *v25; // r9
  wil::details::in1diag3 *v26; // rcx
  __int64 v27; // rcx
  __int64 result; // rax
  unsigned int v29; // [rsp+30h] [rbp-98h] BYREF
  __int64 v30; // [rsp+38h] [rbp-90h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-88h] BYREF
  __int64 v32; // [rsp+48h] [rbp-80h] BYREF
  LPVOID v33[2]; // [rsp+50h] [rbp-78h] BYREF
  void *v34[2]; // [rsp+60h] [rbp-68h] BYREF
  __int64 v35; // [rsp+70h] [rbp-58h]
  unsigned __int64 v36; // [rsp+78h] [rbp-50h]
  void *v37[3]; // [rsp+80h] [rbp-48h] BYREF
  unsigned __int64 v38; // [rsp+98h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v33[1] = (LPVOID)-2LL;
  try
  {
    v4 = SystemSettings::DataModel::CNarratorAudioChannelSetting::DoInitialization(this);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x39F,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)v4);
    }
    else
    {
      StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
      wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(v33);
      v32 = 0LL;
      v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64 *))(**((_QWORD **)this + 31) + 24LL))(
             *((_QWORD *)this + 31),
             0LL,
             1LL,
             &v32);
      v7 = retaddr;
      if ( v6 >= 0 )
      {
        v29 = 0;
        v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v32 + 24LL))(v32, &v29);
        v9 = retaddr;
        if ( v8 >= 0 )
        {
          for ( i = 0; i < v29; ++i )
          {
            v30 = 0LL;
            v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v32 + 32LL))(v32, i, &v30);
            v12 = retaddr;
            if ( v11 < 0 )
              goto LABEL_45;
            pv = 0LL;
            v13 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v30 + 40LL))(v30, &pv);
            v14 = retaddr;
            if ( v13 < 0 )
              goto LABEL_46;
            v38 = 7LL;
            v37[2] = 0LL;
            LOWORD(v37[0]) = 0;
            if ( *(_WORD *)pv )
            {
              v15 = -1LL;
              do
                ++v15;
              while ( *((_WORD *)pv + v15) );
            }
            else
            {
              v15 = 0LL;
            }
            std::wstring::assign(v37, (char *)pv, v15);
            SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDeviceFriendlyNameFromId(this, v34, v37);
            if ( v38 >= 8 )
              operator delete(v37[0]);
            v16 = v34;
            if ( v36 >= 8 )
              v16 = (void **)v34[0];
            v17 = (char *)StringRawBuffer - (char *)v16;
            do
            {
              v18 = *(unsigned __int16 *)((char *)v16 + v17);
              v19 = *(unsigned __int16 *)v16 - v18;
              if ( v19 )
                break;
              v16 = (void **)((char *)v16 + 2);
            }
            while ( v18 );
            if ( !v19 )
            {
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
                v33,
                &pv);
              if ( v36 >= 8 )
                operator delete(v34[0]);
              v36 = 7LL;
              v35 = 0LL;
              LOWORD(v34[0]) = 0;
              if ( pv )
                CoTaskMemFree(pv);
              v20 = v30;
              if ( v30 )
              {
                v30 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
              }
              break;
            }
            if ( v36 >= 8 )
              operator delete(v34[0]);
            v36 = 7LL;
            v35 = 0LL;
            LOWORD(v34[0]) = 0;
            if ( pv )
              CoTaskMemFree(pv);
            v23 = v30;
            if ( v30 )
            {
              v30 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
            }
          }
          v21 = SystemSettings::DataModel::CNarratorAudioChannelSetting::SetDesiredDeviceId(
                  this,
                  (const unsigned __int16 *)v33[0]);
          v22 = retaddr;
          if ( v21 >= 0 )
          {
            v24 = SystemSettings::DataModel::CNarratorAudioChannelSetting::SetDisplayedDeviceId(
                    this,
                    (const unsigned __int16 *)v33[0]);
            v26 = retaddr;
            if ( v24 >= 0 )
            {
              v27 = v32;
              if ( v32 )
              {
                v32 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
              }
              if ( v33[0] )
                CoTaskMemFree(v33[0]);
              return 0LL;
            }
LABEL_48:
            wil::details::in1diag3::Throw_Hr(
              v26,
              (void *)0x3C1,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
              (const char *)(unsigned int)v24);
            JUMPOUT(0x1800762BALL);
          }
LABEL_47:
          wil::details::in1diag3::Throw_Hr(
            v22,
            (void *)0x3BD,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
            (const char *)(unsigned int)v21);
          goto LABEL_48;
        }
LABEL_44:
        wil::details::in1diag3::Throw_Hr(
          v9,
          (void *)0x3A9,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
          (const char *)(unsigned int)v8);
LABEL_45:
        wil::details::in1diag3::Throw_Hr(
          v12,
          (void *)0x3AE,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
          (const char *)(unsigned int)v11);
LABEL_46:
        wil::details::in1diag3::Throw_Hr(
          v14,
          (void *)0x3B1,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
          (const char *)(unsigned int)v13);
        goto LABEL_47;
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v7,
      (void *)0x3A6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_44;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3C5,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                           v25);
  }
  return result;
}
