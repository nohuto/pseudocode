/*
 * XREFs of ?TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z @ 0x180093DE8
 * Callers:
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x1800B8C38 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 * Callees:
 *     ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x18000F910 (-TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::TryGetPointer(char *a1, void **a2)
{
  unsigned __int64 v2; // rdi
  int ValueInternal; // eax
  int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v2 = 0LL;
  v8 = 0LL;
  ValueInternal = wil::details_abi::SemaphoreValue::TryGetValueInternal(a1, (__int64)a2, &v8, 0LL);
  v5 = ValueInternal;
  if ( ValueInternal >= 0 )
  {
    v2 = v8;
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 97LL, (__int64)"wil", (const char *)(unsigned int)ValueInternal);
  }
  if ( v5 >= 0 )
  {
    *a2 = (void *)(4 * v2);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 106LL, (__int64)"wil", (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
}
