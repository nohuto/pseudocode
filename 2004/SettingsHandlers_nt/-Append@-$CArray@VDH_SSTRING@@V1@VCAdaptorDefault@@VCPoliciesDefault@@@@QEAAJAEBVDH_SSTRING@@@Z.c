/*
 * XREFs of ?Append@?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJAEBVDH_SSTRING@@@Z @ 0x18021731C
 * Callers:
 *     ?TokenizeString@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGGPEAV?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@H@Z @ 0x180216CE0 (-TokenizeString@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGGPEAV-$CArray@VDH_SSTRING@@V1@VCAdaptorDef.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18008DC20 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008DC94 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??4DH_SSTRING@@QEAAAEAV0@AEBV0@@Z @ 0x180212894 (--4DH_SSTRING@@QEAAAEAV0@AEBV0@@Z.c)
 *     ??$SafeAdd@H@@YAJHHPEAH@Z @ 0x1802159FC (--$SafeAdd@H@@YAJHHPEAH@Z.c)
 *     ??$SafeMul@H@@YAJHHPEAH@Z @ 0x180215A84 (--$SafeMul@H@@YAJHHPEAH@Z.c)
 *     ?SetSize@?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJH@Z @ 0x180217738 (-SetSize@-$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJH@Z.c)
 *     memmove_0 @ 0x180237164 (memmove_0.c)
 */

__int64 __fastcall CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>::Append(__int64 a1, __int64 *a2)
{
  __int64 v4; // rbp
  unsigned int v5; // edi
  int v6; // ecx
  int v7; // eax
  int v8; // edx
  int v9; // edi
  int v10; // ebx
  int v11; // ecx
  int v12; // eax
  int v13; // eax
  int v14; // ecx
  int v16; // [rsp+50h] [rbp+8h] BYREF
  int v17; // [rsp+60h] [rbp+18h] BYREF

  v4 = *(int *)(a1 + 4);
  if ( (int)v4 < 0 )
  {
    v5 = -2147418113;
    v6 = -2147418113;
LABEL_5:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
    goto LABEL_27;
  }
  v7 = SafeAdd<int>(v4, (__int64)a2, &v17);
  v5 = v7;
  if ( v7 < 0 )
  {
    v6 = v7;
    goto LABEL_5;
  }
  v9 = *(_DWORD *)a1;
  if ( *(int *)a1 >= 0 )
  {
    if ( v17 <= v9 )
    {
      v10 = 0;
      goto LABEL_21;
    }
    v16 = *(_DWORD *)a1;
    do
    {
      if ( v9 )
      {
        v12 = SafeMul<int>(v9, v8, &v16);
        v10 = v12;
        if ( v12 < 0 )
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v12);
        v9 = v16;
      }
      else
      {
        v9 = 32;
        v16 = 32;
        v10 = 0;
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v10);
      if ( v10 < 0 )
      {
        v11 = v10;
        goto LABEL_20;
      }
    }
    while ( v9 < v17 );
    v13 = CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>::SetSize(a1, (unsigned int)v9);
    v10 = v13;
    if ( v13 >= 0 )
      goto LABEL_21;
    v11 = v13;
  }
  else
  {
    v10 = -2147418113;
    v11 = -2147418113;
  }
LABEL_20:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v11);
LABEL_21:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v10);
  v5 = v10;
  if ( v10 < 0 )
  {
    v6 = v10;
    goto LABEL_5;
  }
  v14 = *(_DWORD *)(a1 + 4);
  if ( (int)v4 < v14 )
    memmove_0(
      (void *)(*(_QWORD *)(a1 + 8) + 8 * v4 + 8),
      (const void *)(*(_QWORD *)(a1 + 8) + 8 * v4),
      8LL * (v14 - (int)v4));
  *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v4) = 0LL;
  DH_SSTRING::operator=((_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v4), a2);
  ++*(_DWORD *)(a1 + 4);
  v5 = 0;
LABEL_27:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  return v5;
}
