/*
 * XREFs of ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x180029CBC
 * Callers:
 *     ?Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z @ 0x180001CFC (-Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     AssocCreateElement @ 0x180068840 (AssocCreateElement.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BFAF0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z @ 0x180201C44 (-CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z.c)
 *     ?IsProgIdFeaturedApp@@YA_NPEBG@Z @ 0x18025CA9C (-IsProgIdFeaturedApp@@YA_NPEBG@Z.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18025CCF4 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall AssocElementCreateAndInitForOpenWith(
        const struct _GUID *a1,
        const unsigned __int16 *a2,
        HKEY a3,
        char *a4,
        const struct _GUID *a5,
        void **a6)
{
  int v10; // eax
  int v11; // ebx
  int v12; // eax
  __int64 v13; // rax
  __int64 v14; // rax
  struct IQuerySource **v16; // r9
  unsigned int StateRepositoryQuerySource; // eax
  int v18; // [rsp+20h] [rbp-40h]
  unsigned __int16 v19[4]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v20; // [rsp+48h] [rbp-18h] BYREF
  __int64 v21; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v20 = 0LL;
  *a6 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
  v10 = AssocCreateElement(a1, &GUID_b3dcb623_4280_4eb1_84b3_8d07e84f299a, &v20);
  v11 = v10;
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x420,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
      (const char *)(unsigned int)v10,
      v18);
  if ( v11 >= 0 )
  {
    *(_QWORD *)v19 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v19);
    v12 = QuerySourceCreateFromKey(a3, a4, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, v19);
    if ( v12 >= 0 )
      goto LABEL_5;
    if ( v12 != -2147024894 )
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        (void *)0x429,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
        (const char *)(unsigned int)v12,
        (int)"pszSubKey = %ws, pszFileExtOrProtocol = %ws",
        a4,
        a2);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v19);
    StateRepositoryQuerySource = StateRepoHelpers::CreateStateRepositoryQuerySource(
                                   (StateRepoHelpers *)a4,
                                   a2,
                                   v19,
                                   v16);
    v11 = StateRepositoryQuerySource;
    if ( StateRepositoryQuerySource != -2147023741 && StateRepositoryQuerySource != -2147024894 )
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        (void *)0x430,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
        (const char *)StateRepositoryQuerySource,
        (int)"pszSubKey = %ws, pszFileExtOrProtocol = %ws",
        a4,
        a2);
    if ( v11 >= 0 )
    {
LABEL_5:
      v13 = *(_QWORD *)&CLSID_AssocFixedProgidElement.Data1 - *(_QWORD *)&a1->Data1;
      if ( *(_QWORD *)&CLSID_AssocFixedProgidElement.Data1 == *(_QWORD *)&a1->Data1 )
        v13 = *(_QWORD *)CLSID_AssocFixedProgidElement.Data4 - *(_QWORD *)a1->Data4;
      if ( v13 )
      {
        v14 = *(_QWORD *)&CLSID_AssocProtocolElement.Data1 - *(_QWORD *)&a1->Data1;
        if ( *(_QWORD *)&CLSID_AssocProtocolElement.Data1 == *(_QWORD *)&a1->Data1 )
          v14 = *(_QWORD *)CLSID_AssocProtocolElement.Data4 - *(_QWORD *)a1->Data4;
        if ( v14 )
          goto LABEL_12;
      }
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, const WCHAR *))(**(_QWORD **)v19 + 56LL))(
             *(_QWORD *)v19,
             0LL,
             L"NoOpenWith") < 0
        || a4 && IsProgIdFeaturedApp((PCWSTR)a4) )
      {
LABEL_12:
        v11 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 24LL))(v20, *(_QWORD *)v19);
        if ( v11 >= 0 )
        {
          v21 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
          v11 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v20)(
                  v20,
                  &GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707,
                  &v21);
          if ( v11 >= 0 )
          {
            if ( *a2 )
              v11 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v21 + 32LL))(v21, a2);
            else
              v11 = 0;
            if ( v11 >= 0 )
              v11 = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v20)(
                      v20,
                      &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                      a6);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
        }
      }
      else
      {
        v11 = -2147023741;
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v19);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
  return (unsigned int)v11;
}
