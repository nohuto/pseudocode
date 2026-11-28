/*
 * XREFs of ?GrepDoesItemMatchCondition@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z @ 0x180216224
 * Callers:
 *     ?DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z @ 0x1802147FC (-DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     McTemplateU0 @ 0x18003865C (McTemplateU0.c)
 *     ??1CGrepConditionEvaluator@@UEAA@XZ @ 0x180212E64 (--1CGrepConditionEvaluator@@UEAA@XZ.c)
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x180214500 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x180214770 (-DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ @ 0x180214D6C (-FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ.c)
 *     ?Initialize@CGrepConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z @ 0x180216D30 (-Initialize@CGrepConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z.c)
 */

__int64 __fastcall GrepDoesItemMatchCondition(
        const struct tagCONDITIONEVALINFO *a1,
        int *a2,
        struct tagCONDITIONEVALPROPS *a3)
{
  int v5; // ebx
  int DoesItemMatchCondition; // edi
  __int64 v7; // r8
  _DWORD v9[4]; // [rsp+20h] [rbp-E0h] BYREF
  struct ICondition *v10[4]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v11; // [rsp+50h] [rbp-B0h]
  __int64 v12; // [rsp+60h] [rbp-A0h]
  __int64 v13; // [rsp+68h] [rbp-98h]
  __int64 v14; // [rsp+70h] [rbp-90h]
  int v15; // [rsp+78h] [rbp-88h]
  __int128 v16; // [rsp+80h] [rbp-80h]
  int v17; // [rsp+90h] [rbp-70h]
  __int64 v18; // [rsp+98h] [rbp-68h]
  _BYTE v19[64]; // [rsp+A0h] [rbp-60h] BYREF
  int v20; // [rsp+E0h] [rbp-20h]
  __int64 v21; // [rsp+E8h] [rbp-18h]
  __int64 v22; // [rsp+F0h] [rbp-10h]
  __int64 v23; // [rsp+F8h] [rbp-8h]

  if ( (byte_1803EF202 & 8) != 0 )
    McTemplateU0(
      Microsoft_Windows_Shell_Core_Provider_Context,
      &ShellTraceId_Shell32_GrepDoesItemMatchCondition_Start,
      (__int64)a3);
  v20 = -1;
  v5 = 0;
  v10[0] = (struct ICondition *)&CGrepConditionEvaluator::`vftable';
  *a2 = 0;
  memset(&v10[1], 0, 24);
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0;
  v16 = 0LL;
  v17 = 0;
  v18 = 0LL;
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
      if ( !v9[0] && (HIDWORD(v13) || (_DWORD)v14 && (_DWORD)v22) )
        DoesItemMatchCondition = CGrepConditionEvaluator::DoesContentMatchCondition(
                                   (CGrepConditionEvaluator *)v10,
                                   (enum TRIBIT *)v9,
                                   v7);
      if ( DoesItemMatchCondition >= 0 )
      {
        if ( !v9[0] )
        {
          DoesItemMatchCondition = CConditionEvaluator::FinalizeDeferredConditions((CConditionEvaluator *)v10);
          if ( DoesItemMatchCondition >= 0 )
            CConditionEvaluator::DoesItemMatchCondition(v10, (enum TRIBIT *)v9, v7);
        }
        LOBYTE(v5) = v9[0] == 1;
        *a2 = v5;
      }
    }
  }
  if ( (byte_1803EF202 & 8) != 0 )
    McTemplateU0(
      Microsoft_Windows_Shell_Core_Provider_Context,
      &ShellTraceId_Shell32_GrepDoesItemMatchCondition_Stop,
      v7);
  CGrepConditionEvaluator::~CGrepConditionEvaluator((CGrepConditionEvaluator *)v10);
  return (unsigned int)DoesItemMatchCondition;
}
