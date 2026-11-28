/*
 * XREFs of sub_180507DB0 @ 0x180507DB0
 * Callers:
 *     sub_18050859C @ 0x18050859C (sub_18050859C.c)
 * Callees:
 *     sub_180509BD0 @ 0x180509BD0 (sub_180509BD0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180507DB0(VARIANT *varIn, __int64 a2, __int64 a3)
{
  HRESULT v5; // ebx
  __int64 v6; // r8
  __int64 v7; // rdx
  PWSTR ppszBuf; // [rsp+30h] [rbp+8h] BYREF
  __int64 plRet; // [rsp+38h] [rbp+10h] BYREF

  plRet = a2;
  ppszBuf = 0LL;
  CoTaskMemFree(0LL);
  v5 = VariantToStringAlloc(varIn + 1, &ppszBuf);
  if ( v5 >= 0 )
  {
    v5 = VariantToInt32(varIn, (LONG *)&plRet);
    if ( v5 >= 0 )
    {
      v7 = 4LL;
      if ( (int)plRet > 0 )
        v7 = 12LL;
      v5 = sub_180509BD0(ppszBuf, v7, v6, a3);
    }
  }
  CoTaskMemFree(ppszBuf);
  return (unsigned int)v5;
}
