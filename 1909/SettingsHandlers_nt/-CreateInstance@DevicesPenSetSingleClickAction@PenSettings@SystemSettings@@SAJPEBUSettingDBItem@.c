/*
 * XREFs of ?CreateInstance@DevicesPenSetSingleClickAction@PenSettings@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801990F0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D894 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ??0DevicesPenSetSingleClickAction@PenSettings@SystemSettings@@QEAA@XZ @ 0x18019861C (--0DevicesPenSetSingleClickAction@PenSettings@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::PenSettings::DevicesPenSetSingleClickAction::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // ebp
  SystemSettings::PenSettings::DevicesPenSetSingleClickAction *v5; // rbx
  SystemSettings::PenSettings::DevicesPenSetSingleClickAction *v6; // rax
  SystemSettings::PenSettings::DevicesPenSetSingleClickAction *v7; // rdi

  v4 = -2147024882;
  v5 = 0LL;
  v6 = (SystemSettings::PenSettings::DevicesPenSetSingleClickAction *)operator new(
                                                                        0xE0uLL,
                                                                        (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  if ( v6 )
  {
    v5 = SystemSettings::PenSettings::DevicesPenSetSingleClickAction::DevicesPenSetSingleClickAction(v6);
    v7 = v5;
  }
  if ( v7 )
  {
    if ( a1 )
      *((_QWORD *)v5 + 11) = *((_QWORD *)a1 + 5);
    *((_QWORD *)v5 + 12) = a1;
    v4 = (**(__int64 (__fastcall ***)(SystemSettings::PenSettings::DevicesPenSetSingleClickAction *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v5)(
           v5,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    (*(void (__fastcall **)(SystemSettings::PenSettings::DevicesPenSetSingleClickAction *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v4;
}
