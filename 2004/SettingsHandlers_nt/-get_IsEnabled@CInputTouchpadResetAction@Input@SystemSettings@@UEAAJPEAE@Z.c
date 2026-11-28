/*
 * XREFs of ?get_IsEnabled@CInputTouchpadResetAction@Input@SystemSettings@@UEAAJPEAE@Z @ 0x180156F00
 * Callers:
 *     <none>
 * Callees:
 *     ?RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x18015A09C (-RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 *     ?EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ @ 0x18015A618 (-EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchpadResetAction::get_IsEnabled(
        SystemSettings::Input::CInputTouchpadResetAction *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v3; // bl
  void ***v4; // rdi
  int v6; // [rsp+38h] [rbp+10h] BYREF

  SystemSettings::Input::CInputTouchPadSingleton::RefreshConfiguration(this);
  v3 = 1;
  if ( (qword_180395EF4 & 0x100000000LL) != 0
    && (qword_180395EF4 & 0x200000000LL) != 0
    && (WORD6(xmmword_180395EE4) & 0x200) != 0
    && (WORD6(xmmword_180395EE4) & 0x400) != 0
    && (qword_180395EF4 & 0x400000000LL) != 0
    && (WORD6(xmmword_180395EE4) & 0x100) != 0
    && SBYTE12(xmmword_180395EE4) < 0
    && (BYTE12(xmmword_180395EE4) & 8) == 0
    && DWORD2(xmmword_180395EE4) == 2
    && (_DWORD)qword_180395EF4 == 10 )
  {
    SystemSettings::Input::CInputTouchPadSingleton::EnsureSettingsCache((SystemSettings::Input::CInputTouchPadSingleton *)HIDWORD(qword_180395EF4));
    v4 = (void ***)&unk_180395BF0;
    while ( 1 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)qword_180395ED8 + 40LL))(
        qword_180395ED8,
        *(unsigned int *)v4,
        &v6);
      if ( v6 != *((_DWORD *)v4 + 4) )
        break;
      v4 += 3;
      if ( v4 == &SystemSettings::Input::g_InputTouchPadSingleton )
      {
        v3 = 0;
        break;
      }
    }
  }
  *a2 = v3;
  return 0LL;
}
