/*
 * XREFs of ?CreateInstance@CDevicesPenIhmDesktopModeAutoInvokeEnabled@PenSettings@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801C2520
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CCHSPinyinIME_RestoreDefault@DataModel@SystemSettings@@UEAAKXZ @ 0x18001E1B0 (-Release@CCHSPinyinIME_RestoreDefault@DataModel@SystemSettings@@UEAAKXZ.c)
 *     ?QueryInterface@CLanguageMoveUpSetting@DataModel@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180045060 (-QueryInterface@CLanguageMoveUpSetting@DataModel@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CDevicesPenIhmDesktopModeAutoInvokeEnabled@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801C20D8 (--0CDevicesPenIhmDesktopModeAutoInvokeEnabled@PenSettings@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::PenSettings::CDevicesPenIhmDesktopModeAutoInvokeEnabled::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int Interface; // ebp
  SystemSettings::PenSettings::CDevicesPenIhmDesktopModeAutoInvokeEnabled *v5; // rbx
  SystemSettings::PenSettings::CDevicesPenIhmDesktopModeAutoInvokeEnabled *v6; // rax
  __int64 v7; // rdi

  Interface = -2147024882;
  v5 = 0LL;
  v6 = (SystemSettings::PenSettings::CDevicesPenIhmDesktopModeAutoInvokeEnabled *)operator new(
                                                                                    0xD0uLL,
                                                                                    (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  if ( v6 )
  {
    v5 = SystemSettings::PenSettings::CDevicesPenIhmDesktopModeAutoInvokeEnabled::CDevicesPenIhmDesktopModeAutoInvokeEnabled(v6);
    v7 = (__int64)v5;
  }
  if ( v7 )
  {
    if ( a1 )
      *((_QWORD *)v5 + 11) = *((_QWORD *)a1 + 5);
    *((_QWORD *)v5 + 12) = a1;
    Interface = SystemSettings::DataModel::CLanguageMoveUpSetting::QueryInterface(
                  v5,
                  &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
                  (void **)a2);
    SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault::Release(v7);
  }
  return Interface;
}
