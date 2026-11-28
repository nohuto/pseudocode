/*
 * XREFs of ?CreateInstance@CCanLocateLink@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180075500
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCanLocateLink@DataModel@SystemSettings@@QEAA@XZ @ 0x180074FD8 (--0CCanLocateLink@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCanLocateLink::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // ebp
  SystemSettings::DataModel::CCanLocateLink *Link; // rbx
  SystemSettings::DataModel::CCanLocateLink *v6; // rax
  SystemSettings::DataModel::CCanLocateLink *v7; // rdi

  v4 = -2147024882;
  Link = 0LL;
  v6 = (SystemSettings::DataModel::CCanLocateLink *)operator new(0xD8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  if ( v6 )
  {
    Link = SystemSettings::DataModel::CCanLocateLink::CCanLocateLink(v6);
    v7 = Link;
  }
  if ( v7 )
  {
    if ( a1 )
      *((_QWORD *)Link + 11) = *((_QWORD *)a1 + 5);
    *((_QWORD *)Link + 12) = a1;
    v4 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CCanLocateLink *, GUID *, struct SystemSettings::DataModel::ISettingItem **))Link)(
           Link,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    (*(void (__fastcall **)(SystemSettings::DataModel::CCanLocateLink *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v4;
}
