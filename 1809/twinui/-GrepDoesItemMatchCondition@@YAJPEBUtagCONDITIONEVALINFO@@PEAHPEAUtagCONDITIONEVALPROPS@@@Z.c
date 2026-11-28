/*
 * XREFs of ?GrepDoesItemMatchCondition@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z @ 0x1802F7CB0
 * Callers:
 *     ?DoesPropertyStoreMatchFilter@@YAHPEAUIPropertyStore@@PEAUIFilterCondition@@PEAUIShellItem@@PEAUIPropertyInfoProvider@@PEAUIQueryContinue@@@Z @ 0x1802F535C (-DoesPropertyStoreMatchFilter@@YAHPEAUIPropertyStore@@PEAUIFilterCondition@@PEAUIShellItem@@PEAU.c)
 *     ?DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z @ 0x180315BA4 (-DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     ??1CGrepConditionEvaluator@@UEAA@XZ @ 0x1802F3008 (--1CGrepConditionEvaluator@@UEAA@XZ.c)
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1802F4F40 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1802F51CC (-DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ @ 0x1802F5998 (-FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ.c)
 *     ?Initialize@CGrepConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z @ 0x1802F8A00 (-Initialize@CGrepConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GrepDoesItemMatchCondition(
        const struct tagCONDITIONEVALINFO *a1,
        int *a2,
        struct tagCONDITIONEVALPROPS *a3)
{
  int v5; // ebx
  int DoesItemMatchCondition; // edi
  __int64 v7; // r8
  _QWORD v9[2]; // [rsp+28h] [rbp-E0h] BYREF
  struct ICondition *v10[4]; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v11; // [rsp+58h] [rbp-B0h]
  __int64 v12; // [rsp+68h] [rbp-A0h]
  __int64 v13; // [rsp+70h] [rbp-98h]
  __int64 v14; // [rsp+78h] [rbp-90h]
  int v15; // [rsp+80h] [rbp-88h]
  __int128 v16; // [rsp+88h] [rbp-80h]
  int v17; // [rsp+98h] [rbp-70h]
  __int64 v18; // [rsp+A0h] [rbp-68h]
  _BYTE v19[64]; // [rsp+A8h] [rbp-60h] BYREF
  int v20; // [rsp+E8h] [rbp-20h]
  __int64 v21; // [rsp+F0h] [rbp-18h]
  __int64 v22; // [rsp+F8h] [rbp-10h]
  __int64 v23; // [rsp+100h] [rbp-8h]

  v9[1] = -2LL;
  if ( (byte_1805ADD02 & 8) != 0 )
    McTemplateU0(
      (__int64)Microsoft_Windows_Shell_Core_Provider_Context,
      (__int64)&ShellTraceId_Shell32_GrepDoesItemMatchCondition_Start,
      (__int64)a3);
  v5 = 0;
  *a2 = 0;
  memset(&v10[1], 0, 24);
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0;
  v16 = 0LL;
  v17 = 0;
  v10[0] = (struct ICondition *)&CGrepConditionEvaluator::`vftable';
  v18 = 0LL;
  v20 = -1;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  memset_0(v19, 0, sizeof(v19));
  DoesItemMatchCondition = CGrepConditionEvaluator::Initialize((CGrepConditionEvaluator *)v10, a1, 0);
  if ( DoesItemMatchCondition >= 0 )
  {
    DoesItemMatchCondition = CConditionEvaluator::DoesItemMatchCondition(v10, (enum TRIBIT *)v9, v7);
    if ( DoesItemMatchCondition >= 0 )
    {
      HIDWORD(v14) = 1;
      if ( !LODWORD(v9[0]) && (HIDWORD(v13) || (_DWORD)v14 && (_DWORD)v22) )
        DoesItemMatchCondition = CGrepConditionEvaluator::DoesContentMatchCondition(
                                   (CGrepConditionEvaluator *)v10,
                                   (enum TRIBIT *)v9,
                                   v7);
      if ( DoesItemMatchCondition >= 0 )
      {
        if ( !LODWORD(v9[0]) )
        {
          DoesItemMatchCondition = CConditionEvaluator::FinalizeDeferredConditions((CConditionEvaluator *)v10);
          if ( DoesItemMatchCondition >= 0 )
            CConditionEvaluator::DoesItemMatchCondition(v10, (enum TRIBIT *)v9, v7);
        }
        LOBYTE(v5) = LODWORD(v9[0]) == 1;
        *a2 = v5;
      }
    }
  }
  if ( (byte_1805ADD02 & 8) != 0 )
    McTemplateU0(
      (__int64)Microsoft_Windows_Shell_Core_Provider_Context,
      (__int64)&ShellTraceId_Shell32_GrepDoesItemMatchCondition_Stop,
      v7);
  CGrepConditionEvaluator::~CGrepConditionEvaluator((CGrepConditionEvaluator *)v10);
  return (unsigned int)DoesItemMatchCondition;
}
