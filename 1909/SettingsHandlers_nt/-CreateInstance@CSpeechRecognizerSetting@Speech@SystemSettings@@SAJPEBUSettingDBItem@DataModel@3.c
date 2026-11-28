/*
 * XREFs of ?CreateInstance@CSpeechRecognizerSetting@Speech@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180128000
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D894 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ??0CSpeechRecognizerSetting@Speech@SystemSettings@@QEAA@XZ @ 0x180127AA4 (--0CSpeechRecognizerSetting@Speech@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::Speech::CSpeechRecognizerSetting::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // ebp
  SystemSettings::Speech::CSpeechRecognizerSetting *v5; // rbx
  SystemSettings::Speech::CSpeechRecognizerSetting *v6; // rax
  SystemSettings::Speech::CSpeechRecognizerSetting *v7; // rdi

  v4 = -2147024882;
  v5 = 0LL;
  v6 = (SystemSettings::Speech::CSpeechRecognizerSetting *)operator new(
                                                             0x100uLL,
                                                             (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  if ( v6 )
  {
    v5 = SystemSettings::Speech::CSpeechRecognizerSetting::CSpeechRecognizerSetting(v6);
    v7 = v5;
  }
  if ( v7 )
  {
    if ( a1 )
      *((_QWORD *)v5 + 11) = *((_QWORD *)a1 + 5);
    *((_QWORD *)v5 + 12) = a1;
    v4 = (**(__int64 (__fastcall ***)(SystemSettings::Speech::CSpeechRecognizerSetting *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v5)(
           v5,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    (*(void (__fastcall **)(SystemSettings::Speech::CSpeechRecognizerSetting *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v4;
}
