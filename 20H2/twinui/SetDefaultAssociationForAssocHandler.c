/*
 * XREFs of SetDefaultAssociationForAssocHandler @ 0x1803CD9C8
 * Callers:
 *     ?_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1802499DC (-_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ @ 0x180249F70 (-_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180048044 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     GenerateUserAssocChangeNotification @ 0x1803CD36C (GenerateUserAssocChangeNotification.c)
 *     SetDefaultAssociation @ 0x1803CD4A0 (SetDefaultAssociation.c)
 *     UserAssocSet @ 0x1803CDBE4 (UserAssocSet.c)
 */

__int64 __fastcall SetDefaultAssociationForAssocHandler(
        WCHAR *a1,
        int a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *))
{
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // rcx
  unsigned int v11; // eax
  int v12; // eax
  __int64 v13; // rdx
  __int64 v15[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  int v17; // [rsp+58h] [rbp+28h] BYREF
  LPVOID pv; // [rsp+60h] [rbp+30h] BYREF
  __int64 v19; // [rsp+68h] [rbp+38h] BYREF

  v17 = a2;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  v5 = (**a3)(a3, &GUID_d5c0cdac_7a15_4f0a_87ba_2e7aaf19e0ec, &v19);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 283LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_23;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v19 + 40LL))(v19, &v17);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 286LL;
    goto LABEL_5;
  }
  pv = 0LL;
  v8 = v19;
  if ( (v17 & 0x260) != 0 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v8 + 32LL))(v8, 0LL, &pv);
    if ( v6 < 0 )
      goto LABEL_21;
    v9 = SetDefaultAssociation(a1, (const unsigned __int16 *)pv, 1u, v17);
    v6 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x123,
        (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
        (const char *)(unsigned int)v9);
      goto LABEL_21;
    }
    goto LABEL_20;
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  v6 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v8 + 32LL))(v8, 1LL, &pv);
  if ( v6 < 0 )
    goto LABEL_21;
  v11 = UserAssocSet(v10, a1, pv, 1LL);
  if ( (int)(v11 + 0x80000000) >= 0 && v11 != -2147024891 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x129,
      (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
      (const char *)v11);
  v15[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
  v12 = (**a3)(a3, &GUID_571a5db3_3b08_441f_b796_68e8164259bb, v15);
  v6 = v12;
  if ( v12 < 0 )
  {
    v13 = 301LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
      (const char *)(unsigned int)v12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
    goto LABEL_21;
  }
  v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15[0] + 32LL))(v15[0]);
  v6 = v12;
  if ( v12 < 0 )
  {
    v13 = 302LL;
    goto LABEL_18;
  }
  GenerateUserAssocChangeNotification((char *)a1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
LABEL_20:
  v6 = 0;
LABEL_21:
  if ( pv )
    CoTaskMemFree(pv);
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return (unsigned int)v6;
}
