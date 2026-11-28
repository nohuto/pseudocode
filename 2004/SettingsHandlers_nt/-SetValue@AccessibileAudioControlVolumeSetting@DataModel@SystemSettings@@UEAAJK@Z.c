/*
 * XREFs of ?SetValue@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@UEAAJK@Z @ 0x180013C20
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureAudioEndpointInitialized@AccessibleAudioControlSettingState@DataModel@SystemSettings@@AEAAXXZ @ 0x18001390C (-EnsureAudioEndpointInitialized@AccessibleAudioControlSettingState@DataModel@SystemSettings@@AEA.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154C8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::AccessibileAudioControlVolumeSetting::SetValue(
        SystemSettings::DataModel::AccessibileAudioControlVolumeSetting *this,
        int a2)
{
  __int64 v3; // rbx
  const char *v4; // r9
  __int64 v5; // rcx
  __int64 (__fastcall *v6)(__int64, __int64, _QWORD); // rax
  int v7; // eax
  int v8; // eax
  wil::details::in1diag3 *v9; // rcx
  int v10; // eax
  wil::details::in1diag3 *v11; // rcx
  __int64 result; // rax
  int v13; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v13 = -2;
  try
  {
    v3 = *((_QWORD *)this + 30);
    SystemSettings::DataModel::AccessibleAudioControlSettingState::EnsureAudioEndpointInitialized((RTL_SRWLOCK *)v3);
    v5 = *(_QWORD *)(v3 + 216);
    if ( !v5 )
      return 0LL;
    v6 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v5 + 112LL);
    if ( a2 )
    {
      v8 = v6(v5, 0LL, 0LL);
      v9 = retaddr;
      if ( v8 >= 0 )
        goto LABEL_7;
    }
    else
    {
      v7 = v6(v5, 1LL, 0LL);
      if ( v7 >= 0 )
      {
LABEL_7:
        v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(v3 + 216) + 56LL))(
                *(_QWORD *)(v3 + 216),
                **(_QWORD **)(v3 + 216),
                0LL);
        v11 = retaddr;
        if ( v10 >= 0 )
        {
          *(_DWORD *)(v3 + 184) = a2;
          return 0LL;
        }
LABEL_12:
        wil::details::in1diag3::Throw_Hr(
          v11,
          (void *)0x64,
          (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\audio.cpp",
          (const char *)(unsigned int)v10,
          v13);
        JUMPOUT(0x180013D08LL);
      }
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x5E,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\audio.cpp",
        (const char *)(unsigned int)v7,
        -2);
    }
    wil::details::in1diag3::Throw_Hr(
      v9,
      (void *)0x62,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\audio.cpp",
      (const char *)(unsigned int)v8,
      v13);
    goto LABEL_12;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x93,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\audio.cpp",
                           v4);
  }
  return result;
}
