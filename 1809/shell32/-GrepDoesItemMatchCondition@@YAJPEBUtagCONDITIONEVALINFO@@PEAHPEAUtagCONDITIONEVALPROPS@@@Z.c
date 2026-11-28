/*
 * XREFs of ?GrepDoesItemMatchCondition@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z @ 0x1801E9FB4
 * Callers:
 *     DoesBoundedItemArrayMatchAQS @ 0x1801F20C4 (DoesBoundedItemArrayMatchAQS.c)
 *     ?DoesPropertyStoreMatchFilter@@YAHPEAUIPropertyStore@@PEAUIFilterCondition@@PEAUIShellItem@@PEAUIPropertyInfoProvider@@PEAUIQueryContinue@@@Z @ 0x180406FE8 (-DoesPropertyStoreMatchFilter@@YAHPEAUIPropertyStore@@PEAUIFilterCondition@@PEAUIShellItem@@PEAU.c)
 *     ?DoesProviderApply@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@PEAH@Z @ 0x18053F3A0 (-DoesProviderApply@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@PEAH@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     ??1CGrepConditionEvaluator@@UEAA@XZ @ 0x1801E8080 (--1CGrepConditionEvaluator@@UEAA@XZ.c)
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1801E8C24 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1801E8E8C (-DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ @ 0x1801E94CC (-FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ.c)
 *     ?Initialize@CGrepConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z @ 0x1801EABA0 (-Initialize@CGrepConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z.c)
 */

__int64 __fastcall GrepDoesItemMatchCondition(
        const struct tagCONDITIONEVALINFO *a1,
        int *a2,
        struct tagCONDITIONEVALPROPS *a3)
{
  int v5; // ebx
  __int64 v6; // rcx
  int DoesItemMatchCondition; // edi
  __int64 v8; // r8
  _DWORD v10[4]; // [rsp+20h] [rbp-E0h] BYREF
  struct ICondition *v11[4]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v12; // [rsp+50h] [rbp-B0h]
  __int64 v13; // [rsp+60h] [rbp-A0h]
  __int64 v14; // [rsp+68h] [rbp-98h]
  __int64 v15; // [rsp+70h] [rbp-90h]
  int v16; // [rsp+78h] [rbp-88h]
  __int128 v17; // [rsp+80h] [rbp-80h]
  int v18; // [rsp+90h] [rbp-70h]
  __int64 v19; // [rsp+98h] [rbp-68h]
  _BYTE v20[64]; // [rsp+A0h] [rbp-60h] BYREF
  int v21; // [rsp+E0h] [rbp-20h]
  __int64 v22; // [rsp+E8h] [rbp-18h]
  __int64 v23; // [rsp+F0h] [rbp-10h]
  __int64 v24; // [rsp+F8h] [rbp-8h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    McTemplateU0((__int64)a1, (__int64)&ShellTraceId_Shell32_GrepDoesItemMatchCondition_Start, (__int64)a3);
  v21 = -1;
  v5 = 0;
  v11[0] = (struct ICondition *)&CGrepConditionEvaluator::`vftable';
  *a2 = 0;
  memset(&v11[1], 0, 24);
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0;
  v17 = 0LL;
  v18 = 0;
  v19 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  memset_0(v20, 0, sizeof(v20));
  DoesItemMatchCondition = CGrepConditionEvaluator::Initialize((CGrepConditionEvaluator *)v11, a1, 0);
  if ( DoesItemMatchCondition >= 0 )
  {
    DoesItemMatchCondition = CConditionEvaluator::DoesItemMatchCondition(v11, (enum TRIBIT *)v10, v8);
    if ( DoesItemMatchCondition >= 0 )
    {
      HIDWORD(v15) = 1;
      if ( !v10[0] && (HIDWORD(v14) || (_DWORD)v15 && (_DWORD)v23) )
        DoesItemMatchCondition = CGrepConditionEvaluator::DoesContentMatchCondition(
                                   (CGrepConditionEvaluator *)v11,
                                   (enum TRIBIT *)v10,
                                   v8);
      if ( DoesItemMatchCondition >= 0 )
      {
        if ( !v10[0] )
        {
          DoesItemMatchCondition = CConditionEvaluator::FinalizeDeferredConditions((CConditionEvaluator *)v11);
          if ( DoesItemMatchCondition >= 0 )
            CConditionEvaluator::DoesItemMatchCondition(v11, (enum TRIBIT *)v10, v8);
        }
        LOBYTE(v5) = v10[0] == 1;
        *a2 = v5;
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    McTemplateU0(v6, (__int64)&ShellTraceId_Shell32_GrepDoesItemMatchCondition_Stop, v8);
  CGrepConditionEvaluator::~CGrepConditionEvaluator((CGrepConditionEvaluator *)v11);
  return (unsigned int)DoesItemMatchCondition;
}
