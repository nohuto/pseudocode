/*
 * XREFs of ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803BE340
 * Callers:
 *     ?_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z @ 0x1803BDC5C (-_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z.c)
 * Callees:
 *     ?_LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x18002EB24 (-_LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV-$CSimplePointerArrayCoTaskMem@UAssociationEle.c)
 *     UserAssocSet @ 0x18002EC50 (UserAssocSet.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x18002F1F4 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x1800619C8 (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?ShouldReplaceBrowserProgId@@YA_NXZ @ 0x18011EB54 (-ShouldReplaceBrowserProgId@@YA_NXZ.c)
 *     ?GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGW4UserChoiceFlags@@PEAPEAG@Z @ 0x1801FF410 (-GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGW4UserChoiceFlags@@PEAPEAG@Z.c)
 *     ?IsProgIdInList@@YA_NPEBG0@Z @ 0x18025504C (-IsProgIdInList@@YA_NPEBG0@Z.c)
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x18025752C (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     ?GatherFeaturedAppUpgradeProgIds@@YAXAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@@Z @ 0x1803BCB18 (-GatherFeaturedAppUpgradeProgIds@@YAXAEAV-$CCoSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@I.c)
 *     ?IsProgIdFeaturedAppUpgrade@@YA_NPEBGAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@00@Z @ 0x1803BCE30 (-IsProgIdFeaturedAppUpgrade@@YA_NPEBGAEAV-$CCoSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@I.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAXXZ @ 0x1803BD294 (-RemoveAll@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wind.c)
 *     ?_IsGeneratedProgId@@YA_NPEBG@Z @ 0x1803BE274 (-_IsGeneratedProgId@@YA_NPEBG@Z.c)
 */

__int64 __fastcall _ReapplyUserAssociationsXml(__int64 a1, unsigned __int8 a2, unsigned int a3)
{
  unsigned __int64 v5; // rdi
  __int64 v6; // rcx
  unsigned int v7; // esi
  char v8; // r12
  unsigned __int64 v9; // r14
  __int64 v10; // rbx
  int v11; // esi
  int UserAssociationChoice; // eax
  unsigned __int16 *v13; // r12
  PCWSTR v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rsi
  char v18; // [rsp+30h] [rbp-49h]
  int DefaultAssociationsXml; // [rsp+34h] [rbp-45h]
  PCWSTR pszSrch; // [rsp+40h] [rbp-39h] BYREF
  __int64 v22; // [rsp+48h] [rbp-31h]
  __int64 v23; // [rsp+50h] [rbp-29h]
  __int64 v24; // [rsp+58h] [rbp-21h] BYREF
  unsigned __int64 v25; // [rsp+60h] [rbp-19h]
  __int64 v26; // [rsp+68h] [rbp-11h]
  __int64 v27; // [rsp+70h] [rbp-9h]
  _QWORD v28[4]; // [rsp+78h] [rbp-1h] BYREF

  LogAppDefaultInfo(L"AppDefaults-Logon-ApplyDefaultsOnUpgrade: upgrade=%d", a2);
  v5 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  DefaultAssociationsXml = _LoadDefaultAssociationsXml(a1, (__int64)&v24);
  v7 = DefaultAssociationsXml;
  if ( DefaultAssociationsXml >= 0 )
  {
    memset(v28, 0, sizeof(v28));
    if ( a2 )
      GatherFeaturedAppUpgradeProgIds(v28);
    v8 = ShouldReplaceBrowserProgId(v6);
    v18 = v8;
    v9 = 0LL;
    if ( v25 )
    {
      do
      {
        v10 = *(_QWORD *)(v24 + 8 * v9);
        if ( !_IsGeneratedProgId((const unsigned __int16 *)(v10 + 1040)) )
        {
          pszSrch = 0LL;
          v22 = 0LL;
          v23 = 0LL;
          if ( !v10 || (v11 = 0, *(_WORD *)v10 != 46) )
            v11 = 1;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszSrch);
          v22 = -1LL;
          v23 = -1LL;
          UserAssociationChoice = GetUserAssociationChoice(v11, (_WORD *)v10, 1u, (void **)&pszSrch);
          v7 = UserAssociationChoice;
          if ( UserAssociationChoice == -2147023741
            || UserAssociationChoice == -2147024894
            || UserAssociationChoice >= 0
            && (*(_BYTE *)(v10 + 1118) && IsProgIdInList(pszSrch, (PCWSTR)(v10 + 1120))
             || IsProgIdFeaturedAppUpgrade((PCWSTR)(v10 + 1040), v28, pszSrch, v10)) )
          {
            if ( !v8 || (v13 = (unsigned __int16 *)(v10 + 1900), !*(_WORD *)(v10 + 1900)) )
              v13 = (unsigned __int16 *)(v10 + 1040);
            v14 = &pszStart;
            if ( pszSrch )
              v14 = pszSrch;
            LogAppDefaultInfo(L"AppDefaults-Logon-UpgradeDefault: current=%s, new=%s", v14, v13);
            UserAssocSet(2, (unsigned __int16 *)v10, v13, a3, 0);
            CAssocHandler::s_AdjustPromptCount((WCHAR *)v10, 0LL, v15, ASSOC_FILTER_NONE);
            v8 = v18;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszSrch);
        }
        ++v9;
      }
      while ( v9 < v25 );
      DefaultAssociationsXml = v7;
    }
    CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::RemoveAll((__int64)v28);
  }
  if ( v25 )
  {
    v16 = v24;
    do
      CoTaskMemFree(*(LPVOID *)(v16 + 8 * v5++));
    while ( v5 < v25 );
    v7 = DefaultAssociationsXml;
  }
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v24);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v24);
  return v7;
}
