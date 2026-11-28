/*
 * XREFs of ?GetSecureStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x1800017A0
 * Callers:
 *     _lambda_305db74a85ad18528e73ee4071fdf13a_::operator() @ 0x18000170C (_lambda_305db74a85ad18528e73ee4071fdf13a_--operator().c)
 * Callees:
 *     ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x180001840 (-GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     ?GetSubfolderPath@StateSpace@@AEAAJPEBUBucketRootPath@1@PEBGIPEAGPEAI@Z @ 0x18000C63C (-GetSubfolderPath@StateSpace@@AEAAJPEBUBucketRootPath@1@PEBGIPEAGPEAI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18004246C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall StateSpace::GetSecureStateRootSubfolderPath(
        StateSpace *this,
        const unsigned __int16 *a2,
        __int64 a3,
        unsigned __int16 *a4,
        unsigned int *a5)
{
  const struct StateSpace::BucketRootPath *v5; // rsi
  const struct StateSpace::BucketRootPath *v6; // rdi
  int SecureStateRootPathInternal; // ebx
  __int64 result; // rax
  int v10; // [rsp+20h] [rbp-28h]
  char *v11; // [rsp+28h] [rbp-20h]
  int v12; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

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
                                    (int)a2,
                                    (StateSpace *)((char *)this + 104));
    if ( SecureStateRootPathInternal < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x734,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)SecureStateRootPathInternal,
        (int)"GetSecureStateRootPathInternal",
        v11);
    }
    else
    {
      v5 = v6;
      SecureStateRootPathInternal = 0;
    }
    if ( SecureStateRootPathInternal < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x710,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)SecureStateRootPathInternal,
        v10);
      return (unsigned int)SecureStateRootPathInternal;
    }
  }
  SecureStateRootPathInternal = StateSpace::GetSubfolderPath(this, v5, L"\\SystemAppData", 0xEu, a4, a5);
  result = 2147942522LL;
  if ( SecureStateRootPathInternal == -2147024774 )
    return result;
  if ( SecureStateRootPathInternal < 0 )
  {
    v12 = 14;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x71C,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)SecureStateRootPathInternal,
      (int)"GetSubfolderPath %ws %u",
      L"\\SystemAppData",
      v12);
    return (unsigned int)SecureStateRootPathInternal;
  }
  return 0LL;
}
