/*
 * XREFs of IInitializeCommand_InitializeWithQuerySource @ 0x18001457C
 * Callers:
 *     IInitializeCommand_InitializeWithAssocElement @ 0x180014444 (IInitializeCommand_InitializeWithAssocElement.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithQuerySource@@@WRL@Microsoft@@IEAAKXZ @ 0x1800146C4 (-InternalRelease@-$ComPtr@UIObjectWithQuerySource@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetSource@CAssocElement@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180015160 (-GetSource@CAssocElement@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IInitializeCommand_InitializeWithQuerySource(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        __int64 a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, CAssocElement **))
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  CAssocElement *v9; // rbx
  __int64 (__fastcall *v10)(CAssocElement *__hidden, const struct _GUID *, void **); // rax
  int Source; // eax
  int v12; // eax
  unsigned int v13; // edi
  __int64 (__fastcall ***v14)(_QWORD, GUID *, _QWORD *); // rcx
  int v16; // eax
  __int64 v17; // rdx
  void *v18; // [rsp+20h] [rbp-30h] BYREF
  __int64 v19; // [rsp+28h] [rbp-28h] BYREF
  __int64 (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-20h] BYREF
  CAssocElement *v21; // [rsp+38h] [rbp-18h] BYREF
  __int64 v22; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v22 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
  v6 = (**a1)(a1, &GUID_85075acf_231f_40ea_9610_d26b7b58f638, &v22);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A49,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\util.cpp",
      (const char *)(unsigned int)v6,
      (int)v18);
    goto LABEL_11;
  }
  v21 = 0LL;
  Microsoft::WRL::ComPtr<IObjectWithQuerySource>::InternalRelease(&v21);
  v8 = (**a3)(a3, &GUID_b3dcb623_4280_4eb1_84b3_8d07e84f299a, &v21);
  v7 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A4C,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\util.cpp",
      (const char *)(unsigned int)v8,
      (int)v18);
    goto LABEL_10;
  }
  v18 = 0LL;
  v9 = v21;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
  v10 = *(__int64 (__fastcall **)(CAssocElement *__hidden, const struct _GUID *, void **))(*(_QWORD *)v9 + 32LL);
  if ( v10 == CAssocElement::GetSource )
    Source = CAssocElement::GetSource(v9, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, &v18);
  else
    Source = v10(v9, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, &v18);
  v7 = Source;
  if ( Source >= 0 )
  {
    v20 = 0LL;
    v12 = (**(__int64 (__fastcall ***)(void *, GUID *, _QWORD))v18)(
            v18,
            &GUID_e79c92d4_ee51_4049_9bf4_f1263c15f63f,
            &v20);
    v7 = -2147467262;
    v13 = v12;
    if ( v12 == -2147467262 )
      goto LABEL_7;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1A55,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\util.cpp",
        (const char *)(unsigned int)v12,
        (int)v18);
      v7 = v13;
      goto LABEL_7;
    }
    v19 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
    v16 = (**v20)(v20, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &v19);
    v7 = v16;
    if ( v16 >= 0 )
    {
      v16 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v22 + 24LL))(v22, a2, v19);
      v7 = v16;
      if ( v16 >= 0 )
      {
LABEL_23:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
LABEL_7:
        v14 = v20;
        if ( v20 )
        {
          v20 = 0LL;
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v14)[2])(v14);
        }
        goto LABEL_9;
      }
      v17 = 6747LL;
    }
    else
    {
      v17 = 6745LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\util.cpp",
      (const char *)(unsigned int)v16,
      (int)v18);
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1A4F,
    (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\util.cpp",
    (const char *)(unsigned int)Source,
    (int)v18);
LABEL_9:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
LABEL_10:
  Microsoft::WRL::ComPtr<IObjectWithQuerySource>::InternalRelease(&v21);
LABEL_11:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
  return v7;
}
