/*
 * XREFs of SetDefaultAssociationForAssocHandler @ 0x1805267F4
 * Callers:
 *     ?SetAppIdAsDefaultForExtension@ApplicationDefaultCategoriesImpl@@AEAAJPEBG0@Z @ 0x1802CA29C (-SetAppIdAsDefaultForExtension@ApplicationDefaultCategoriesImpl@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     UserAssocSet @ 0x18007C180 (UserAssocSet.c)
 *     GenerateUserAssocChangeNotification @ 0x1800BF168 (GenerateUserAssocChangeNotification.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E04B8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SetDefaultAssociation @ 0x1805262B0 (SetDefaultAssociation.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SetDefaultAssociationForAssocHandler(
        unsigned __int16 *a1,
        __int64 a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *))
{
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rbx
  int v9; // eax
  char v10; // di
  unsigned int v11; // eax
  int v12; // eax
  __int64 v13; // rdx
  LPVOID pv; // [rsp+20h] [rbp-30h] BYREF
  __int64 v16; // [rsp+28h] [rbp-28h] BYREF
  int v17; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v18[1] = -2LL;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
  v5 = (**a3)(a3, &GUID_d5c0cdac_7a15_4f0a_87ba_2e7aaf19e0ec, &v16);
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
    goto LABEL_25;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 40LL))(v16, &v17);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 286LL;
    goto LABEL_5;
  }
  pv = 0LL;
  v8 = v16;
  if ( (v17 & 0x260) != 0 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v8 + 32LL))(v8, 0LL, &pv);
    if ( v6 < 0 )
      goto LABEL_23;
    v9 = SetDefaultAssociation(a1, (const unsigned __int16 *)pv, 0, v17);
    v6 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x123,
        (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
        (const char *)(unsigned int)v9);
      goto LABEL_23;
    }
    goto LABEL_22;
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  v10 = 1;
  v6 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v8 + 32LL))(v8, 1LL, &pv);
  if ( v6 < 0 )
    goto LABEL_23;
  v11 = UserAssocSet(2, a1, (const unsigned __int16 *)pv);
  if ( (int)(v11 + 0x80000000) < 0 || v11 == -2147024891 )
    v10 = 0;
  if ( v10 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      297LL,
      (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
      (const char *)v11);
  v18[0] = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v18);
  v12 = (**a3)(a3, &GUID_571a5db3_3b08_441f_b796_68e8164259bb, v18);
  v6 = v12;
  if ( v12 < 0 )
  {
    v13 = 301LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
      (const char *)(unsigned int)v12);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v18);
    goto LABEL_23;
  }
  v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18[0] + 32LL))(v18[0]);
  v6 = v12;
  if ( v12 < 0 )
  {
    v13 = 302LL;
    goto LABEL_20;
  }
  GenerateUserAssocChangeNotification((char *)a1);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v18);
LABEL_22:
  v6 = 0;
LABEL_23:
  if ( pv )
    CoTaskMemFree(pv);
LABEL_25:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
  return (unsigned int)v6;
}
