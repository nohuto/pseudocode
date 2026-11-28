/*
 * XREFs of ?CreateInstance@CCanLocateString@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180075C80
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D894 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCanLocateString@DataModel@SystemSettings@@QEAA@XZ @ 0x1800756F8 (--0CCanLocateString@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCanLocateString::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // ebp
  SystemSettings::DataModel::CCanLocateString *String; // rbx
  SystemSettings::DataModel::CCanLocateString *v6; // rax
  SystemSettings::DataModel::CCanLocateString *v7; // rdi

  v4 = -2147024882;
  String = 0LL;
  v6 = (SystemSettings::DataModel::CCanLocateString *)operator new(
                                                        0xD0uLL,
                                                        (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  if ( v6 )
  {
    String = SystemSettings::DataModel::CCanLocateString::CCanLocateString(v6);
    v7 = String;
  }
  if ( v7 )
  {
    if ( a1 )
      *((_QWORD *)String + 11) = *((_QWORD *)a1 + 5);
    *((_QWORD *)String + 12) = a1;
    v4 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CCanLocateString *, GUID *, struct SystemSettings::DataModel::ISettingItem **))String)(
           String,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    (*(void (__fastcall **)(SystemSettings::DataModel::CCanLocateString *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v4;
}
