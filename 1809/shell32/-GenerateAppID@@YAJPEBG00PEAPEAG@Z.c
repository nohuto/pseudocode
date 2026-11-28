/*
 * XREFs of ?GenerateAppID@@YAJPEBG00PEAPEAG@Z @ 0x18023CE5C
 * Callers:
 *     _GetAppIDFromIDList @ 0x1800B9FEC (_GetAppIDFromIDList.c)
 *     SHELL32_GenerateAppID @ 0x180274470 (SHELL32_GenerateAppID.c)
 *     ?_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x1803739BC (-_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GenerateAppID(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  HRESULT v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  LPVOID ppv; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a4 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v8 = CoCreateInstance(
         &GUID_f6b7425e_af10_984f_9dd7_f14816179e2c,
         0LL,
         3u,
         &GUID_6c6c33ee_f1d4_1bdd_601d_0fa334303bc2,
         &ppv);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 244LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\shell32\\appresolverexports.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_6;
  }
  v8 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, const unsigned __int16 *, const unsigned __int16 *, unsigned __int16 **))(*(_QWORD *)ppv + 24LL))(
         ppv,
         a1,
         a2,
         a3,
         a4);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 245LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return v9;
}
