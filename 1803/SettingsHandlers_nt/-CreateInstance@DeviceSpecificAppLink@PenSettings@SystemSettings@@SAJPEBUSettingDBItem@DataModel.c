/*
 * XREFs of ?CreateInstance@DeviceSpecificAppLink@PenSettings@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801C4220
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??0DeviceSpecificAppLink@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801C3758 (--0DeviceSpecificAppLink@PenSettings@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::PenSettings::DeviceSpecificAppLink::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  SystemSettings::PenSettings::DeviceSpecificAppLink *v4; // rdi
  unsigned int v5; // r14d
  SystemSettings::PenSettings::DeviceSpecificAppLink *v6; // rax
  SystemSettings::PenSettings::DeviceSpecificAppLink *v7; // rsi
  SystemSettings::PenSettings::DeviceSpecificAppLink *v8; // rbx

  v4 = 0LL;
  v5 = -2147024882;
  v6 = (SystemSettings::PenSettings::DeviceSpecificAppLink *)operator new(
                                                               0xD8uLL,
                                                               (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  v8 = v6;
  if ( v6 )
  {
    memset_0(v6, 0, 0xD8uLL);
    v4 = SystemSettings::PenSettings::DeviceSpecificAppLink::DeviceSpecificAppLink(v8);
    v8 = 0LL;
    v7 = v4;
  }
  if ( v8 )
    operator delete(v8);
  if ( v7 )
  {
    if ( a1 )
      *((_QWORD *)v4 + 11) = *((_QWORD *)a1 + 5);
    *((_QWORD *)v4 + 12) = a1;
    v5 = (**(__int64 (__fastcall ***)(SystemSettings::PenSettings::DeviceSpecificAppLink *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v4)(
           v4,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    (*(void (__fastcall **)(SystemSettings::PenSettings::DeviceSpecificAppLink *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
