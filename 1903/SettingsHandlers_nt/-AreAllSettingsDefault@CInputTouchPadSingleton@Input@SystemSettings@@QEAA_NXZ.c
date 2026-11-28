/*
 * XREFs of ?AreAllSettingsDefault@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x180194A3C
 * Callers:
 *     ?get_IsEnabled@CInputTouchpadResetAction@Input@SystemSettings@@UEAAJPEAE@Z @ 0x180192910 (-get_IsEnabled@CInputTouchpadResetAction@Input@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ @ 0x180194AEC (-EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ.c)
 *     ?RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x18019503C (-RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 */

char __fastcall SystemSettings::Input::CInputTouchPadSingleton::AreAllSettingsDefault(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  unsigned int *v1; // rbx
  SystemSettings::Input::CInputTouchPadSingleton *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = this;
  SystemSettings::Input::CInputTouchPadSingleton::RefreshConfiguration(this);
  if ( (qword_18036A684 & 0x100000000LL) != 0
    && (qword_18036A684 & 0x200000000LL) != 0
    && (qword_18036A67C & 0x20000000000LL) != 0
    && (qword_18036A67C & 0x40000000000LL) != 0
    && (qword_18036A684 & 0x400000000LL) != 0
    && (qword_18036A67C & 0x10000000000LL) != 0
    && (qword_18036A67C & 0x8000000000LL) != 0
    && (qword_18036A67C & 0x800000000LL) == 0
    && (_DWORD)qword_18036A67C == 2
    && (_DWORD)qword_18036A684 == 10 )
  {
    SystemSettings::Input::CInputTouchPadSingleton::EnsureSettingsCache(*(SystemSettings::Input::CInputTouchPadSingleton **)((char *)&qword_18036A684 + 4));
    v1 = (unsigned int *)&unk_18035C4A0;
    while ( 1 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, SystemSettings::Input::CInputTouchPadSingleton **))(**(_QWORD **)&stru_18036A668.Data1
                                                                                                + 40LL))(
        *(_QWORD *)&stru_18036A668.Data1,
        *v1,
        &v3);
      if ( (_DWORD)v3 != v1[4] )
        break;
      v1 += 6;
      if ( v1 == (unsigned int *)&unk_18035C6E0 )
        return 1;
    }
  }
  return 0;
}
