/*
 * XREFs of ?IsPropertyStringValueRegExMatch@@YA_NPEAUIUIAutomationElement@@HPEBGW4PropertyConditionFlags@@@Z @ 0x1800C724C
 * Callers:
 *     ?ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z @ 0x1803AAF70 (-ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z.c)
 * Callees:
 *     free_0 @ 0x1800B7373 (free_0.c)
 *     ?Match@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAAHPEBGPEAV?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@2@PEAPEBG@Z @ 0x1800C73BC (-Match@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAAHPEBGPEAV-$CAtlREMatchContext@VCAtlRECharT.c)
 *     ?Parse@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAA?AW4REParseError@2@PEBGH@Z @ 0x1800C7B48 (-Parse@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAA-AW4REParseError@2@PEBGH@Z.c)
 *     ?SetCount@?$CAtlArray@PEAXV?$CElementTraits@PEAX@ATL@@@ATL@@QEAA_N_KH@Z @ 0x1800C8D34 (-SetCount@-$CAtlArray@PEAXV-$CElementTraits@PEAX@ATL@@@ATL@@QEAA_N_KH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall IsPropertyStringValueRegExMatch(
        struct IUIAutomationElement *a1,
        __int64 a2,
        const unsigned __int16 *a3,
        enum PropertyConditionFlags a4)
{
  char v4; // bl
  bool v7; // di
  VARIANTARG pvarg; // [rsp+28h] [rbp-59h] BYREF
  int v10; // [rsp+40h] [rbp-41h] BYREF
  void *v11; // [rsp+48h] [rbp-39h]
  __int64 v12; // [rsp+50h] [rbp-31h]
  __int64 v13; // [rsp+58h] [rbp-29h]
  int v14; // [rsp+60h] [rbp-21h]
  __int64 v15; // [rsp+68h] [rbp-19h]
  int v16; // [rsp+70h] [rbp-11h]
  int v17; // [rsp+78h] [rbp-9h] BYREF
  __int64 v18; // [rsp+80h] [rbp-1h]
  __int64 v19; // [rsp+88h] [rbp+7h]
  void *v20; // [rsp+90h] [rbp+Fh]
  void *Block[2]; // [rsp+98h] [rbp+17h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+27h]
  __int64 v23; // [rsp+B0h] [rbp+2Fh]
  int v24; // [rsp+B8h] [rbp+37h]
  __int64 v25; // [rsp+C0h] [rbp+3Fh]

  v4 = a4;
  pvarg.vt = 0;
  v7 = 0;
  if ( a3 )
  {
    VariantClear(&pvarg);
    if ( ((int (__fastcall *)(struct IUIAutomationElement *, __int64, VARIANTARG *))a1->lpVtbl->GetCurrentPropertyValue)(
           a1,
           30011LL,
           &pvarg) >= 0 )
    {
      v11 = 0LL;
      v12 = 0LL;
      v13 = 0LL;
      v14 = 0;
      v15 = 0LL;
      v16 = 1;
      v10 = 0;
      if ( !(unsigned int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::Parse(&v10, a3, (v4 & 1) == 0) )
      {
        v20 = 0LL;
        *(_OWORD *)Block = 0LL;
        v22 = 0LL;
        v23 = 0LL;
        v24 = 0;
        v17 = 0;
        v25 = 0LL;
        ATL::CAtlArray<void *,ATL::CElementTraits<void *>>::SetCount(&Block[1], 256LL);
        v18 = 0LL;
        v19 = 0LL;
        v7 = (unsigned int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::Match(
                             &v10,
                             pvarg.llVal,
                             &v17,
                             0LL,
                             *(_DWORD *)&pvarg.vt) != 0;
        if ( Block[1] )
          free_0(Block[1]);
        operator delete[](Block[0]);
        Block[0] = 0LL;
        operator delete[](v20);
      }
      if ( v11 )
        free_0(v11);
    }
  }
  VariantClear(&pvarg);
  return v7;
}
