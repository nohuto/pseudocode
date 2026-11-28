/*
 * XREFs of ?SetMainChannelAudioVolume@AccessibleAudioControlSettingState@DataModel@SystemSettings@@QEAAXK@Z @ 0x18001E1E8
 * Callers:
 *     ?SetValue@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@UEAAJK@Z @ 0x18001E6E0 (-SetValue@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@UEAAJK@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001ED08 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::AccessibleAudioControlSettingState::SetMainChannelAudioVolume(
        SystemSettings::DataModel::AccessibleAudioControlSettingState *this,
        int a2)
{
  __int64 v4; // rcx
  __int64 (__fastcall *v5)(_QWORD, _QWORD); // rax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)this + 184) )
  {
    v4 = *((_QWORD *)this + 26);
    v5 = *(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v4 + 112LL);
    if ( a2 )
    {
      v7 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))v5)(v4, 0LL, 0LL);
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x62,
          (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\audio.cpp",
          (const char *)(unsigned int)v7,
          v9);
        __debugbreak();
      }
    }
    else
    {
      v6 = v5(v4, 1LL);
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x5E,
          (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\audio.cpp",
          (const char *)(unsigned int)v6,
          v9);
        __debugbreak();
      }
    }
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 26) + 56LL))(
           *((_QWORD *)this + 26),
           **((_QWORD **)this + 26),
           0LL);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x64,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\audio.cpp",
        (const char *)(unsigned int)v8,
        v9);
      JUMPOUT(0x18001E2BALL);
    }
    *((_DWORD *)this + 47) = a2;
  }
}
