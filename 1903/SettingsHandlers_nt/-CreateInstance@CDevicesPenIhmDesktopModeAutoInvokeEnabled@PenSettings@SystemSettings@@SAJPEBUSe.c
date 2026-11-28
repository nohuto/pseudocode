/*
 * XREFs of ?CreateInstance@CDevicesPenIhmDesktopModeAutoInvokeEnabled@PenSettings@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180195F00
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?QueryInterface@VoicePackageSetting@Speech@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001FD00 (-QueryInterface@VoicePackageSetting@Speech@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@ThemeSettingItem@Personalization@SystemSettings@@UEAAKXZ @ 0x180020010 (-Release@ThemeSettingItem@Personalization@SystemSettings@@UEAAKXZ.c)
 *     ??0CDevicesPenIhmDesktopModeAutoInvokeEnabled@PenSettings@SystemSettings@@QEAA@XZ @ 0x180195A9C (--0CDevicesPenIhmDesktopModeAutoInvokeEnabled@PenSettings@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::PenSettings::CDevicesPenIhmDesktopModeAutoInvokeEnabled::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int Interface; // ebp
  SystemSettings::PenSettings::CDevicesPenIhmDesktopModeAutoInvokeEnabled *v5; // rbx
  SystemSettings::PenSettings::CDevicesPenIhmDesktopModeAutoInvokeEnabled *v6; // rax
  volatile signed __int64 *v7; // rdi

  Interface = -2147024882;
  v5 = 0LL;
  v6 = (SystemSettings::PenSettings::CDevicesPenIhmDesktopModeAutoInvokeEnabled *)operator new(
                                                                                    0xD0uLL,
                                                                                    (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  if ( v6 )
  {
    v5 = SystemSettings::PenSettings::CDevicesPenIhmDesktopModeAutoInvokeEnabled::CDevicesPenIhmDesktopModeAutoInvokeEnabled(v6);
    v7 = (volatile signed __int64 *)v5;
  }
  if ( v7 )
  {
    if ( a1 )
      *((_QWORD *)v5 + 11) = *((_QWORD *)a1 + 5);
    *((_QWORD *)v5 + 12) = a1;
    Interface = SystemSettings::Speech::VoicePackageSetting::QueryInterface(
                  v5,
                  &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
                  (void **)a2);
    SystemSettings::Personalization::ThemeSettingItem::Release(v7);
  }
  return Interface;
}
