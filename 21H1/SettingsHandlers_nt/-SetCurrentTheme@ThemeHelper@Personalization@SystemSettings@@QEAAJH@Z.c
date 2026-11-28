/*
 * XREFs of ?SetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x18013C1BC
 * Callers:
 *     ?Invoke@ThemeRevertToCustom@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18012EAE0 (-Invoke@ThemeRevertToCustom@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801307F0 (-SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::SetCurrentTheme(
        SystemSettings::Personalization::ThemeHelper *this,
        unsigned int a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // ecx
  char v6; // al
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  SystemSettings::Personalization::ThemeHelper *v9; // [rsp+70h] [rbp+8h] BYREF

  v9 = this;
  LOBYTE(qword_1803948A4) = 1;
  v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _DWORD, _DWORD))(**((_QWORD **)&xmmword_180394670 + 1)
                                                                                  + 96LL))(
         *((_QWORD *)&xmmword_180394670 + 1),
         0LL,
         a2,
         1LL,
         0,
         0);
  v4 = v3;
  if ( v3 >= 0 )
  {
    if ( (*(int (__fastcall **)(_QWORD, SystemSettings::Personalization::ThemeHelper **))(**((_QWORD **)&xmmword_180394670
                                                                                           + 1)
                                                                                        + 104LL))(
           *((_QWORD *)&xmmword_180394670 + 1),
           &v9) >= 0 )
      v5 = (int)v9;
    else
      v5 = -1;
    v6 = BYTE5(qword_1803948A4);
    if ( v5 != a2 )
      v6 = 1;
    BYTE5(qword_1803948A4) = v6;
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v3);
  }
  LOBYTE(qword_1803948A4) = 0;
  return v4;
}
