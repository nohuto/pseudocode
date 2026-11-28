/*
 * XREFs of ?CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@PEAPEAU1@@Z @ 0x180296418
 * Callers:
 *     ?_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1800E0C04 (-_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@PEAPEAU1@@Z @ 0x180296418 (-CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2.c)
 *     ?SetQueryText@CTasksFolder@@UEAAJPEBGPEAUICondition@@@Z @ 0x180350220 (-SetQueryText@CTasksFolder@@UEAAJPEBGPEAUICondition@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800C15C0 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?SHCreateAndOrConditionEx@@YAJW4tagCONDITION_TYPE@@PEAUIObjectArray@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x18019C680 (-SHCreateAndOrConditionEx@@YAJW4tagCONDITION_TYPE@@PEAUIObjectArray@@PEAUIConditionFactory2@@AEB.c)
 *     ?SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3PEAUIRichChunk@@44PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x18019C700 (-SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18019C930 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z @ 0x180296034 (-CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z.c)
 *     ?CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@PEAPEAU1@@Z @ 0x180296418 (-CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2.c)
 *     SHGetComparisonInfoEx @ 0x180297CE4 (SHGetComparisonInfoEx.c)
 */

__int64 __fastcall CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition(
        struct ICondition *a1,
        struct IConditionFactory2 *a2,
        struct ICondition **a3)
{
  int Instance; // ebx
  PCWSTR v6; // rax
  const unsigned __int16 *v7; // rbx
  int v8; // eax
  const struct _GUID *v9; // rdx
  __int64 v10; // rcx
  struct tagPROPVARIANT v12; // [rsp+60h] [rbp-A0h] BYREF
  tagCONDITION_TYPE v13; // [rsp+78h] [rbp-88h] BYREF
  enum tagCONDITION_OPERATION v14[2]; // [rsp+80h] [rbp-80h] BYREF
  struct IConditionFactory2 *ppv; // [rsp+88h] [rbp-78h] BYREF
  struct ICondition *v16; // [rsp+90h] [rbp-70h] BYREF
  struct ICondition *v17; // [rsp+98h] [rbp-68h] BYREF
  struct IEnumUnknown *v18; // [rsp+A0h] [rbp-60h] BYREF
  char *v19; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v20; // [rsp+B0h] [rbp-50h]
  __int64 v21; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v22; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v23; // [rsp+C8h] [rbp-38h]
  __int64 v24; // [rsp+D0h] [rbp-30h]
  PROPVARIANT propvarIn; // [rsp+D8h] [rbp-28h] BYREF
  struct _tagpropertykey v26; // [rsp+F0h] [rbp-10h] BYREF

  ppv = a2;
  *a3 = 0LL;
  if ( a2 && (((void (__fastcall *)(struct IConditionFactory2 *))a2->lpVtbl->AddRef)(a2), ppv)
    || (Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv),
        Instance = CoCreateInstance(
                     &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
                     0LL,
                     1u,
                     &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
                     (LPVOID *)&ppv),
        Instance >= 0) )
  {
    Instance = ((__int64 (__fastcall *)(struct ICondition *, tagCONDITION_TYPE *))a1->lpVtbl->GetConditionType)(
                 a1,
                 &v13);
    if ( Instance >= 0 )
    {
      if ( v13 == CT_LEAF_CONDITION )
      {
        propvarIn.vt = 0;
        v22 = 0LL;
        v23 = 0LL;
        v24 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
        v23 = -1LL;
        v24 = -1LL;
        Instance = SHGetComparisonInfoEx(a1, &v26, v14, &propvarIn, 0LL, &v22, 0LL, 0LL, 0LL);
        if ( Instance >= 0 )
        {
          v6 = PropVariantToStringWithDefault(&propvarIn, &pszStart);
          v19 = 0LL;
          v7 = v6;
          v20 = 0LL;
          v21 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
          v20 = -1LL;
          v21 = -1LL;
          if ( (int)CPL_MakeSearchTextTokens(v7, 1, &v19) < 0 )
          {
            v8 = ((__int64 (__fastcall *)(struct ICondition *, GUID *, struct ICondition **))a1->lpVtbl->QueryInterface)(
                   a1,
                   &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                   a3);
          }
          else
          {
            v12.vt = 31;
            v12.hVal.QuadPart = (LONGLONG)v19;
            v8 = SHCreateLeafConditionEx(
                   &v26,
                   v14[0],
                   &v12,
                   0LL,
                   v22,
                   0LL,
                   0LL,
                   0LL,
                   ppv,
                   &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                   (void **)a3);
          }
          Instance = v8;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
        PropVariantClear(&propvarIn);
      }
      else if ( (unsigned int)v13 <= CT_OR_CONDITION )
      {
        *(_QWORD *)v14 = 0LL;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v14);
        Instance = CEnumerableObjectCollection::CreateInstance(v10, v9, (void **)v14);
        if ( Instance >= 0 )
        {
          v18 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
          Instance = ((__int64 (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))a1->lpVtbl->GetSubConditions)(
                       a1,
                       &GUID_00000100_0000_0000_c000_000000000046,
                       &v18);
          if ( Instance >= 0 )
          {
            v17 = 0LL;
            do
            {
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
              if ( (int)SHNextObjectFromEnumUnknown(v18, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)&v17) < 0 )
                break;
              v16 = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
              Instance = CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition(v17, ppv, &v16);
              if ( Instance >= 0 )
                Instance = (*(__int64 (__fastcall **)(_QWORD, struct ICondition *))(**(_QWORD **)v14 + 40LL))(
                             *(_QWORD *)v14,
                             v16);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
            }
            while ( Instance >= 0 );
            if ( Instance >= 0 )
            {
              Instance = SHCreateAndOrConditionEx(
                           v13,
                           *(struct IObjectArray **)v14,
                           ppv,
                           &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                           (void **)a3);
              if ( Instance < 0 )
                *a3 = 0LL;
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
        }
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v14);
      }
      else
      {
        Instance = -2147467259;
      }
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)Instance;
}
