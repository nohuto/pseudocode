/*
 * XREFs of ?GetValue@AltTabFilter@MultiTasking@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180184160
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800169B8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005BA14 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x180094E14 (-GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     SHRegGetUSDWORDW @ 0x1801CF4DC (SHRegGetUSDWORDW.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::MultiTasking::AltTabFilter::GetValue(
        SystemSettings::MultiTasking::AltTabFilter *this,
        struct IInspectable **a2,
        struct IInspectable **a3)
{
  unsigned int USDWORDW; // eax
  _QWORD *v5; // rdi
  signed int ImmersiveShellComponentInterface; // ebx
  __int64 *v7; // rax
  void **v8; // r9
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v12; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  USDWORDW = *((_DWORD *)this + 55);
  if ( *((_BYTE *)this + 216) )
    goto LABEL_11;
  v5 = (_QWORD *)((char *)this + 208);
  ImmersiveShellComponentInterface = *((_QWORD *)this + 26) == 0LL ? 0x8007000E : 0;
  if ( !*((_QWORD *)this + 26) )
  {
    v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>((__int64 *)this + 26);
    ImmersiveShellComponentInterface = SystemSettings::DataModel::GetImmersiveShellComponentInterface(
                                         (SystemSettings::DataModel *)&unk_1802DE228,
                                         &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7,
                                         (const struct _GUID *)v7,
                                         v8);
  }
  if ( ImmersiveShellComponentInterface < 0 )
  {
    v9 = 361LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\multitasking\\lib\\multitasking.cpp",
      (const char *)(unsigned int)ImmersiveShellComponentInterface);
    return (unsigned int)ImmersiveShellComponentInterface;
  }
  ImmersiveShellComponentInterface = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(*(_QWORD *)*v5 + 40LL))(
                                       *v5,
                                       13LL,
                                       &v12);
  if ( ImmersiveShellComponentInterface < 0 )
  {
    v9 = 365LL;
    goto LABEL_6;
  }
  USDWORDW = SHRegGetUSDWORDW(
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
               L"MultiTaskingAltTabFilter");
  if ( USDWORDW >= 4 )
    return 2147942487LL;
LABEL_11:
  ImmersiveShellComponentInterface = SystemSettings::DataModel::GetResourceStringValue(
                                       (SystemSettings::DataModel *)(&off_18028D458)[2 * USDWORDW],
                                       (const unsigned __int16 *)a2,
                                       a3);
  if ( ImmersiveShellComponentInterface < 0 )
  {
    v9 = 374LL;
    goto LABEL_6;
  }
  return 0LL;
}
