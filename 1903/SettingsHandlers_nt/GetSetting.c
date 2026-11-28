/*
 * XREFs of GetSetting @ 0x18000EFD0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@ShellModeToggle@ShellMode@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18000F0B0 (-CreateInstance@ShellModeToggle@ShellMode@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPE.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetSetting(HSTRING a1, struct SystemSettings::DataModel::ISettingItem **a2)
{
  __int64 v3; // rdi
  int v4; // ebx
  PCWSTR StringRawBuffer; // rax
  _QWORD *v6; // rax
  __int64 (__fastcall *v7)(const struct SystemSettings::DataModel::SettingDBItem *, struct SystemSettings::DataModel::ISettingItem **); // rax
  int v8; // eax
  struct SystemSettings::DataModel::ISettingItem *v9; // rcx
  struct SystemSettings::DataModel::ISettingItem *v11; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v11 = 0LL;
  v3 = 0LL;
  v4 = -2147024809;
  StringRawBuffer = WindowsGetStringRawBuffer(a1, 0LL);
  v6 = bsearch_s(
         StringRawBuffer,
         off_18035A150,
         0x223uLL,
         0x10uLL,
         lambda_a610ad35ce0ec2961058a1a939bebc51_::_lambda_invoker_cdecl_,
         0LL);
  if ( v6 )
  {
    v3 = v6[1];
    v4 = 0;
  }
  if ( v4 < 0 )
    goto LABEL_14;
  if ( v11 )
    (*(void (__fastcall **)(struct SystemSettings::DataModel::ISettingItem *))(*(_QWORD *)v11 + 16LL))(v11);
  v7 = *(__int64 (__fastcall **)(const struct SystemSettings::DataModel::SettingDBItem *, struct SystemSettings::DataModel::ISettingItem **))(*(_QWORD *)(v3 + 40) + 8LL);
  v8 = v7 == SystemSettings::ShellMode::ShellModeToggle::CreateInstance
     ? SystemSettings::ShellMode::ShellModeToggle::CreateInstance(
         (const struct SystemSettings::DataModel::SettingDBItem *)v3,
         &v11)
     : v7((const struct SystemSettings::DataModel::SettingDBItem *)v3, &v11);
  v4 = v8;
  if ( v8 < 0 )
  {
LABEL_14:
    v9 = v11;
  }
  else
  {
    v9 = 0LL;
    *a2 = v11;
  }
  if ( v9 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(struct SystemSettings::DataModel::ISettingItem *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v4;
}
