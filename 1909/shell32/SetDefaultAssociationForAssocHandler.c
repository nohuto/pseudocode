/*
 * XREFs of SetDefaultAssociationForAssocHandler @ 0x1804FCB10
 * Callers:
 *     ?SetAppIdAsDefaultForExtension@ApplicationDefaultCategoriesImpl@@AEAAJPEBG0@Z @ 0x18029A4DC (-SetAppIdAsDefaultForExtension@ApplicationDefaultCategoriesImpl@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     UserAssocSet @ 0x180069B28 (UserAssocSet.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     GenerateUserAssocChangeNotification @ 0x1800F6CF8 (GenerateUserAssocChangeNotification.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BF350 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SetDefaultAssociation @ 0x1804FC600 (SetDefaultAssociation.c)
 */

__int64 __fastcall SetDefaultAssociationForAssocHandler(
        unsigned __int16 *a1,
        int a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *))
{
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rbx
  int v9; // eax
  unsigned int v10; // eax
  int v11; // eax
  __int64 v12; // rdx
  __int64 v14[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  int v16; // [rsp+58h] [rbp+28h] BYREF
  LPVOID pv; // [rsp+60h] [rbp+30h] BYREF
  __int64 v18; // [rsp+68h] [rbp+38h] BYREF

  v16 = a2;
  v18 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
  v5 = (**a3)(a3, &GUID_d5c0cdac_7a15_4f0a_87ba_2e7aaf19e0ec, &v18);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 269LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_23;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 40LL))(v18, &v16);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 272LL;
    goto LABEL_5;
  }
  pv = 0LL;
  v8 = v18;
  if ( (v16 & 0x60) != 0 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v8 + 32LL))(v8, 0LL, &pv);
    if ( v6 < 0 )
      goto LABEL_21;
    v9 = SetDefaultAssociation(a1, (unsigned __int16 *)pv, 0, v16);
    v6 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x115,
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
  v10 = UserAssocSet((HKEY)2, a1, (unsigned __int16 *)pv, 0);
  if ( (int)(v10 + 0x80000000) >= 0 && v10 != -2147024891 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      283LL,
      (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
      (const char *)v10);
  v14[0] = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v14);
  v11 = (**a3)(a3, &GUID_571a5db3_3b08_441f_b796_68e8164259bb, v14);
  v6 = v11;
  if ( v11 < 0 )
  {
    v12 = 287LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
      (const char *)(unsigned int)v11);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v14);
    goto LABEL_21;
  }
  v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14[0] + 32LL))(v14[0]);
  v6 = v11;
  if ( v11 < 0 )
  {
    v12 = 288LL;
    goto LABEL_18;
  }
  GenerateUserAssocChangeNotification((char *)a1);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v14);
LABEL_20:
  v6 = 0;
LABEL_21:
  if ( pv )
    CoTaskMemFree(pv);
LABEL_23:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
  return (unsigned int)v6;
}
