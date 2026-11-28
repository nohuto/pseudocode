/*
 * XREFs of ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803BBF3C
 * Callers:
 *     ?ApplyUserAssociations@CApplicationAssociationRegistration@@UEAAJPEBG@Z @ 0x1801A0B00 (-ApplyUserAssociations@CApplicationAssociationRegistration@@UEAAJPEBG@Z.c)
 *     ?ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ @ 0x1801A0BC0 (-ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ.c)
 *     ?ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x1803BC374 (-ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ.c)
 *     ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z @ 0x1803BDA68 (-_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?_LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x18002EB24 (-_LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV-$CSimplePointerArrayCoTaskMem@UAssociationEle.c)
 *     UserAssocSet @ 0x18002EC50 (UserAssocSet.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x18002F1F4 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?ShouldReplaceBrowserProgId@@YA_NXZ @ 0x18011EB54 (-ShouldReplaceBrowserProgId@@YA_NXZ.c)
 *     ?IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x180254E90 (-IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Wi.c)
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x18025752C (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     ?GetCategoryForFileExtension@@YAJPEBGPEAW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x1803BCC6C (-GetCategoryForFileExtension@@YAJPEBGPEAW4ApplicationDefaultCategory@ApplicationDefaults@Interna.c)
 *     ?_IsGeneratedProgId@@YA_NPEBG@Z @ 0x1803BE274 (-_IsGeneratedProgId@@YA_NPEBG@Z.c)
 */

__int64 __fastcall ApplyDefaultAssociationsXml(__int64 a1, char a2, unsigned int a3)
{
  unsigned __int64 v3; // rbx
  int DefaultAssociationsXml; // eax
  __int64 v5; // rcx
  __int64 v6; // r15
  unsigned int v7; // r12d
  char v8; // r13
  unsigned __int64 v9; // rsi
  unsigned __int16 *v10; // rbp
  unsigned __int16 *v11; // r8
  __int64 v12; // r8
  int v15; // [rsp+34h] [rbp-64h] BYREF
  unsigned int v16; // [rsp+38h] [rbp-60h]
  int v17; // [rsp+3Ch] [rbp-5Ch]
  __int64 v18; // [rsp+40h] [rbp-58h] BYREF
  unsigned __int64 v19; // [rsp+48h] [rbp-50h]
  __int64 v20; // [rsp+50h] [rbp-48h]
  __int64 v21; // [rsp+58h] [rbp-40h]

  v3 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v16 = a3;
  DefaultAssociationsXml = _LoadDefaultAssociationsXml(a1, (__int64)&v18);
  v6 = v18;
  v7 = DefaultAssociationsXml;
  v17 = DefaultAssociationsXml;
  if ( DefaultAssociationsXml >= 0 )
  {
    v8 = ShouldReplaceBrowserProgId(v5);
    v9 = 0LL;
    if ( !v19 )
      goto LABEL_15;
    do
    {
      v10 = *(unsigned __int16 **)(v6 + 8 * v9);
      if ( !_IsGeneratedProgId(v10 + 520)
        && (!a2
         || (int)GetCategoryForFileExtension(
                   v10,
                   (enum Windows::Internal::ApplicationDefaults::ApplicationDefaultCategory *)&v15) < 0
         || !IsFeaturedApplicationDisabled(v15)) )
      {
        if ( !v8 || (v11 = v10 + 950, !v10[950]) )
          v11 = v10 + 520;
        UserAssocSet(2, v10, v11, v16, 0);
        CAssocHandler::s_AdjustPromptCount(v10, 0LL, v12, ASSOC_FILTER_NONE);
      }
      ++v9;
    }
    while ( v9 < v19 );
    v7 = v17;
  }
  if ( v19 )
  {
    do
      CoTaskMemFree(*(LPVOID *)(v6 + 8 * v3++));
    while ( v3 < v19 );
  }
LABEL_15:
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v18);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v18);
  return v7;
}
