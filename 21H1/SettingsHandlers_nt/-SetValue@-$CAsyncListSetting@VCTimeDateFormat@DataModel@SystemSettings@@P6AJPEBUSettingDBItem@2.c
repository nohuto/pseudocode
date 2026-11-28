/*
 * XREFs of ?SetValue@?$CAsyncListSetting@VCTimeDateFormat@DataModel@SystemSettings@@P6AJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z @ 0x1800E1300
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CTimeDateFormat,long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::SetValue(
        __int64 a1,
        HSTRING a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  const char *v5; // r9
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // rsi
  HRESULT v8; // eax
  unsigned __int32 v9; // edi
  __int64 result; // rax
  const WCHAR *StringRawBuffer; // rdi
  const WCHAR *v12; // rax
  int v13; // eax
  unsigned int v14; // edi
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  HSTRING newString; // [rsp+70h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v17; // [rsp+80h] [rbp+18h]

  v4 = (_RTL_CRITICAL_SECTION *)(a1 + 216);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 216));
  v17 = v4;
  v6 = *(_QWORD *)(a1 + 280);
  v7 = 0LL;
  try
  {
    while ( v7 < v6 )
    {
      newString = 0LL;
      v8 = WindowsDuplicateString(*(HSTRING *)(*(_QWORD *)(*(_QWORD *)(a1 + 272) + 8 * v7) + 8LL), &newString);
      v9 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xABC,
          (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)v8);
        if ( newString )
          WindowsDeleteString(newString);
        if ( v4 )
          LeaveCriticalSection(v4);
        return v9;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
      v12 = WindowsGetStringRawBuffer(newString, 0LL);
      if ( CompareStringOrdinal(v12, -1, StringRawBuffer, -1, 0) == 2 )
      {
        *(_QWORD *)(a1 + 264) = v7;
        v13 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 312LL))(
                a1,
                *(_QWORD *)(*(_QWORD *)(a1 + 272) + 8 * v7));
        v14 = v13;
        if ( v13 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xAC1,
            (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
            (const char *)(unsigned int)v13);
          if ( newString )
            WindowsDeleteString(newString);
          if ( v4 )
            LeaveCriticalSection(v4);
          return v14;
        }
      }
      if ( newString )
        WindowsDeleteString(newString);
      ++v7;
    }
    if ( v4 )
      LeaveCriticalSection(v4);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xAC7,
                           (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
                           v5);
  }
  return result;
}
