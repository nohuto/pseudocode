/*
 * XREFs of ?SetAssocationfromAssociationsXml@@YAJPEAUIStream@@PEBGPEAPEAG@Z @ 0x180031FC8
 * Callers:
 *     ?ResetDefault@CApplicationAssociationRegistration@@UEAAJPEBGPEAPEAG@Z @ 0x180031DB0 (-ResetDefault@CApplicationAssociationRegistration@@UEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?_LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x180031E9C (-_LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV-$CSimplePointerArrayCoTaskMem@UAssociationEle.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x1800320FC (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     UserAssocSet @ 0x180032134 (UserAssocSet.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180047F20 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall SetAssocationfromAssociationsXml(
        struct IStream *a1,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  unsigned __int64 v3; // rbx
  int DefaultAssociationsXml; // eax
  unsigned int v6; // edi
  __int64 v7; // rsi
  __int64 v8; // r14
  __int64 v9; // rdi
  const WCHAR *v10; // r15
  int v11; // edx
  int v12; // ecx
  int v13; // eax
  BOOL bIgnoreCase; // [rsp+20h] [rbp-78h]
  BOOL bIgnoreCasea; // [rsp+20h] [rbp-78h]
  __int64 v17; // [rsp+30h] [rbp-68h] BYREF
  unsigned __int64 v18; // [rsp+38h] [rbp-60h]
  __int64 v19; // [rsp+40h] [rbp-58h]
  __int64 v20; // [rsp+48h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v3 = 0LL;
  *a3 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  DefaultAssociationsXml = _LoadDefaultAssociationsXml((__int64)a1, (__int64)&v17);
  v6 = DefaultAssociationsXml;
  if ( DefaultAssociationsXml < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x53B,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
      (const char *)(unsigned int)DefaultAssociationsXml,
      bIgnoreCase);
    v8 = v17;
  }
  else
  {
    v7 = 0LL;
    v8 = v17;
    if ( v18 )
    {
      v9 = -1LL;
      while ( 1 )
      {
        v10 = *(const WCHAR **)(v8 + 8 * v7);
        if ( CompareStringOrdinal(a2, -1, v10, -1, 1) == 2 )
          break;
        if ( ++v7 >= v18 )
          goto LABEL_15;
      }
      UserAssocSet(2LL, v10, v10 + 520, 2LL);
      do
        ++v9;
      while ( v10[v9 + 520] );
      v13 = _AllocStringWorker<CTCoAllocPolicy>(v12, v11, (int)v10 + 1040, v9);
      v6 = v13;
      if ( v13 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x543,
          (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
          (const char *)(unsigned int)v13,
          bIgnoreCasea);
    }
    else
    {
LABEL_15:
      v6 = -2147023741;
    }
  }
  if ( v18 )
  {
    do
      CoTaskMemFree(*(LPVOID *)(v8 + 8 * v3++));
    while ( v3 < v18 );
  }
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll(&v17);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll(&v17);
  return v6;
}
