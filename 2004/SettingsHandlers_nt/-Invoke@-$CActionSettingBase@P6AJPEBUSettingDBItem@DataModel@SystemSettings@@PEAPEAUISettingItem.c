/*
 * XREFs of ?Invoke@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUICoreWindow@Core@UI@Windows@@URect@Foundation@7@@Z @ 0x18004D020
 * Callers:
 *     ?Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUICoreWindow@Core@UI@Windows@@URect@Foundation@7@@Z @ 0x1800CA080 (-Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUICoreWindow@Core@UI.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_NotifySyncService@CSettingBase@DataModel@SystemSettings@@AEAAXXZ @ 0x180017824 (-_NotifySyncService@CSettingBase@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_InvokeInternal@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@AEAAJXZ @ 0x18004D190 (-_InvokeInternal@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISe.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::Invoke(
        SystemSettings::DataModel::CSettingBase *this,
        __int64 a2,
        _OWORD *a3,
        const char *a4)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // edi
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    *(_OWORD *)((char *)this + 184) = *a3;
    if ( *((_DWORD *)this + 50) )
    {
      if ( !*((_QWORD *)this + 26) )
      {
        v6 = 0LL;
        if ( a2 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
          v6 = *((_QWORD *)this + 26);
        }
        *((_QWORD *)this + 26) = a2;
        if ( v6 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        (*(void (__fastcall **)(SystemSettings::DataModel::CSettingBase *, SystemSettings::DataModel::CSettingBase *))(*(_QWORD *)this + 192LL))(
          this,
          this);
      }
LABEL_23:
      if ( *((_BYTE *)this + 152) )
        *((_BYTE *)this + 154) = 1;
      else
        SystemSettings::DataModel::CSettingBase::_NotifySyncService(this);
      return 0LL;
    }
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v7 = *((_QWORD *)this + 26);
    *((_QWORD *)this + 26) = a2;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    v8 = SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::_InvokeInternal(this);
    v9 = v8;
    if ( v8 >= 0 )
      goto LABEL_23;
    if ( v8 == -2147023673 )
    {
      if ( *((_BYTE *)this + 152) )
        *((_BYTE *)this + 154) = 1;
      else
        SystemSettings::DataModel::CSettingBase::_NotifySyncService(this);
      result = 2147943623LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x73B,
        (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
        (const char *)(unsigned int)v8);
      if ( *((_BYTE *)this + 152) )
        *((_BYTE *)this + 154) = 1;
      else
        SystemSettings::DataModel::CSettingBase::_NotifySyncService(this);
      result = v9;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x740,
                           (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
                           a4);
  }
  return result;
}
