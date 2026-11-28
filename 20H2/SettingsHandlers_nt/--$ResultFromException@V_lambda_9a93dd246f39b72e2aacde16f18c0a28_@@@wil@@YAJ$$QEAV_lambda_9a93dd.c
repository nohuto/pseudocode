/*
 * XREFs of ??$ResultFromException@V_lambda_9a93dd246f39b72e2aacde16f18c0a28_@@@wil@@YAJ$$QEAV_lambda_9a93dd246f39b72e2aacde16f18c0a28_@@@Z @ 0x1800F4B9C
 * Callers:
 *     ?GetDataInstance@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@QEAAJPEBGPEAV?$shared_ptr@VCKeyboardLayoutData@@@std@@@Z @ 0x1800F32DC (-GetDataInstance@-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@QEAAJPEBGPEAV-$share.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151F8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_9a93dd246f39b72e2aacde16f18c0a28_>(_QWORD *a1)
{
  char **v1; // rax
  char *v2; // rdx
  void **v3; // rcx
  unsigned __int64 v4; // r8
  __int64 v5; // rax
  wil *v6; // rcx
  __int64 result; // rax

  v1 = (char **)a1[1];
  v2 = *v1;
  v3 = (void **)(*a1 + 208LL);
  v4 = 0LL;
  if ( *(_WORD *)*v1 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( *(_WORD *)&v2[2 * v5] );
    v4 = v5;
  }
  try
  {
    std::wstring::assign(v3, v2, v4);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v6);
  }
  return result;
}
