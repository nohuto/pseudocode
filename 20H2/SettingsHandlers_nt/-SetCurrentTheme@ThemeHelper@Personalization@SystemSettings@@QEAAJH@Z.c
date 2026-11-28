/*
 * XREFs of ?SetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x18013D96C
 * Callers:
 *     ?Invoke@ThemeRevertToCustom@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180130290 (-Invoke@ThemeRevertToCustom@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180131FA0 (-SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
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
  LOBYTE(qword_18039AA14) = 1;
  v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _DWORD, _DWORD))(**((_QWORD **)&xmmword_18039A7E0 + 1)
                                                                                  + 96LL))(
         *((_QWORD *)&xmmword_18039A7E0 + 1),
         0LL,
         a2,
         1LL,
         0,
         0);
  v4 = v3;
  if ( v3 >= 0 )
  {
    if ( (*(int (__fastcall **)(_QWORD, SystemSettings::Personalization::ThemeHelper **))(**((_QWORD **)&xmmword_18039A7E0
                                                                                           + 1)
                                                                                        + 104LL))(
           *((_QWORD *)&xmmword_18039A7E0 + 1),
           &v9) >= 0 )
      v5 = (int)v9;
    else
      v5 = -1;
    v6 = BYTE5(qword_18039AA14);
    if ( v5 != a2 )
      v6 = 1;
    BYTE5(qword_18039AA14) = v6;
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
  LOBYTE(qword_18039AA14) = 0;
  return v4;
}
