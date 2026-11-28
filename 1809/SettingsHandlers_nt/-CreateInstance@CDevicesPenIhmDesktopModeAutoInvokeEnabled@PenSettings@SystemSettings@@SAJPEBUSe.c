/*
 * XREFs of ?CreateInstance@CDevicesPenIhmDesktopModeAutoInvokeEnabled@PenSettings@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801C2080
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?QueryInterface@CCHTBopomofoIME_ToolBarGroupHeader@DataModel@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001F240 (-QueryInterface@CCHTBopomofoIME_ToolBarGroupHeader@DataModel@SystemSettings@@UEAAJAEBU_GUID@@PEA.c)
 *     ?Release@CCHTChangjieIME_ChangeImeVersion@DataModel@SystemSettings@@UEAAKXZ @ 0x18001F550 (-Release@CCHTChangjieIME_ChangeImeVersion@DataModel@SystemSettings@@UEAAKXZ.c)
 *     ??0CDevicesPenIhmDesktopModeAutoInvokeEnabled@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801C1C1C (--0CDevicesPenIhmDesktopModeAutoInvokeEnabled@PenSettings@SystemSettings@@QEAA@XZ.c)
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
    Interface = SystemSettings::DataModel::CCHTBopomofoIME_ToolBarGroupHeader::QueryInterface(
                  v5,
                  &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
                  (void **)a2);
    SystemSettings::DataModel::CCHTChangjieIME_ChangeImeVersion::Release(v7);
  }
  return Interface;
}
