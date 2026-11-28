/*
 * XREFs of ?SetValue@TaskbarFeedsViewMode@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180180A20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureInitialized@TaskbarFeedsViewMode@Taskbar@SystemSettings@@AEAAJXZ @ 0x180180B4C (-EnsureInitialized@TaskbarFeedsViewMode@Taskbar@SystemSettings@@AEAAJXZ.c)
 *     ?SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@K@Z @ 0x180185500 (-SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@K.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarFeedsViewMode::SetValue(
        SystemSettings::Taskbar::TaskbarFeedsViewMode *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  unsigned int v4; // edi
  int v5; // ebx
  __int64 v6; // rdx
  unsigned int v8; // esi
  const WCHAR **v9; // r14
  const WCHAR *v10; // rbx
  const WCHAR *StringRawBuffer; // rax
  __int64 v12; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING string; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  v5 = SystemSettings::Taskbar::TaskbarFeedsViewMode::EnsureInitialized(this);
  if ( v5 < 0 )
  {
    v6 = 515LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v5 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
         a2,
         &string);
  if ( v5 < 0 )
  {
    v6 = 518LL;
    goto LABEL_3;
  }
  v8 = 0;
  v9 = (const WCHAR **)((char *)this + 240);
  while ( 1 )
  {
    v10 = *v9;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(v10, -1, StringRawBuffer, -1, 0) == 2 )
      break;
    ++v8;
    v9 += 3;
    if ( v8 >= 2 )
      goto LABEL_11;
  }
  v4 = v8;
LABEL_11:
  SystemSettings::Taskbar::TaskbarSettingsSingleton::SetTaskbarSetting(v12, 11LL, v4);
  return 0LL;
}
