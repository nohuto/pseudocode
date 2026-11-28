/*
 * XREFs of ?AreAllSettingsDefault@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1801C14A0
 * Callers:
 *     ?get_IsEnabled@CInputTouchpadResetAction@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801BF4B0 (-get_IsEnabled@CInputTouchpadResetAction@Input@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x18008AB28 (-RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 *     ?EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ @ 0x1801C1548 (-EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ.c)
 */

char __fastcall SystemSettings::Input::CInputTouchPadSingleton::AreAllSettingsDefault(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  unsigned int *v1; // rbx
  SystemSettings::Input::CInputTouchPadSingleton *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = this;
  SystemSettings::Input::CInputTouchPadSingleton::RefreshConfiguration(this);
  if ( (qword_180468954 & 0x100000000LL) != 0
    && (qword_180468954 & 0x200000000LL) != 0
    && (qword_18046894C & 0x20000000000LL) != 0
    && (qword_18046894C & 0x40000000000LL) != 0
    && (qword_180468954 & 0x400000000LL) != 0
    && (qword_18046894C & 0x10000000000LL) != 0
    && (qword_18046894C & 0x8000000000LL) != 0
    && (qword_18046894C & 0x800000000LL) == 0
    && (_DWORD)qword_18046894C == 2
    && (_DWORD)qword_180468954 == 10 )
  {
    SystemSettings::Input::CInputTouchPadSingleton::EnsureSettingsCache((SystemSettings::Input::CInputTouchPadSingleton *)HIDWORD(qword_180468954));
    v1 = (unsigned int *)&unk_180459D70;
    while ( 1 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, SystemSettings::Input::CInputTouchPadSingleton **))(**(_QWORD **)&stru_180468938.Data1
                                                                                                + 40LL))(
        *(_QWORD *)&stru_180468938.Data1,
        *v1,
        &v3);
      if ( (_DWORD)v3 != v1[4] )
        break;
      v1 += 6;
      if ( v1 == (unsigned int *)&unk_180459FB0 )
        return 1;
    }
  }
  return 0;
}
