/*
 * XREFs of ?SetValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800163D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_SetValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@@Z @ 0x180016A40 (-_SetValue@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingIte.c)
 *     ?_NotifySyncService@CSettingBase@DataModel@SystemSettings@@AEAAXXZ @ 0x180017834 (-_NotifySyncService@CSettingBase@DataModel@SystemSettings@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::SetValue(
        SystemSettings::DataModel::CSettingBase *this,
        HSTRING string,
        __int64 a3)
{
  const WCHAR *StringRawBuffer; // rax
  int v6; // eax
  int v7; // eax
  const char *v8; // r9
  unsigned int v9; // edi
  __int64 result; // rax
  __int64 v11; // rcx
  int v12; // eax
  unsigned int v13; // edi
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v6 = CompareStringOrdinal(StringRawBuffer, -1, L"Value", -1, 0);
  try
  {
    if ( v6 == 2 )
    {
      if ( !a3 )
      {
        v7 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CSettingBase *))(*(_QWORD *)this + 248LL))(this);
        v9 = v7;
        if ( v7 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7EF,
            (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
            (const char *)(unsigned int)v7);
          if ( *((_BYTE *)this + 152) )
            *((_BYTE *)this + 154) = 1;
          else
            SystemSettings::DataModel::CSettingBase::_NotifySyncService(this);
          return v9;
        }
        goto LABEL_24;
      }
      if ( *((_DWORD *)this + 46) )
      {
        AcquireSRWLockExclusive((PSRWLOCK)this + 25);
        if ( *((_QWORD *)this + 24) != a3 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
          v11 = *((_QWORD *)this + 24);
          *((_QWORD *)this + 24) = a3;
          if ( v11 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        if ( this != (SystemSettings::DataModel::CSettingBase *)-200LL )
          ReleaseSRWLockExclusive((PSRWLOCK)this + 25);
        (*(void (__fastcall **)(SystemSettings::DataModel::CSettingBase *, SystemSettings::DataModel::CSettingBase *))(*(_QWORD *)this + 192LL))(
          this,
          this);
        if ( *((_BYTE *)this + 152) )
          *((_BYTE *)this + 154) = 1;
        else
          SystemSettings::DataModel::CSettingBase::_NotifySyncService(this);
        result = 0LL;
      }
      else
      {
        v12 = SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::_SetValue(
                this,
                a3);
        v13 = v12;
        if ( v12 >= 0 )
        {
LABEL_24:
          if ( *((_BYTE *)this + 152) )
            *((_BYTE *)this + 154) = 1;
          else
            SystemSettings::DataModel::CSettingBase::_NotifySyncService(this);
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x801,
          (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)v12);
        if ( *((_BYTE *)this + 152) )
          *((_BYTE *)this + 154) = 1;
        else
          SystemSettings::DataModel::CSettingBase::_NotifySyncService(this);
        result = v13;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x807,
        (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
        (const char *)0x80070057LL);
      if ( *((_BYTE *)this + 152) )
        *((_BYTE *)this + 154) = 1;
      else
        SystemSettings::DataModel::CSettingBase::_NotifySyncService(this);
      result = 2147942487LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x80C,
                           (unsigned int)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
                           v8);
  }
  return result;
}
