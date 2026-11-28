/*
 * XREFs of ?UAQueryEntry@@YAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x180218CD0
 * Callers:
 *     ?_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z @ 0x180219F94 (-_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032A38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUserAssistWorker@UserAssistImpl@@YAPEAUIShellUserAssist@@AEBU_GUID@@@Z @ 0x180216058 (-GetUserAssistWorker@UserAssistImpl@@YAPEAUIShellUserAssist@@AEBU_GUID@@@Z.c)
 */

__int64 __fastcall UAQueryEntry(const struct _GUID *a1, const unsigned __int16 *a2, struct tagUEMINFO *a3)
{
  const struct _GUID *v6; // rdx
  UserAssistImpl *v7; // rcx
  __int64 v8; // rbx
  int v9; // edi
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  __int64 v14[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v16; // [rsp+78h] [rbp+20h] BYREF

  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  v14[0] = (__int64)UserAssistImpl::GetUserAssistWorker(v7, v6);
  v8 = v14[0];
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v14);
  if ( v8 )
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v14);
    v9 = 0;
    v16 = v8;
  }
  else
  {
    v9 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      122LL,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\uem.h",
      (const char *)0x80004005LL);
    v8 = v16;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
  if ( v9 < 0 )
  {
    v10 = (unsigned int)v9;
    v11 = 144LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\uem.h",
      (const char *)v10);
    goto LABEL_9;
  }
  v12 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, const unsigned __int16 *, struct tagUEMINFO *))(*(_QWORD *)v8 + 32LL))(
          v8,
          a1,
          a2,
          a3);
  v9 = v12;
  if ( v12 < 0 )
  {
    v10 = (unsigned int)v12;
    v11 = 145LL;
    goto LABEL_8;
  }
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  return (unsigned int)v9;
}
