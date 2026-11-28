/*
 * XREFs of ?CreateInstance@CDevicesPenEnablePenButtonOverride@PenSettings@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18005A7F0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CDevicesPenEnablePenButtonOverride@PenSettings@SystemSettings@@QEAA@XZ @ 0x18005A78C (--0CDevicesPenEnablePenButtonOverride@PenSettings@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::PenSettings::CDevicesPenEnablePenButtonOverride::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // ebp
  SystemSettings::PenSettings::CDevicesPenEnablePenButtonOverride *v5; // rbx
  SystemSettings::PenSettings::CDevicesPenEnablePenButtonOverride *v6; // rax
  SystemSettings::PenSettings::CDevicesPenEnablePenButtonOverride *v7; // rdi

  v4 = -2147024882;
  v5 = 0LL;
  v6 = (SystemSettings::PenSettings::CDevicesPenEnablePenButtonOverride *)operator new(
                                                                            0xD0uLL,
                                                                            (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  if ( v6 )
  {
    v5 = SystemSettings::PenSettings::CDevicesPenEnablePenButtonOverride::CDevicesPenEnablePenButtonOverride(v6);
    v7 = v5;
  }
  if ( v7 )
  {
    if ( a1 )
      *((_QWORD *)v5 + 11) = *((_QWORD *)a1 + 5);
    *((_QWORD *)v5 + 12) = a1;
    v4 = (**(__int64 (__fastcall ***)(SystemSettings::PenSettings::CDevicesPenEnablePenButtonOverride *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v5)(
           v5,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    (*(void (__fastcall **)(SystemSettings::PenSettings::CDevicesPenEnablePenButtonOverride *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v4;
}
