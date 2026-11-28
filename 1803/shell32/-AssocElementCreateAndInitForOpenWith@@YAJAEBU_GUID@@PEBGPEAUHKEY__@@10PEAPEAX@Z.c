/*
 * XREFs of ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x18020CD30
 * Callers:
 *     ?Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z @ 0x18020D624 (-Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithQuerySource@@@WRL@Microsoft@@IEAAKXZ @ 0x1800146C4 (-InternalRelease@-$ComPtr@UIObjectWithQuerySource@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180018A3C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     AssocCreateElement @ 0x18003AF80 (AssocCreateElement.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z @ 0x1801B760C (-CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z.c)
 *     ?IsProgIdFeaturedApp@@YA_NPEBG@Z @ 0x18020E068 (-IsProgIdFeaturedApp@@YA_NPEBG@Z.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18020E654 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall AssocElementCreateAndInitForOpenWith(
        struct _GUID *a1,
        const unsigned __int16 *a2,
        HKEY a3,
        char *a4,
        const struct _GUID *a5,
        void **a6)
{
  int v10; // eax
  int v11; // ebx
  int v12; // eax
  struct IQuerySource **v13; // r9
  unsigned int StateRepositoryQuerySource; // eax
  __int64 v15; // rax
  __int64 v16; // rax
  unsigned __int16 v18[4]; // [rsp+40h] [rbp-20h] BYREF
  CAssocElement *v19; // [rsp+48h] [rbp-18h] BYREF
  __int64 v20; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v19 = 0LL;
  *a6 = 0LL;
  Microsoft::WRL::ComPtr<IObjectWithQuerySource>::InternalRelease(&v19);
  v10 = AssocCreateElement(a1, (__int64)&GUID_b3dcb623_4280_4eb1_84b3_8d07e84f299a, &v19);
  v11 = v10;
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x4BD,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
      (const char *)(unsigned int)v10);
  if ( v11 >= 0 )
  {
    *(_QWORD *)v18 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v18);
    v12 = QuerySourceCreateFromKey(a3, a4, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, v18);
    if ( v12 >= 0 )
      goto LABEL_11;
    if ( v12 != -2147024894 )
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        (void *)0x4C6,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
        (const char *)(unsigned int)v12,
        (int)"pszSubKey = %ws, pszFileExtOrProtocol = %ws",
        a4,
        a2);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v18);
    StateRepositoryQuerySource = StateRepoHelpers::CreateStateRepositoryQuerySource(
                                   (StateRepoHelpers *)a4,
                                   a2,
                                   v18,
                                   v13);
    v11 = StateRepositoryQuerySource;
    if ( StateRepositoryQuerySource != -2147023741 && StateRepositoryQuerySource != -2147024894 )
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        (void *)0x4CD,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
        (const char *)StateRepositoryQuerySource,
        (int)"pszSubKey = %ws, pszFileExtOrProtocol = %ws",
        a4,
        a2);
    if ( v11 >= 0 )
    {
LABEL_11:
      v15 = *(_QWORD *)&CLSID_AssocFixedProgidElement.Data1 - *(_QWORD *)&a1->Data1;
      if ( *(_QWORD *)&CLSID_AssocFixedProgidElement.Data1 == *(_QWORD *)&a1->Data1 )
        v15 = *(_QWORD *)CLSID_AssocFixedProgidElement.Data4 - *(_QWORD *)a1->Data4;
      if ( v15 )
      {
        v16 = *(_QWORD *)&CLSID_AssocProtocolElement.Data1 - *(_QWORD *)&a1->Data1;
        if ( *(_QWORD *)&CLSID_AssocProtocolElement.Data1 == *(_QWORD *)&a1->Data1 )
          v16 = *(_QWORD *)CLSID_AssocProtocolElement.Data4 - *(_QWORD *)a1->Data4;
        if ( v16 )
          goto LABEL_21;
      }
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, const WCHAR *))(**(_QWORD **)v18 + 56LL))(
             *(_QWORD *)v18,
             0LL,
             L"NoOpenWith") < 0
        || a4 && IsProgIdFeaturedApp((PCWSTR)a4) )
      {
LABEL_21:
        v11 = (*(__int64 (__fastcall **)(CAssocElement *, _QWORD))(*(_QWORD *)v19 + 24LL))(v19, *(_QWORD *)v18);
        if ( v11 >= 0 )
        {
          v20 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
          v11 = (**(__int64 (__fastcall ***)(CAssocElement *, GUID *, __int64 *))v19)(
                  v19,
                  &GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707,
                  &v20);
          if ( v11 >= 0 )
          {
            if ( *a2 )
              v11 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v20 + 32LL))(v20, a2);
            else
              v11 = 0;
            if ( v11 >= 0 )
              v11 = (**(__int64 (__fastcall ***)(CAssocElement *, GUID *, void **))v19)(
                      v19,
                      &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                      a6);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
        }
      }
      else
      {
        v11 = -2147023741;
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v18);
  }
  Microsoft::WRL::ComPtr<IObjectWithQuerySource>::InternalRelease(&v19);
  return (unsigned int)v11;
}
