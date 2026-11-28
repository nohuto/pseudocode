/*
 * XREFs of IInitializeCommand_InitializeWithQuerySource @ 0x1800191B4
 * Callers:
 *     IInitializeCommand_InitializeWithAssocElement @ 0x180019064 (IInitializeCommand_InitializeWithAssocElement.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IInitializeCommand_InitializeWithQuerySource(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        __int64 a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *))
{
  __int64 (__fastcall **v3)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall *v7)(_QWORD, GUID *, __int64 *); // rbx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 (__fastcall **v10)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall *v11)(_QWORD, GUID *, __int64 *); // rbx
  int v12; // eax
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, GUID *, _QWORD); // rdi
  int v15; // eax
  int v16; // eax
  unsigned int v17; // edi
  __int64 (__fastcall ***v18)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 (__fastcall ***v20)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v21)(_QWORD, GUID *, __int64 *); // rdi
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // [rsp+20h] [rbp-30h] BYREF
  __int64 (__fastcall ***v25)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-28h] BYREF
  __int64 (__fastcall ***v26)(_QWORD, GUID *, _QWORD); // [rsp+30h] [rbp-20h] BYREF
  __int64 v27; // [rsp+38h] [rbp-18h] BYREF
  __int64 v28; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v3 = *a1;
  v28 = 0LL;
  v7 = *v3;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
  v8 = v7(a1, &GUID_85075acf_231f_40ea_9610_d26b7b58f638, &v28);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1ABE,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
      (const char *)(unsigned int)v8,
      v24);
    goto LABEL_9;
  }
  v10 = *a3;
  v27 = 0LL;
  v11 = *v10;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
  v12 = v11(a3, &GUID_b3dcb623_4280_4eb1_84b3_8d07e84f299a, &v27);
  v9 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1AC1,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
      (const char *)(unsigned int)v12,
      v24);
    goto LABEL_8;
  }
  v13 = v27;
  v26 = 0LL;
  v14 = *(__int64 (__fastcall **)(__int64, GUID *, _QWORD))(*(_QWORD *)v27 + 32LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
  v15 = v14(v13, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, &v26);
  v9 = v15;
  if ( v15 >= 0 )
  {
    v25 = 0LL;
    v16 = (**v26)(v26, &GUID_e79c92d4_ee51_4049_9bf4_f1263c15f63f, &v25);
    v9 = -2147467262;
    v17 = v16;
    if ( v16 == -2147467262 )
      goto LABEL_5;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1ACA,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
        (const char *)(unsigned int)v16,
        v24);
      v9 = v17;
      goto LABEL_5;
    }
    v20 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v25;
    v24 = 0LL;
    v21 = **v25;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v24);
    v22 = v21(v20, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &v24);
    v9 = v22;
    if ( v22 >= 0 )
    {
      v22 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v28 + 24LL))(v28, a2, v24);
      v9 = v22;
      if ( v22 >= 0 )
      {
LABEL_20:
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v24);
LABEL_5:
        v18 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v25;
        if ( v25 )
        {
          v25 = 0LL;
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v18)[2])(v18);
        }
        goto LABEL_7;
      }
      v23 = 6864LL;
    }
    else
    {
      v23 = 6862LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
      (const char *)(unsigned int)v22,
      v24);
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1AC4,
    (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
    (const char *)(unsigned int)v15,
    v24);
LABEL_7:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
LABEL_8:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
LABEL_9:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
  return v9;
}
