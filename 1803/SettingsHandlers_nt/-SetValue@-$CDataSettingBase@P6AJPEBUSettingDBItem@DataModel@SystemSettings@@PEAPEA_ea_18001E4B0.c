/*
 * XREFs of ?SetValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18001E4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18000678C (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012450 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800126D8 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_SetValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@@Z @ 0x18001EB2C (-_SetValue@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingIte.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18005DF0C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_NotifySyncService@CSettingBase@DataModel@SystemSettings@@AEAAXXZ @ 0x180091400 (-_NotifySyncService@CSettingBase@DataModel@SystemSettings@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::SetValue(
        SystemSettings::DataModel::CSettingBase *this,
        SystemSettings::DataModel *a2,
        const unsigned __int16 *a3)
{
  int v5; // eax
  const char *v6; // r9
  unsigned int v7; // edi
  __int64 result; // rax
  int v9; // eax
  unsigned int v10; // edi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  const unsigned __int16 *v12; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v13; // [rsp+68h] [rbp+20h] BYREF

  try
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", a3) )
    {
      if ( !a3 )
      {
        v5 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CSettingBase *))(*(_QWORD *)this + 248LL))(this);
        v7 = v5;
        if ( v5 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7E3,
            (unsigned int)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
            (const char *)(unsigned int)v5,
            -2);
          if ( *((_BYTE *)this + 152) )
            *((_BYTE *)this + 154) = 1;
          else
            SystemSettings::DataModel::CSettingBase::_NotifySyncService(this);
          return v7;
        }
        goto LABEL_21;
      }
      if ( *((_DWORD *)this + 46) )
      {
        wil::srwlock::lock_exclusive((RTL_SRWLOCK *)this + 25, &v13);
        if ( *((const unsigned __int16 **)this + 24) != a3 )
        {
          v12 = a3;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v12);
          v12 = (const unsigned __int16 *)*((_QWORD *)this + 24);
          *((_QWORD *)this + 24) = a3;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
        }
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v13);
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
        v9 = SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::_SetValue(
               this,
               a3);
        v10 = v9;
        if ( v9 >= 0 )
        {
LABEL_21:
          if ( *((_BYTE *)this + 152) )
            *((_BYTE *)this + 154) = 1;
          else
            SystemSettings::DataModel::CSettingBase::_NotifySyncService(this);
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7F5,
          (unsigned int)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)v9,
          -2);
        if ( *((_BYTE *)this + 152) )
          *((_BYTE *)this + 154) = 1;
        else
          SystemSettings::DataModel::CSettingBase::_NotifySyncService(this);
        result = v10;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7FB,
        (unsigned int)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
        (const char *)0x80070057LL,
        -2);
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
                           (void *)0x800,
                           (unsigned int)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
                           v6);
  }
  return result;
}
