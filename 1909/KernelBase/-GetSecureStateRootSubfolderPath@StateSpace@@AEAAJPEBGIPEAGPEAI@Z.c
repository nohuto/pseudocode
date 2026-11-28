/*
 * XREFs of ?GetSecureStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x1800DAE54
 * Callers:
 *     _lambda_fa5080df94bdf8bc1fed62c6762ee1a7_::operator() @ 0x18008EB7C (_lambda_fa5080df94bdf8bc1fed62c6762ee1a7_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSubfolderPath@StateSpace@@AEAAJPEAUBucketRootPath@1@PEBGIPEAGPEAI@Z @ 0x180090098 (-GetSubfolderPath@StateSpace@@AEAAJPEAUBucketRootPath@1@PEBGIPEAGPEAI@Z.c)
 *     ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x1800DABF4 (-GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 */

__int64 __fastcall StateSpace::GetSecureStateRootSubfolderPath(
        StateSpace *this,
        const unsigned __int16 *a2,
        __int64 a3,
        unsigned __int16 *a4,
        unsigned int *a5)
{
  struct StateSpace::BucketRootPath *v5; // rsi
  struct StateSpace::BucketRootPath *v6; // rdi
  int SubfolderPath; // ebx
  __int64 result; // rax
  __int64 v10; // rdx
  int SecureStateRootPathInternal; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = 0LL;
  v6 = (StateSpace *)((char *)this + 104);
  if ( *((_QWORD *)this + 13) )
  {
    v5 = (StateSpace *)((char *)this + 104);
  }
  else
  {
    SecureStateRootPathInternal = StateSpace::GetSecureStateRootPathInternal(
                                    this,
                                    (__int64)a2,
                                    (StateSpace *)((char *)this + 104));
    SubfolderPath = SecureStateRootPathInternal;
    if ( SecureStateRootPathInternal >= 0 )
    {
      v5 = v6;
      SubfolderPath = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6C9,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)SecureStateRootPathInternal);
    }
    if ( SubfolderPath < 0 )
    {
      v10 = 1702LL;
      goto LABEL_11;
    }
  }
  SubfolderPath = StateSpace::GetSubfolderPath(this, v5, (char *)L"\\SystemAppData", 14, a4, a5);
  result = 2147942522LL;
  if ( SubfolderPath == -2147024774 )
    return result;
  if ( SubfolderPath < 0 )
  {
    v10 = 1714LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)SubfolderPath);
    return (unsigned int)SubfolderPath;
  }
  return 0LL;
}
