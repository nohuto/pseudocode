/*
 * XREFs of ?GetValue@CExtensionListItemSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800B44A0
 * Callers:
 *     <none>
 * Callees:
 *     ?FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z @ 0x1801DCB8C (-FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall SystemSettings::DataModel::CExtensionListItemSetting::GetValue(
        SystemSettings::DataModel::CExtensionListItemSetting *this)
{
  bool v2; // di
  const unsigned __int16 *v3; // rbx
  const WCHAR *StringRawBuffer; // rax
  int FirstAppItemForAppIdAndContractId; // eax
  struct IAppListItem *v6; // rbx
  __int64 v7; // rcx
  int v9; // [rsp+50h] [rbp+20h] BYREF
  __int64 v10; // [rsp+58h] [rbp+28h] BYREF
  HSTRING string; // [rsp+60h] [rbp+30h] BYREF
  struct IAppListItem *v12; // [rsp+68h] [rbp+38h] BYREF

  v2 = 1;
  string = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, HSTRING *))(**((_QWORD **)this + 26) + 56LL))(*((_QWORD *)this + 26), &string) >= 0 )
  {
    v12 = 0LL;
    v3 = (const unsigned __int16 *)*((_QWORD *)this + 27);
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    FirstAppItemForAppIdAndContractId = FindFirstAppItemForAppIdAndContractId(StringRawBuffer, v3, &v12);
    v6 = v12;
    if ( FirstAppItemForAppIdAndContractId >= 0 )
    {
      v10 = 0LL;
      if ( (*(int (__fastcall **)(struct IAppListItem *, __int64 *))(*(_QWORD *)v12 + 24LL))(v12, &v10) >= 0
        && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 64LL))(v10, &v9) >= 0 )
      {
        v2 = v9 != 0;
      }
      v7 = v10;
      if ( v10 )
      {
        v10 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
    if ( v6 )
      (*(void (__fastcall **)(struct IAppListItem *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( string )
    WindowsDeleteString(string);
  return !v2;
}
