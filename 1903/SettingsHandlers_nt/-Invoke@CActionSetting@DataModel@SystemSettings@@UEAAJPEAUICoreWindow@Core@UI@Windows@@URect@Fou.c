/*
 * XREFs of ?Invoke@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUICoreWindow@Core@UI@Windows@@URect@Foundation@7@@Z @ 0x1800C53A0
 * Callers:
 *     ?Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUICoreWindow@Core@UI@Windows@@URect@Foundation@7@@Z @ 0x180125E20 (-Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUICoreWindow@Core@UI.c)
 * Callees:
 *     wil::details::lambda_call__lambda_b8122bba10e1a8454a817a61a5d6b0b9___::_lambda_call__lambda_b8122bba10e1a8454a817a61a5d6b0b9___ @ 0x18001EFF8 (wil--details--lambda_call__lambda_b8122bba10e1a8454a817a61a5d6b0b9___--_lambda_call__lambda_b812.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?4UICoreWindow@Core@UI@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEAAAEAV012@PEAUICoreWindow@Core@UI@Windows@@@Z @ 0x1800B1DD0 (--$-4UICoreWindow@Core@UI@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEAAAEAV012@PEAUICor.c)
 *     ?_InvokeInternal@CActionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800CB6B0 (-_InvokeInternal@CActionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CActionSetting::Invoke(
        SystemSettings::DataModel::CActionSetting *a1,
        __int64 a2,
        _OWORD *a3)
{
  __int64 *v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  const char *v7; // r9
  __int64 result; // rax
  SystemSettings::DataModel::CActionSetting *v9; // [rsp+28h] [rbp-20h] BYREF
  char v10; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    v9 = a1;
    v10 = 1;
    *(_OWORD *)((char *)a1 + 184) = *a3;
    if ( *((_DWORD *)a1 + 50) )
    {
      v4 = (__int64 *)((char *)a1 + 208);
      if ( !*v4 )
      {
        Microsoft::WRL::ComPtr<IInspectable>::operator=<Windows::UI::Core::ICoreWindow>(v4, a2);
        (*(void (__fastcall **)(SystemSettings::DataModel::CActionSetting *, SystemSettings::DataModel::CActionSetting *))(*(_QWORD *)a1 + 192LL))(
          a1,
          a1);
      }
      goto LABEL_9;
    }
    Microsoft::WRL::ComPtr<IInspectable>::operator=<Windows::UI::Core::ICoreWindow>((__int64 *)a1 + 26, a2);
    v5 = SystemSettings::DataModel::CActionSetting::_InvokeInternal(a1);
    v6 = v5;
    if ( v5 >= 0 )
    {
LABEL_9:
      wil::details::lambda_call__lambda_b8122bba10e1a8454a817a61a5d6b0b9___::_lambda_call__lambda_b8122bba10e1a8454a817a61a5d6b0b9___((__int64)&v9);
      return 0LL;
    }
    if ( v5 != -2147023673 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1843LL,
        (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
        (const char *)(unsigned int)v5);
    wil::details::lambda_call__lambda_b8122bba10e1a8454a817a61a5d6b0b9___::_lambda_call__lambda_b8122bba10e1a8454a817a61a5d6b0b9___((__int64)&v9);
    result = v6;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x738,
                           (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
                           v7);
  }
  return result;
}
