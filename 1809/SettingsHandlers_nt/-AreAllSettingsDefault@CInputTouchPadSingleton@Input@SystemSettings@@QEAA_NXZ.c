/*
 * XREFs of ?AreAllSettingsDefault@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1801C0A2C
 * Callers:
 *     ?get_IsEnabled@CInputTouchpadResetAction@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801BE7D0 (-get_IsEnabled@CInputTouchpadResetAction@Input@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ @ 0x1801C0AD8 (-EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ.c)
 *     ?RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x1801C104C (-RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 */

char __fastcall SystemSettings::Input::CInputTouchPadSingleton::AreAllSettingsDefault(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  unsigned int *v1; // rbx
  SystemSettings::Input::CInputTouchPadSingleton *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = this;
  SystemSettings::Input::CInputTouchPadSingleton::RefreshConfiguration(this);
  if ( (qword_1803E5AD4 & 0x100000000LL) != 0
    && (qword_1803E5AD4 & 0x200000000LL) != 0
    && (qword_1803E5ACC & 0x20000000000LL) != 0
    && (qword_1803E5ACC & 0x40000000000LL) != 0
    && (qword_1803E5AD4 & 0x400000000LL) != 0
    && (qword_1803E5ACC & 0x10000000000LL) != 0
    && (qword_1803E5ACC & 0x8000000000LL) != 0
    && (qword_1803E5ACC & 0x800000000LL) == 0
    && (_DWORD)qword_1803E5ACC == 2
    && (_DWORD)qword_1803E5AD4 == 10 )
  {
    SystemSettings::Input::CInputTouchPadSingleton::EnsureSettingsCache((SystemSettings::Input::CInputTouchPadSingleton *)HIDWORD(qword_1803E5AD4));
    v1 = (unsigned int *)&unk_1803D6E30;
    while ( 1 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, SystemSettings::Input::CInputTouchPadSingleton **))(**(_QWORD **)&stru_1803E5AB8.Data1
                                                                                                + 40LL))(
        *(_QWORD *)&stru_1803E5AB8.Data1,
        *v1,
        &v3);
      if ( (_DWORD)v3 != v1[4] )
        break;
      v1 += 6;
      if ( v1 == (unsigned int *)&unk_1803D7070 )
        return 1;
    }
  }
  return 0;
}
