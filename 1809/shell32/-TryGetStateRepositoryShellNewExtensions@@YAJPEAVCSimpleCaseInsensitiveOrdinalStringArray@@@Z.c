/*
 * XREFs of ?TryGetStateRepositoryShellNewExtensions@@YAJPEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x18049F038
 * Callers:
 *     ?ConsolidateNewMenuExtensions@@YAJXZ @ 0x180499DD4 (-ConsolidateNewMenuExtensions@@YAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180101140 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIPropertyValue@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801BD58C (--$As@UIPropertyValue@Foundation@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPt.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIFileTypeAssociationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFileTypeAssociationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802022C8 (--$GetActivationFactory@V-$ComPtr@UIFileTypeAssociationStatics@StateRepository@Internal@Windows@.c)
 *     ?AddStateRepositoryShellNewExtension@@YAJPEAUIInspectable@@PEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x1804998E8 (-AddStateRepositoryShellNewExtension@@YAJPEAUIInspectable@@PEAVCSimpleCaseInsensitiveOrdinalStri.c)
 *     ?GetFileTypesFromFileTypeAssociation@@YAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUIInspectable@@@Z @ 0x18049B1A0 (-GetFileTypesFromFileTypeAssociation@@YAJPEAUIFileTypeAssociation@StateRepository@Internal@Windo.c)
 */

__int64 __fastcall TryGetStateRepositoryShellNewExtensions(struct CSimpleCaseInsensitiveOrdinalStringArray *a1)
{
  unsigned int v1; // edi
  int v3; // eax
  int v4; // ebx
  __int64 v5; // rbx
  int v6; // eax
  int v7; // ebx
  __int64 v8; // rdx
  unsigned int v9; // r15d
  __int64 v10; // rbx
  int v11; // eax
  int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // esi
  __int64 v15; // r14
  int v16; // eax
  unsigned int v17; // ebx
  void *v18; // rcx
  int v19; // eax
  unsigned int i; // esi
  void *v21; // rcx
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-39h] BYREF
  __int64 v24; // [rsp+38h] [rbp-21h]
  unsigned int v25; // [rsp+40h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-11h] BYREF
  unsigned int v27; // [rsp+50h] [rbp-9h] BYREF
  struct IInspectable *v28; // [rsp+58h] [rbp-1h] BYREF
  struct Windows::Internal::StateRepository::IFileTypeAssociation *v29; // [rsp+60h] [rbp+7h] BYREF
  __int64 v30; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v31; // [rsp+70h] [rbp+17h] BYREF
  __int64 v32; // [rsp+78h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v1 = 0;
  v32 = 0LL;
  v24 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.FileTypeAssociation",
    0x35u,
    0x34u);
  v3 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IFileTypeAssociationStatics>>(
         v24,
         &v32);
  v4 = v3;
  if ( v3 != -2147221164 )
  {
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1050LL,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v3);
      v1 = v4;
      goto LABEL_36;
    }
    v5 = v32;
    v30 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v5 + 296LL))(v5, 0LL, &v30);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v27 = 0;
      v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v30 + 56LL))(v30, &v27);
      v7 = v6;
      if ( v6 >= 0 )
      {
        v9 = 0;
        if ( !v27 )
        {
LABEL_35:
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
          goto LABEL_36;
        }
        while ( 1 )
        {
          v10 = v30;
          v29 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
          v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct Windows::Internal::StateRepository::IFileTypeAssociation **))(*(_QWORD *)v10 + 48LL))(
                  v10,
                  v9,
                  &v29);
          v7 = v11;
          if ( v11 < 0 )
            break;
          v28 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
          if ( (int)GetFileTypesFromFileTypeAssociation(v29, &v28) >= 0 )
          {
            v31 = 0LL;
            if ( (int)Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::IPropertyValue>(&v28, &v31) < 0 )
            {
              v19 = AddStateRepositoryShellNewExtension(v28, a1);
              v7 = v19;
              if ( v19 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  1095LL,
                  (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
                  (const char *)(unsigned int)v19);
                goto LABEL_31;
              }
            }
            else
            {
              pv = 0LL;
              v12 = (*(__int64 (__fastcall **)(__int64, unsigned int *, LPVOID *))(*(_QWORD *)v31 + 304LL))(
                      v31,
                      &v25,
                      &pv);
              v7 = v12;
              if ( v12 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  1077LL,
                  (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
                  (const char *)(unsigned int)v12);
LABEL_29:
                v21 = pv;
                pv = 0LL;
                CoTaskMemFree(v21);
LABEL_31:
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
                goto LABEL_33;
              }
              v13 = v25;
              v14 = 0;
              if ( v25 )
              {
                v15 = 0LL;
                while ( 1 )
                {
                  v16 = AddStateRepositoryShellNewExtension(*(struct IInspectable **)((char *)pv + v15), a1);
                  v7 = v16;
                  if ( v16 < 0 )
                    break;
                  v13 = v25;
                  ++v14;
                  v15 += 8LL;
                  if ( v14 >= v25 )
                    goto LABEL_18;
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  1090LL,
                  (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
                  (const char *)(unsigned int)v16);
                for ( i = 0; i < v25; ++i )
                  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)pv + i) + 16LL))(*((_QWORD *)pv + i));
                goto LABEL_29;
              }
LABEL_18:
              v17 = 0;
              if ( v13 )
              {
                do
                {
                  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)pv + v17) + 16LL))(*((_QWORD *)pv + v17));
                  ++v17;
                }
                while ( v17 < v25 );
              }
              v18 = pv;
              pv = 0LL;
              CoTaskMemFree(v18);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
          if ( ++v9 >= v27 )
            goto LABEL_35;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1064LL,
          (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)(unsigned int)v11);
LABEL_33:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
LABEL_34:
        v1 = v7;
        goto LABEL_35;
      }
      v8 = 1058LL;
    }
    else
    {
      v8 = 1055LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_34;
  }
LABEL_36:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v32);
  return v1;
}
