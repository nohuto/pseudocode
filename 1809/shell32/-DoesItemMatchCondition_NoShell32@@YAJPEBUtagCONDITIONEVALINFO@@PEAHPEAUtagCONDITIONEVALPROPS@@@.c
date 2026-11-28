/*
 * XREFs of ?DoesItemMatchCondition_NoShell32@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z @ 0x1802141A8
 * Callers:
 *     ?DoesPropertyMatchFilter@@YAHAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAUIFilterCondition@@@Z @ 0x180214294 (-DoesPropertyMatchFilter@@YAHAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAUIFilterCondition@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??1CConditionEvaluator@@UEAA@XZ @ 0x1801E7FC4 (--1CConditionEvaluator@@UEAA@XZ.c)
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1801E8E8C (-DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ @ 0x1801E94CC (-FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ.c)
 *     ?Initialize@CConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z @ 0x1801EA8D0 (-Initialize@CConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z.c)
 */

__int64 __fastcall DoesItemMatchCondition_NoShell32(
        const struct tagCONDITIONEVALINFO *a1,
        int *a2,
        struct tagCONDITIONEVALPROPS *a3)
{
  int v3; // ebx
  int DoesItemMatchCondition; // edi
  __int64 v6; // r8
  int v7; // eax
  __int64 v8; // r8
  _DWORD v10[4]; // [rsp+20h] [rbp-49h] BYREF
  struct ICondition *v11[4]; // [rsp+30h] [rbp-39h] BYREF
  __int128 v12; // [rsp+50h] [rbp-19h]
  __int64 v13; // [rsp+60h] [rbp-9h]
  __int64 v14; // [rsp+68h] [rbp-1h]
  __int64 v15; // [rsp+70h] [rbp+7h]
  int v16; // [rsp+78h] [rbp+Fh]
  __int128 v17; // [rsp+80h] [rbp+17h]
  int v18; // [rsp+90h] [rbp+27h]

  v3 = 0;
  *a2 = 0;
  v11[0] = (struct ICondition *)&CConditionEvaluator::`vftable';
  memset(&v11[1], 0, 24);
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0;
  v17 = 0LL;
  v18 = 0;
  DoesItemMatchCondition = CConditionEvaluator::Initialize((CConditionEvaluator *)v11, a1, 0);
  if ( DoesItemMatchCondition >= 0 )
  {
    DoesItemMatchCondition = CConditionEvaluator::DoesItemMatchCondition(v11, (enum TRIBIT *)v10, v6);
    if ( DoesItemMatchCondition >= 0 )
    {
      v7 = v10[0];
      if ( v10[0] )
      {
LABEL_6:
        LOBYTE(v3) = v7 == 1;
        *a2 = v3;
        goto LABEL_7;
      }
      DoesItemMatchCondition = CConditionEvaluator::FinalizeDeferredConditions((CConditionEvaluator *)v11);
      if ( DoesItemMatchCondition >= 0 )
      {
        HIDWORD(v15) = 1;
        CConditionEvaluator::DoesItemMatchCondition(v11, (enum TRIBIT *)v10, v8);
        v7 = v10[0];
        goto LABEL_6;
      }
    }
  }
LABEL_7:
  CConditionEvaluator::~CConditionEvaluator((CConditionEvaluator *)v11);
  return (unsigned int)DoesItemMatchCondition;
}
