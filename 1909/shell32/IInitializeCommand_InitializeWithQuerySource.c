/*
 * XREFs of IInitializeCommand_InitializeWithQuerySource @ 0x18001B92C
 * Callers:
 *     IInitializeCommand_InitializeWithAssocElement @ 0x18001BA68 (IInitializeCommand_InitializeWithAssocElement.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IInitializeCommand_InitializeWithQuerySource(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        __int64 a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *))
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // rbx
  int v10; // eax
  int v11; // eax
  unsigned int v12; // edi
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // rcx
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // [rsp+20h] [rbp-30h] BYREF
  __int64 (__fastcall ***v18)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-28h] BYREF
  __int64 (__fastcall ***v19)(_QWORD, GUID *, _QWORD); // [rsp+30h] [rbp-20h] BYREF
  __int64 v20; // [rsp+38h] [rbp-18h] BYREF
  __int64 v21; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v21 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
  v6 = (**a1)(a1, &GUID_85075acf_231f_40ea_9610_d26b7b58f638, &v21);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A97,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\util.cpp",
      (const char *)(unsigned int)v6,
      v17);
    goto LABEL_9;
  }
  v20 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
  v8 = (**a3)(a3, &GUID_b3dcb623_4280_4eb1_84b3_8d07e84f299a, &v20);
  v7 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A9A,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\util.cpp",
      (const char *)(unsigned int)v8,
      v17);
    goto LABEL_8;
  }
  v19 = 0LL;
  v9 = v20;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
  v10 = (*(__int64 (__fastcall **)(__int64, GUID *, _QWORD))(*(_QWORD *)v9 + 32LL))(
          v9,
          &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
          &v19);
  v7 = v10;
  if ( v10 >= 0 )
  {
    v18 = 0LL;
    v11 = (**v19)(v19, &GUID_e79c92d4_ee51_4049_9bf4_f1263c15f63f, &v18);
    v7 = -2147467262;
    v12 = v11;
    if ( v11 == -2147467262 )
      goto LABEL_5;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1AA3,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\util.cpp",
        (const char *)(unsigned int)v11,
        v17);
      v7 = v12;
      goto LABEL_5;
    }
    v17 = 0LL;
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&v17);
    v15 = (**v18)(v18, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &v17);
    v7 = v15;
    if ( v15 >= 0 )
    {
      v15 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v21 + 24LL))(v21, a2, v17);
      v7 = v15;
      if ( v15 >= 0 )
      {
LABEL_20:
        Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&v17);
LABEL_5:
        v13 = v18;
        if ( v18 )
        {
          v18 = 0LL;
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v13)[2])(v13);
        }
        goto LABEL_7;
      }
      v16 = 6825LL;
    }
    else
    {
      v16 = 6823LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\util.cpp",
      (const char *)(unsigned int)v15,
      v17);
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1A9D,
    (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\util.cpp",
    (const char *)(unsigned int)v10,
    v17);
LABEL_7:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
LABEL_8:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
LABEL_9:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
  return v7;
}
