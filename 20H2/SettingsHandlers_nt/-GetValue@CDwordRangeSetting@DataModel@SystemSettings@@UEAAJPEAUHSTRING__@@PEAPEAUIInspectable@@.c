/*
 * XREFs of ?GetValue@CDwordRangeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180015560
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180017FD0 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CDwordRangeSetting::GetValue(
        SystemSettings::DataModel::CDwordRangeSetting *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  int v7; // eax
  unsigned int v8; // eax
  __int64 v9; // rcx
  unsigned int v10; // esi
  int PVStatics; // edi
  const char *v12; // r9
  __int64 result; // rax
  const WCHAR *v14; // rax
  unsigned int v15; // esi
  int v16; // edi
  const WCHAR *v17; // rax
  unsigned int v18; // esi
  int v19; // edi
  const WCHAR *v20; // rax
  unsigned int v21; // esi
  int v22; // edi
  int v23; // eax
  unsigned int v24; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v7 = CompareStringOrdinal(StringRawBuffer, -1, L"Value", -1, 0);
  try
  {
    if ( v7 == 2 )
    {
      v8 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CDwordRangeSetting *))(*(_QWORD *)this + 264LL))(this);
      v9 = *((_QWORD *)this + 11);
      if ( v8 < *(_DWORD *)(v9 + 28) )
        v8 = *(_DWORD *)(v9 + 28);
      v10 = *(_DWORD *)(v9 + 24);
      if ( v8 <= v10 )
        v10 = v8;
      PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( PVStatics < 0
        || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                          SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                          v10,
                          a3),
            PVStatics < 0) )
      {
        *a3 = 0LL;
      }
      if ( PVStatics < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9B0,
          (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)PVStatics);
        return (unsigned int)PVStatics;
      }
    }
    else
    {
      v14 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v14, -1, L"MaxValue", -1, 0) == 2 )
      {
        v15 = *(_DWORD *)(*((_QWORD *)this + 11) + 24LL);
        v16 = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( v16 < 0
          || (v16 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                      SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                      v15,
                      a3),
              v16 < 0) )
        {
          *a3 = 0LL;
        }
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x9B4,
            (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
            (const char *)(unsigned int)v16);
          return (unsigned int)v16;
        }
      }
      else
      {
        v17 = WindowsGetStringRawBuffer(a2, 0LL);
        if ( CompareStringOrdinal(v17, -1, L"MinValue", -1, 0) == 2 )
        {
          v18 = *(_DWORD *)(*((_QWORD *)this + 11) + 28LL);
          v19 = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
          if ( v19 < 0
            || (v19 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v18,
                        a3),
                v19 < 0) )
          {
            *a3 = 0LL;
          }
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x9B8,
              (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
              (const char *)(unsigned int)v19);
            return (unsigned int)v19;
          }
        }
        else
        {
          v20 = WindowsGetStringRawBuffer(a2, 0LL);
          if ( CompareStringOrdinal(v20, -1, L"DefaultValue", -1, 0) == 2 )
          {
            v21 = *(_DWORD *)(*((_QWORD *)this + 11) + 32LL);
            v22 = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
            if ( v22 < 0
              || (v22 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                          SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                          v21,
                          a3),
                  v22 < 0) )
            {
              *a3 = 0LL;
            }
            if ( v22 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x9BC,
                (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
                (const char *)(unsigned int)v22);
              return (unsigned int)v22;
            }
          }
          else
          {
            v23 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CDwordRangeSetting *, HSTRING, struct IInspectable **))(*(_QWORD *)this + 240LL))(
                    this,
                    a2,
                    a3);
            v24 = v23;
            if ( v23 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x9C0,
                (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
                (const char *)(unsigned int)v23);
              return v24;
            }
          }
        }
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x9C5,
                           (unsigned int)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
                           v12);
  }
  return result;
}
