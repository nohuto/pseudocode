/*
 * XREFs of ?GetAudioIcon@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@AEAA?BV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180013E9C
 * Callers:
 *     ?GetNamedValue@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180013DB0 (-GetNamedValue@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__.c)
 * Callees:
 *     ?EnsureAudioEndpointInitialized@AccessibleAudioControlSettingState@DataModel@SystemSettings@@AEAAXXZ @ 0x18001391C (-EnsureAudioEndpointInitialized@AccessibleAudioControlSettingState@DataModel@SystemSettings@@AEA.c)
 *     ?GetMainChannelAudioVolume@AccessibleAudioControlSettingState@DataModel@SystemSettings@@QEAAKXZ @ 0x180013AF0 (-GetMainChannelAudioVolume@AccessibleAudioControlSettingState@DataModel@SystemSettings@@QEAAKXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151F8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154D8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall SystemSettings::DataModel::AccessibileAudioControlVolumeSetting::GetAudioIcon(
        __int64 a1,
        _QWORD *a2)
{
  float v4; // xmm6_4
  RTL_SRWLOCK *v5; // rbx
  PVOID Ptr; // rcx
  int v7; // eax
  void *v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v11; // [rsp+60h] [rbp+8h] BYREF
  _QWORD *v12; // [rsp+68h] [rbp+10h]

  v12 = a2;
  a2[3] = 7LL;
  a2[2] = 0LL;
  *(_WORD *)a2 = 0;
  std::wstring::assign(a2, &unk_1802B2D7C);
  v4 = (float)(int)SystemSettings::DataModel::AccessibleAudioControlSettingState::GetMainChannelAudioVolume(*(RTL_SRWLOCK **)(a1 + 240))
     / 100.0;
  v5 = *(RTL_SRWLOCK **)(a1 + 240);
  SystemSettings::DataModel::AccessibleAudioControlSettingState::EnsureAudioEndpointInitialized(v5);
  v11 = 0;
  Ptr = v5[27].Ptr;
  if ( !Ptr )
    goto LABEL_5;
  v7 = (*(__int64 (__fastcall **)(PVOID, int *))(*(_QWORD *)Ptr + 120LL))(Ptr, &v11);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3E,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\audio.cpp",
      (const char *)(unsigned int)v7,
      1);
    JUMPOUT(0x180013FB2LL);
  }
  if ( v11 )
  {
    v8 = &unk_1802B2D80;
  }
  else
  {
LABEL_5:
    if ( v4 < 0.66000003 )
    {
      v8 = &unk_1802B2D84;
      if ( v4 < 0.33000001 )
        v8 = &unk_1802B2D88;
    }
    else
    {
      v8 = &unk_1802B2D7C;
    }
  }
  std::wstring::assign(a2, v8);
  return a2;
}
