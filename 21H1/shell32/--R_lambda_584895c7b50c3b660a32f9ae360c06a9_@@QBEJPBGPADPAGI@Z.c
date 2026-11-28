/*
 * XREFs of ??R_lambda_584895c7b50c3b660a32f9ae360c06a9_@@QBEJPBGPADPAGI@Z @ 0x698DBDB6
 * Callers:
 *     ??$_InitializeHelper@V_lambda_584895c7b50c3b660a32f9ae360c06a9_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGPADABV_lambda_584895c7b50c3b660a32f9ae360c06a9_@@@Z @ 0x698DBD4B (--$_InitializeHelper@V_lambda_584895c7b50c3b660a32f9ae360c06a9_@@@-$NativeString@V-$CoTaskMemPol.c)
 * Callees:
 *     ?StringCchVPrintfW@@YGJPAGIPBGPAD@Z @ 0x69906EBD (-StringCchVPrintfW@@YGJPAGIPBGPAD@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall _lambda_584895c7b50c3b660a32f9ae360c06a9_::operator()(uintptr_t StackCookie, int a2, int a3)
{
  int v5; // eax
  int v6; // esi
  const unsigned __int16 *v8; // [esp+0h] [ebp-14h]
  char *v9; // [esp+4h] [ebp-10h]
  int v10; // [esp+Ch] [ebp-8h] BYREF

  __o__set_errno(0);
  v5 = StringCchVPrintfW((unsigned __int16 *)StackCookie, HIDWORD(StackCookie), v8, v9);
  v6 = -2147024774;
  if ( v5 != -2147024774 )
    return v5;
  __o__get_errno(&v10);
  if ( v10 == 22 )
    return -2147024809;
  return v6;
}
