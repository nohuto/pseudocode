/*
 * XREFs of _lambda_dd5efd1b2c9b35702c2ba5cb7a387176_::operator() @ 0x18012B650
 * Callers:
 *     ?Invoke@CControlPanelNavLinkCommand@@QEAAJPEAUHWND__@@PEAUIUnknown@@@Z @ 0x18055F6D8 (-Invoke@CControlPanelNavLinkCommand@@QEAAJPEAUHWND__@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??$NavModuleNotifyPageNavigation@AEAHAEAU_GUID@@@ControlPanelNavigationTelemetry@@SAXAEAHAEAU_GUID@@@Z @ 0x18012B574 (--$NavModuleNotifyPageNavigation@AEAHAEAU_GUID@@@ControlPanelNavigationTelemetry@@SAXAEAHAEAU_GU.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_dd5efd1b2c9b35702c2ba5cb7a387176_::operator()(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rbx
  int v5; // eax
  __int64 (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rbx
  int v7; // eax
  __int64 v8; // rbx
  int ClassID; // eax
  __int64 v10; // rdx
  __int64 v12; // [rsp+20h] [rbp-40h] BYREF
  __int64 v13; // [rsp+28h] [rbp-38h] BYREF
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-30h] BYREF
  __int64 v15; // [rsp+38h] [rbp-28h] BYREF
  GUID v16; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v15 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
  v2 = (****(__int64 (__fastcall *****)(_QWORD, GUID *, __int64 *))a1)(
         **(_QWORD **)a1,
         &GUID_31e4fa78_02b4_419f_9430_7b7585237c77,
         &v15);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v14 = 0LL;
    v4 = v15;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v4 + 32LL))(
           v4,
           &v14);
    v3 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE6,
        (__int64)"shell\\lib\\dui\\cpnavlinks.cpp",
        (const char *)(unsigned int)v5);
LABEL_15:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
      goto LABEL_16;
    }
    v13 = 0LL;
    v6 = v14;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
    v7 = (**v6)(v6, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &v13);
    v3 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE9,
        (__int64)"shell\\lib\\dui\\cpnavlinks.cpp",
        (const char *)(unsigned int)v7);
LABEL_14:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
      goto LABEL_15;
    }
    v12 = 0LL;
    v8 = v13;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
    ClassID = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v8 + 40LL))(
                v8,
                &GUID_000214e6_0000_0000_c000_000000000046,
                &v12);
    v3 = ClassID;
    if ( ClassID >= 0 )
    {
      v16 = GUID_NULL;
      ClassID = IUnknown_GetClassID(v12, &v16);
      v3 = ClassID;
      if ( ClassID >= 0 )
      {
        ControlPanelNavigationTelemetry::NavModuleNotifyPageNavigation<int &,_GUID &>(
          (int *)(*(_QWORD *)(a1 + 8) + 4LL),
          (__int128 *)&v16);
        v3 = 0;
        goto LABEL_13;
      }
      v10 = 239LL;
    }
    else
    {
      v10 = 236LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\lib\\dui\\cpnavlinks.cpp",
      (const char *)(unsigned int)ClassID);
LABEL_13:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xE3,
    (__int64)"shell\\lib\\dui\\cpnavlinks.cpp",
    (const char *)(unsigned int)v2);
LABEL_16:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
  return v3;
}
