/*
 * XREFs of ?SetValue@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18005D950
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureInitialized@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@AEAAJXZ @ 0x18005D138 (-EnsureInitialized@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@K@Z @ 0x1801E020C (-SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@K.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarPeopleBarCapacity::SetValue(
        SystemSettings::Taskbar::TaskbarPeopleBarCapacity *this,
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
  BOOL bIgnoreCase; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING string; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  v5 = SystemSettings::Taskbar::TaskbarPeopleBarCapacity::EnsureInitialized(this);
  if ( v5 < 0 )
  {
    v6 = 505LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
      (const char *)(unsigned int)v5,
      bIgnoreCase);
    return (unsigned int)v5;
  }
  v5 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
         a2,
         &string);
  if ( v5 < 0 )
  {
    v6 = 508LL;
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
    if ( v8 >= 0xB )
      goto LABEL_11;
  }
  v4 = v8;
LABEL_11:
  SystemSettings::Taskbar::TaskbarSettingsSingleton::SetTaskbarSetting(v12, 9LL, v4);
  return 0LL;
}
