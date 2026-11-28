/*
 * XREFs of ?set_IsTransparencyEnabled@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x1801783A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EA04 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ??1?$ComPtr@VVoicePackageInstallEventListener@Speech@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x18001F04C (--1-$ComPtr@VVoicePackageInstallEventListener@Speech@SystemSettings@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020C78 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?SetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1E@Z @ 0x180177D80 (-SetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1E@Z.c)
 *     CoCreateInstanceAsSystem @ 0x1801DC9C4 (CoCreateInstanceAsSystem.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSingleton::set_IsTransparencyEnabled(HKEY a1)
{
  char v1; // di
  unsigned int v2; // ebx
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  int InstanceAsSystem; // eax
  wil::details::in1diag3 *v7; // rcx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF

  v1 = (char)a1;
  v2 = SystemSettings::Personalization::ColorSingleton::SetRegBoolean(
         a1,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
         (const WCHAR *)L"EnableTransparency",
         (char)a1);
  v11 = 0LL;
  v3 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v11);
  InstanceAsSystem = CoCreateInstanceAsSystem(v5, v4, v3);
  v7 = retaddr;
  if ( InstanceAsSystem < 0 )
  {
    v8 = 189LL;
LABEL_5:
    wil::details::in1diag3::_Log_Hr(
      v7,
      v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
      (const char *)(unsigned int)InstanceAsSystem);
    goto LABEL_6;
  }
  InstanceAsSystem = (*(__int64 (__fastcall **)(__int64, const wchar_t *, const wchar_t *, bool, int))(*(_QWORD *)v11 + 48LL))(
                       v11,
                       L"Accessibility",
                       L"Transparency",
                       v1 != 0,
                       1);
  v7 = retaddr;
  if ( InstanceAsSystem < 0 )
  {
    v8 = 197LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>::~ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>(&v11);
  return v2;
}
