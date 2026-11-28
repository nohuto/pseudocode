/*
 * XREFs of ?TryGetShellNewFileTypeAndFTAFromStateRepository@@YAJPEBGPEAPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUIPropertySet@Collections@Foundation@4@@Z @ 0x18049EB7C
 * Callers:
 *     ?GetShellNewInfoFromStateRepository@@YAJPEBGPEAUNEWOBJECTINFO@@PEA_N@Z @ 0x18049B6AC (-GetShellNewInfoFromStateRepository@@YAJPEBGPEAUNEWOBJECTINFO@@PEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x18005C83C (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x18006F0C8 (-RemoveAll@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiv.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180101140 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18019FE9C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIFileTypeAssociationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFileTypeAssociationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802022C8 (--$GetActivationFactory@V-$ComPtr@UIFileTypeAssociationStatics@StateRepository@Internal@Windows@.c)
 *     ?CheckFileTypeForShellNew@@YAJPEAUIInspectable@@PEA_N@Z @ 0x180499C70 (-CheckFileTypeForShellNew@@YAJPEAUIInspectable@@PEA_N@Z.c)
 *     ?GetDefaultProgIdForFileType@@YAJPEBGPEAPEAG@Z @ 0x18049AC9C (-GetDefaultProgIdForFileType@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetFileTypeFromFileTypeAssociationForExtension@@YAJPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUIPropertySet@Collections@Foundation@4@@Z @ 0x18049AD80 (-GetFileTypeFromFileTypeAssociationForExtension@@YAJPEBGPEAUIFileTypeAssociation@StateRepository.c)
 *     ?SortProgIDListFromAssociationList@@YAJPEAU?$IVectorView@PEAVFileTypeAssociation@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@PEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x18049D7E4 (-SortProgIDListFromAssociationList@@YAJPEAU-$IVectorView@PEAVFileTypeAssociation@StateRepository.c)
 *     ?TryLookupNewFileTypeInListForProgID@@YAJPEBGPEAU?$IVectorView@PEAVFileTypeAssociation@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@PEAPEAUIFileTypeAssociation@StateRepository@Internal@4@PEAPEAUIPropertySet@234@@Z @ 0x18049F38C (-TryLookupNewFileTypeInListForProgID@@YAJPEBGPEAU-$IVectorView@PEAVFileTypeAssociation@StateRepo.c)
 */

__int64 __fastcall TryGetShellNewFileTypeAndFTAFromStateRepository(
        wchar_t *String1,
        LPVOID *a2,
        struct IInspectable **a3)
{
  unsigned int v3; // edi
  int v7; // eax
  int v8; // ebx
  __int64 v9; // rbx
  unsigned int v10; // r8d
  HSTRING_HEADER *v11; // rax
  int v12; // eax
  int v13; // ebx
  __int64 v14; // rdx
  int v15; // eax
  int v16; // eax
  __int64 v17; // r9
  __int64 v18; // rdx
  unsigned int v19; // r14d
  _QWORD *Reserved1; // r12
  int v21; // eax
  __int64 v22; // rbx
  int v23; // eax
  int FileTypeFromFileTypeAssociationForExtension; // eax
  __int64 v25; // rdx
  bool v27; // [rsp+30h] [rbp-39h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-31h] BYREF
  unsigned int v29; // [rsp+40h] [rbp-29h] BYREF
  __int64 v30; // [rsp+48h] [rbp-21h] BYREF
  struct IInspectable *v31; // [rsp+50h] [rbp-19h] BYREF
  __int64 v32; // [rsp+58h] [rbp-11h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-9h] BYREF
  __int64 v34; // [rsp+78h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v3 = 0;
  pv = String1;
  *a3 = 0LL;
  *a2 = 0LL;
  v32 = 0LL;
  v34 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.FileTypeAssociation",
    0x35u,
    0x34u);
  v7 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IFileTypeAssociationStatics>>(
         v34,
         &v32);
  v8 = v7;
  if ( v7 != -2147221164 )
  {
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        430LL,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v7);
      v3 = v8;
      goto LABEL_47;
    }
    v9 = v32;
    v30 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
    v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&pv, v10);
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, PVOID, __int64 *))(*(_QWORD *)v9 + 288LL))(
            v9,
            0LL,
            v11[1].Reserved.Reserved1,
            &v30);
    v13 = v12;
    if ( v12 < 0 )
    {
      v14 = 433LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v12);
      goto LABEL_45;
    }
    v12 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v30 + 56LL))(v30, &v29);
    v13 = v12;
    if ( v12 < 0 )
    {
      v14 = 436LL;
      goto LABEL_8;
    }
    if ( v29 <= 1 )
    {
      if ( v29 == 1 )
      {
        v22 = v30;
        pv = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv);
        v23 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v22 + 48LL))(v22, 0LL, &pv);
        v13 = v23;
        if ( v23 >= 0 )
        {
          v31 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
          FileTypeFromFileTypeAssociationForExtension = GetFileTypeFromFileTypeAssociationForExtension(
                                                          String1,
                                                          (struct Windows::Internal::StateRepository::IFileTypeAssociation *)pv,
                                                          (struct Windows::Foundation::Collections::IPropertySet **)&v31);
          v13 = FileTypeFromFileTypeAssociationForExtension;
          if ( FileTypeFromFileTypeAssociationForExtension >= 0 )
          {
            v27 = 0;
            FileTypeFromFileTypeAssociationForExtension = CheckFileTypeForShellNew(v31, &v27);
            v13 = FileTypeFromFileTypeAssociationForExtension;
            if ( FileTypeFromFileTypeAssociationForExtension >= 0 )
            {
              if ( v27 )
              {
                *a3 = v31;
                *a2 = pv;
                v31 = 0LL;
                pv = 0LL;
              }
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv);
              goto LABEL_42;
            }
            v25 = 483LL;
          }
          else
          {
            v25 = 480LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v25,
            (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
            (const char *)(unsigned int)FileTypeFromFileTypeAssociationForExtension);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            477LL,
            (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
            (const char *)(unsigned int)v23);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv);
        goto LABEL_45;
      }
    }
    else
    {
      pv = 0LL;
      if ( (int)GetDefaultProgIdForFileType(String1, (unsigned __int16 **)&pv) >= 0 )
      {
        v15 = TryLookupNewFileTypeInListForProgID(pv, v30, a2, a3);
        v13 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            444LL,
            (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
            (const char *)(unsigned int)v15);
LABEL_28:
          if ( pv )
            CoTaskMemFree(pv);
          goto LABEL_45;
        }
      }
      if ( !*a3 )
      {
        memset(&hstringHeader, 0, sizeof(hstringHeader));
        v34 = 0LL;
        v16 = SortProgIDListFromAssociationList(v30, &hstringHeader);
        v13 = v16;
        if ( v16 < 0 )
        {
          v17 = (unsigned int)v16;
          v18 = 459LL;
LABEL_27:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v18,
            (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
            (const char *)v17);
          CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((__int64)&hstringHeader);
          CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)&hstringHeader);
          goto LABEL_28;
        }
        v19 = 0;
        if ( v29 )
        {
          Reserved1 = hstringHeader.Reserved.Reserved1;
          while ( !*a3 )
          {
            if ( (unsigned __int64)v19 >= *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] )
            {
              v13 = -2147316575;
              v18 = 466LL;
              v17 = 2147650721LL;
              goto LABEL_27;
            }
            v21 = TryLookupNewFileTypeInListForProgID(Reserved1[v19], v30, a2, a3);
            v13 = v21;
            if ( v21 < 0 )
            {
              v17 = (unsigned int)v21;
              v18 = 467LL;
              goto LABEL_27;
            }
            if ( ++v19 >= v29 )
              break;
          }
        }
        CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((__int64)&hstringHeader);
        CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)&hstringHeader);
      }
      if ( pv )
        CoTaskMemFree(pv);
    }
LABEL_42:
    if ( *a3 && *a2 )
      goto LABEL_46;
    v13 = -2147023728;
LABEL_45:
    v3 = v13;
LABEL_46:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
  }
LABEL_47:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v32);
  return v3;
}
