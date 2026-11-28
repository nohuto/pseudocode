/*
 * XREFs of ?SetValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180020480
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012784 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180012A4C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800134E0 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?_SetValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@@Z @ 0x180020CAC (-_SetValue@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingIte.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEAAAEAV012@PEAUIInspectable@@@Z @ 0x1800AF464 (--4-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEAAAEAV012@PEAUIInspectable@@@Z.c)
 *     ?_NotifySyncService@CSettingBase@DataModel@SystemSettings@@AEAAXXZ @ 0x1800B143C (-_NotifySyncService@CSettingBase@DataModel@SystemSettings@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::SetValue(
        SystemSettings::DataModel::CSettingBase *this,
        SystemSettings::DataModel *a2,
        const unsigned __int16 *a3)
{
  bool IsHstringEqual; // al
  int v6; // eax
  const char *v7; // r9
  unsigned int v8; // edi
  __int64 result; // rax
  int v10; // eax
  unsigned int v11; // edi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  RTL_SRWLOCK *v13; // [rsp+50h] [rbp+8h] BYREF

  IsHstringEqual = SystemSettings::DataModel::IsHstringEqual(a2, L"Value", a3);
  try
  {
    if ( IsHstringEqual )
    {
      if ( !a3 )
      {
        v6 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CSettingBase *))(*(_QWORD *)this + 248LL))(this);
        v8 = v6;
        if ( v6 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7E3,
            (unsigned int)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
            (const char *)(unsigned int)v6,
            -2);
          if ( *((_BYTE *)this + 152) )
            *((_BYTE *)this + 154) = 1;
          else
            SystemSettings::DataModel::CSettingBase::_NotifySyncService(this);
          return v8;
        }
        goto LABEL_19;
      }
      if ( *((_DWORD *)this + 46) )
      {
        wil::srwlock::lock_exclusive((RTL_SRWLOCK *)this + 25, &v13);
        Microsoft::WRL::ComPtr<IInspectable>::operator=((char *)this + 192, a3);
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
        v10 = SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::_SetValue(
                this,
                a3);
        v11 = v10;
        if ( v10 >= 0 )
        {
LABEL_19:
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
          (const char *)(unsigned int)v10,
          -2);
        if ( *((_BYTE *)this + 152) )
          *((_BYTE *)this + 154) = 1;
        else
          SystemSettings::DataModel::CSettingBase::_NotifySyncService(this);
        result = v11;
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
                           v7);
  }
  return result;
}
