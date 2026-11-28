/*
 * XREFs of ?SetAssocationfromAssociationsXml@@YAJPEAUIStream@@PEBGPEAPEAG@Z @ 0x18002F22C
 * Callers:
 *     ?ResetDefault@CApplicationAssociationRegistration@@UEAAJPEBGPEAPEAG@Z @ 0x18002EA40 (-ResetDefault@CApplicationAssociationRegistration@@UEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?_LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x18002EB24 (-_LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV-$CSimplePointerArrayCoTaskMem@UAssociationEle.c)
 *     UserAssocSet @ 0x18002EC50 (UserAssocSet.c)
 *     ??1?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@QEAA@XZ @ 0x18002F1A0 (--1-$CSimplePointerArrayCoTaskMem@UAssociationElement@@V-$CSimpleArrayStandardCompareHelper@PEAU.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002F8C0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?ShouldReplaceBrowserProgId@@YA_NXZ @ 0x18011EB54 (-ShouldReplaceBrowserProgId@@YA_NXZ.c)
 */

__int64 __fastcall SetAssocationfromAssociationsXml(
        struct IStream *a1,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  int DefaultAssociationsXml; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  unsigned __int64 v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // r14
  __int64 v10; // rsi
  __int64 v11; // rbp
  unsigned __int16 *v13; // rdi
  int v14; // edx
  int v15; // ecx
  BOOL bIgnoreCase; // [rsp+20h] [rbp-78h]
  __int64 v17; // [rsp+30h] [rbp-68h] BYREF
  unsigned __int64 v18; // [rsp+38h] [rbp-60h]
  __int64 v19; // [rsp+40h] [rbp-58h]
  __int64 v20; // [rsp+48h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  *a3 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  DefaultAssociationsXml = _LoadDefaultAssociationsXml((__int64)a1, (__int64)&v17);
  v5 = DefaultAssociationsXml;
  if ( DefaultAssociationsXml < 0 )
  {
    v6 = 1345LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
      (const char *)(unsigned int)DefaultAssociationsXml,
      bIgnoreCase);
    goto LABEL_8;
  }
  v7 = v18;
  v8 = 0LL;
  if ( v18 )
  {
    v9 = v17;
    v10 = -1LL;
    while ( 1 )
    {
      v11 = *(_QWORD *)(v9 + 8 * v8);
      if ( CompareStringOrdinal(a2, -1, (LPCWCH)v11, -1, 1) == 2 )
        break;
      if ( ++v8 >= v7 )
        goto LABEL_7;
    }
    v13 = (unsigned __int16 *)(v11 + 1900);
    if ( !*(_WORD *)(v11 + 1900) || !ShouldReplaceBrowserProgId() )
      v13 = (unsigned __int16 *)(v11 + 1040);
    DefaultAssociationsXml = UserAssocSet(2, (unsigned __int16 *)v11, v13, 2u, 0);
    v5 = DefaultAssociationsXml;
    if ( DefaultAssociationsXml >= 0 )
    {
      do
        ++v10;
      while ( v13[v10] );
      DefaultAssociationsXml = _AllocStringWorker<CTCoAllocPolicy>(v15, v14, (_DWORD)v13, v10);
      v5 = DefaultAssociationsXml;
      if ( DefaultAssociationsXml >= 0 )
      {
        v5 = 0;
        goto LABEL_8;
      }
      v6 = 1354LL;
    }
    else
    {
      v6 = 1353LL;
    }
    goto LABEL_17;
  }
LABEL_7:
  v5 = -2147023741;
LABEL_8:
  CSimplePointerArrayCoTaskMem<AssociationElement,CSimpleArrayStandardCompareHelper<AssociationElement *>>::~CSimplePointerArrayCoTaskMem<AssociationElement,CSimpleArrayStandardCompareHelper<AssociationElement *>>(&v17);
  return v5;
}
