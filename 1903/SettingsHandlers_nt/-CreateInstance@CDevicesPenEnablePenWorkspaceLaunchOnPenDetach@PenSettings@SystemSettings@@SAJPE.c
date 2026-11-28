/*
 * XREFs of ?CreateInstance@CDevicesPenEnablePenWorkspaceLaunchOnPenDetach@PenSettings@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18006CB90
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18001D917 (memset_0.c)
 *     ??0CDevicesPenEnablePenWorkspaceLaunchOnPenDetach@PenSettings@SystemSettings@@QEAA@XZ @ 0x18006CA68 (--0CDevicesPenEnablePenWorkspaceLaunchOnPenDetach@PenSettings@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::PenSettings::CDevicesPenEnablePenWorkspaceLaunchOnPenDetach::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  SystemSettings::PenSettings::CDevicesPenEnablePenWorkspaceLaunchOnPenDetach *v4; // rbx
  unsigned int v5; // r14d
  SystemSettings::PenSettings::CDevicesPenEnablePenWorkspaceLaunchOnPenDetach *v6; // rax
  SystemSettings::PenSettings::CDevicesPenEnablePenWorkspaceLaunchOnPenDetach *v7; // rsi
  SystemSettings::PenSettings::CDevicesPenEnablePenWorkspaceLaunchOnPenDetach *v8; // rdi

  v4 = 0LL;
  v5 = -2147024882;
  v6 = (SystemSettings::PenSettings::CDevicesPenEnablePenWorkspaceLaunchOnPenDetach *)operator new(
                                                                                        0xD0uLL,
                                                                                        (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  v8 = v6;
  if ( v6 )
  {
    memset_0(v6, 0, 0xD0uLL);
    v4 = SystemSettings::PenSettings::CDevicesPenEnablePenWorkspaceLaunchOnPenDetach::CDevicesPenEnablePenWorkspaceLaunchOnPenDetach(v8);
    v7 = v4;
  }
  if ( v7 )
  {
    if ( a1 )
      *((_QWORD *)v4 + 11) = *((_QWORD *)a1 + 5);
    *((_QWORD *)v4 + 12) = a1;
    v5 = (**(__int64 (__fastcall ***)(SystemSettings::PenSettings::CDevicesPenEnablePenWorkspaceLaunchOnPenDetach *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v4)(
           v4,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    (*(void (__fastcall **)(SystemSettings::PenSettings::CDevicesPenEnablePenWorkspaceLaunchOnPenDetach *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
