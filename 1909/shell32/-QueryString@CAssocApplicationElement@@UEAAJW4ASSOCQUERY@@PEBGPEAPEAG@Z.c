/*
 * XREFs of ?QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800024D0
 * Callers:
 *     ?_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ @ 0x1800025F4 (-_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ.c)
 * Callees:
 *     CAssocShellElement::_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___ @ 0x18000256C (CAssocShellElement--_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___.c)
 *     ?_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ @ 0x1800025F4 (-_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ.c)
 *     ?QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180003580 (-QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800854E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CAssocApplicationElement::QueryString(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  CAssocApplicationElement *v4; // rsi
  int v5; // ebx
  int Verb__lambda_282b8c5045a55a0adb39be012b05b2c3; // eax
  unsigned int v8; // ecx
  int v9; // ebx
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  __int64 v13; // r9
  _QWORD v15[7]; // [rsp+30h] [rbp-38h] BYREF

  v4 = (CAssocApplicationElement *)(a1 - 8);
  v5 = a2;
  if ( (a2 & 0x2000000) != 0 )
  {
    v15[0] = a4;
    Verb__lambda_282b8c5045a55a0adb39be012b05b2c3 = CAssocShellElement::_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___(
                                                      a1 - 8,
                                                      a2,
                                                      a3,
                                                      v15);
  }
  else
  {
    Verb__lambda_282b8c5045a55a0adb39be012b05b2c3 = CAssocElement::QueryString();
  }
  v8 = Verb__lambda_282b8c5045a55a0adb39be012b05b2c3;
  if ( Verb__lambda_282b8c5045a55a0adb39be012b05b2c3 < 0 )
  {
    v9 = v5 - 35061768;
    if ( v9 )
    {
      if ( v9 != 17 )
        return v8;
      CAssocApplicationElement::_CacheAppDisplayInfo(v4);
      v12 = *(_QWORD *)(a1 + 208);
      if ( v12 )
      {
        v13 = -1LL;
        do
          ++v13;
        while ( *(_WORD *)(v12 + 2 * v13) );
        return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v11, v10, v12, v13);
      }
    }
    else
    {
      CAssocApplicationElement::_CacheAppDisplayInfo(v4);
      v12 = *(_QWORD *)(a1 + 200);
      if ( v12 )
      {
        v13 = -1LL;
        do
          ++v13;
        while ( *(_WORD *)(v12 + 2 * v13) );
        return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v11, v10, v12, v13);
      }
    }
    return (unsigned int)-2147023728;
  }
  return v8;
}
