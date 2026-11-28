/*
 * XREFs of ?_CreatePlaceholderStatusNotCondition@CFSTransfer@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180446578
 * Callers:
 *     ?_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@PEA_N@Z @ 0x180448770 (-_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelp.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3PEAUIRichChunk@@44PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1801BEF00 (-SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@.c)
 *     SHCreateNotConditionEx @ 0x180200BC0 (SHCreateNotConditionEx.c)
 *     ?_CreateSearchFolderItemOverPath@CFSTransfer@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1804467C8 (-_CreateSearchFolderItemOverPath@CFSTransfer@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=5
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
  __int64 (__fastcall *v10)(void *, GUID *, __int64 *); // rdi
  struct tagPROPVARIANT v12; // [rsp+60h] [rbp-9h] BYREF
  struct IConditionFactory2 *ppv; // [rsp+78h] [rbp+Fh] BYREF
  void *v14; // [rsp+80h] [rbp+17h] BYREF
  __int64 v15; // [rsp+88h] [rbp+1Fh] BYREF
  __int64 v16; // [rsp+90h] [rbp+27h] BYREF
  void *v17; // [rsp+98h] [rbp+2Fh] BYREF

  *a4 = 0LL;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
  Instance = CFSTransfer::_CreateSearchFolderItemOverPath(v6, this[23], v7, &v14);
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
      v17 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
      v12.vt = 19;
      v12.lVal = 4;
      Instance = SHCreateLeafConditionEx(
                   &PKEY_FilePlaceholderStatus,
                   0xEu,
                   &v12,
                   L"System.StructuredQueryType.AllBitsSet",
                   &pszStart,
                   0LL,
                   0LL,
                   0LL,
                   ppv,
                   &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                   &v17);
      if ( Instance >= 0 )
      {
        v16 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
        Instance = SHCreateNotConditionEx(
                     (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v17,
                     (__int64)ppv,
                     (__int64)&GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                     &v16);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v14 + 96LL))(v14, v16);
          if ( Instance >= 0 )
          {
            v15 = 0LL;
            v9 = v14;
            v10 = *(__int64 (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)v14 + 104LL);
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v15);
            Instance = v10(v9, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v15);
            if ( Instance >= 0 )
              Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, void **))(*(_QWORD *)v15 + 24LL))(
                           v15,
                           0LL,
                           &BHID_EnumItems,
                           &GUID_70629033_e363_4a28_a567_0db78006e6d7,
                           a4);
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v15);
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
  return (unsigned int)Instance;
}
