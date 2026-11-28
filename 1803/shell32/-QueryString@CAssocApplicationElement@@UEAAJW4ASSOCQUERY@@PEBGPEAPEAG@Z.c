/*
 * XREFs of ?QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180015730
 * Callers:
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180014950 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ @ 0x180015864 (-_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ.c)
 * Callees:
 *     CAssocShellElement::_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___ @ 0x180014F38 (CAssocShellElement--_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___.c)
 *     ?QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180015590 (-QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ @ 0x180015864 (-_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180049820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CAssocApplicationElement::QueryString(
        __int64 a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        _QWORD *a4)
{
  CAssocApplicationElement *v4; // rsi
  int String; // eax
  unsigned int v8; // ecx
  unsigned int v9; // ebx
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  __int64 v13; // r9
  _QWORD *v15; // [rsp+30h] [rbp-38h] BYREF

  v4 = (CAssocApplicationElement *)(a1 - 8);
  if ( (a2 & 0x2000000) != 0 )
  {
    v15 = a4;
    String = CAssocShellElement::_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___(
               (CAssocShellElement *)(a1 - 8),
               a2,
               a3,
               &v15);
  }
  else
  {
    String = CAssocElement::QueryString(a1, a2, (__int64)a3, a4);
  }
  v8 = String;
  if ( String < 0 )
  {
    v9 = a2 - 35061768;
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
