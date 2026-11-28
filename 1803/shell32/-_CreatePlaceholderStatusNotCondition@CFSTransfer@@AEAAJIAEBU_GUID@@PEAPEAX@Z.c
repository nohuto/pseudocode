/*
 * XREFs of ?_CreatePlaceholderStatusNotCondition@CFSTransfer@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1803BA284
 * Callers:
 *     ?_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@PEA_N@Z @ 0x1803BC18C (-_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelp.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3PEAUIRichChunk@@44PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x180159A80 (-SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@.c)
 *     SHCreateNotConditionEx @ 0x180196640 (SHCreateNotConditionEx.c)
 *     ?_CreateSearchFolderItemOverPath@CFSTransfer@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803BA484 (-_CreateSearchFolderItemOverPath@CFSTransfer@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFSTransfer::_CreatePlaceholderStatusNotCondition(
        const unsigned __int16 **this,
        __int64 a2,
        const struct _GUID *a3,
        void **a4)
{
  CFSTransfer *v6; // rcx
  const struct _GUID *v7; // r8
  int Instance; // ebx
  void *v9; // rbx
  struct tagPROPVARIANT v11; // [rsp+60h] [rbp-9h] BYREF
  struct IConditionFactory2 *ppv; // [rsp+78h] [rbp+Fh] BYREF
  void *v13; // [rsp+80h] [rbp+17h] BYREF
  __int64 v14; // [rsp+88h] [rbp+1Fh] BYREF
  __int64 v15; // [rsp+90h] [rbp+27h] BYREF
  void *v16; // [rsp+98h] [rbp+2Fh] BYREF

  *a4 = 0LL;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
  Instance = CFSTransfer::_CreateSearchFolderItemOverPath(v6, this[23], v7, &v13);
  if ( Instance >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    Instance = CoCreateInstance(
                 &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
                 0LL,
                 1u,
                 &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
                 (LPVOID *)&ppv);
    if ( Instance >= 0 )
    {
      v16 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
      v11.lVal = 4;
      v11.vt = 19;
      Instance = SHCreateLeafConditionEx(
                   &PKEY_FilePlaceholderStatus,
                   0xEu,
                   &v11,
                   L"System.StructuredQueryType.AllBitsSet",
                   &pszStart,
                   0LL,
                   0LL,
                   0LL,
                   ppv,
                   &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                   &v16);
      if ( Instance >= 0 )
      {
        v15 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
        Instance = SHCreateNotConditionEx(
                     (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v16,
                     (__int64)ppv,
                     (__int64)&GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                     &v15);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v13 + 96LL))(v13, v15);
          if ( Instance >= 0 )
          {
            v14 = 0LL;
            v9 = v13;
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v14);
            Instance = (*(__int64 (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)v9 + 104LL))(
                         v9,
                         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                         &v14);
            if ( Instance >= 0 )
              Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, void **))(*(_QWORD *)v14 + 24LL))(
                           v14,
                           0LL,
                           &BHID_EnumItems,
                           &GUID_70629033_e363_4a28_a567_0db78006e6d7,
                           a4);
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v14);
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
  return (unsigned int)Instance;
}
