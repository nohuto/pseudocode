/*
 * XREFs of ?GrepDoesItemMatchCondition@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z @ 0x180291078
 * Callers:
 *     ?DoesPropertyStoreMatchFilter@@YAHPEAUIPropertyStore@@PEAUIFilterCondition@@PEAUIShellItem@@PEAUIPropertyInfoProvider@@PEAUIQueryContinue@@@Z @ 0x18028EA84 (-DoesPropertyStoreMatchFilter@@YAHPEAUIPropertyStore@@PEAUIFilterCondition@@PEAUIShellItem@@PEAU.c)
 *     ?DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z @ 0x1802AD6EC (-DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     ??1CGrepConditionEvaluator@@UEAA@XZ @ 0x18028CB34 (--1CGrepConditionEvaluator@@UEAA@XZ.c)
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x18028E6A0 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x18028E904 (-DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ @ 0x18028F070 (-FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ.c)
 *     ?Initialize@CGrepConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z @ 0x180291CF0 (-Initialize@CGrepConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GrepDoesItemMatchCondition(
        const struct tagCONDITIONEVALINFO *a1,
        int *a2,
        struct tagCONDITIONEVALPROPS *a3)
{
  int v5; // ebx
  int DoesItemMatchCondition; // edi
  _QWORD v8[2]; // [rsp+28h] [rbp-E0h] BYREF
  struct ICondition *v9[4]; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v10; // [rsp+58h] [rbp-B0h]
  __int64 v11; // [rsp+68h] [rbp-A0h]
  __int64 v12; // [rsp+70h] [rbp-98h]
  __int64 v13; // [rsp+78h] [rbp-90h]
  int v14; // [rsp+80h] [rbp-88h]
  __int128 v15; // [rsp+88h] [rbp-80h]
  int v16; // [rsp+98h] [rbp-70h]
  __int64 v17; // [rsp+A0h] [rbp-68h]
  _BYTE v18[64]; // [rsp+A8h] [rbp-60h] BYREF
  int v19; // [rsp+E8h] [rbp-20h]
  __int64 v20; // [rsp+F0h] [rbp-18h]
  __int64 v21; // [rsp+F8h] [rbp-10h]
  __int64 v22; // [rsp+100h] [rbp-8h]

  v8[1] = -2LL;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    McTemplateU0(
      (__int64)Microsoft_Windows_Shell_Core_Provider_Context,
      (__int64)&ShellTraceId_Shell32_GrepDoesItemMatchCondition_Start);
  v5 = 0;
  *a2 = 0;
  memset(&v9[1], 0, 24);
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0;
  v15 = 0LL;
  v16 = 0;
  v9[0] = (struct ICondition *)&CGrepConditionEvaluator::`vftable';
  v17 = 0LL;
  v19 = -1;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  memset_0(v18, 0, sizeof(v18));
  DoesItemMatchCondition = CGrepConditionEvaluator::Initialize((CGrepConditionEvaluator *)v9, a1, 0);
  if ( DoesItemMatchCondition >= 0 )
  {
    DoesItemMatchCondition = CConditionEvaluator::DoesItemMatchCondition(v9, (enum TRIBIT *)v8);
    if ( DoesItemMatchCondition >= 0 )
    {
      HIDWORD(v13) = 1;
      if ( !LODWORD(v8[0]) && (HIDWORD(v12) || (_DWORD)v13 && (_DWORD)v21) )
        DoesItemMatchCondition = CGrepConditionEvaluator::DoesContentMatchCondition(
                                   (CGrepConditionEvaluator *)v9,
                                   (enum TRIBIT *)v8);
      if ( DoesItemMatchCondition >= 0 )
      {
        if ( !LODWORD(v8[0]) )
        {
          DoesItemMatchCondition = CConditionEvaluator::FinalizeDeferredConditions((CConditionEvaluator *)v9);
          if ( DoesItemMatchCondition >= 0 )
            CConditionEvaluator::DoesItemMatchCondition(v9, (enum TRIBIT *)v8);
        }
        LOBYTE(v5) = LODWORD(v8[0]) == 1;
        *a2 = v5;
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    McTemplateU0(
      (__int64)Microsoft_Windows_Shell_Core_Provider_Context,
      (__int64)&ShellTraceId_Shell32_GrepDoesItemMatchCondition_Stop);
  CGrepConditionEvaluator::~CGrepConditionEvaluator((CGrepConditionEvaluator *)v9);
  return (unsigned int)DoesItemMatchCondition;
}
