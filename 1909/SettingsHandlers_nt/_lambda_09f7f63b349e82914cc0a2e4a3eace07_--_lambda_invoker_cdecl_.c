/*
 * XREFs of _lambda_09f7f63b349e82914cc0a2e4a3eace07_::_lambda_invoker_cdecl_ @ 0x180093960
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromWin32Bool@@YAJH@Z @ 0x1800F4318 (-ResultFromWin32Bool@@YAJH@Z.c)
 */

__int64 __fastcall lambda_09f7f63b349e82914cc0a2e4a3eace07_::_lambda_invoker_cdecl_(PINIT_ONCE a1, int *a2, PVOID *a3)
{
  BOOL ProfileType; // eax
  int v5; // eax
  DWORD v6; // ecx
  unsigned int v7; // r8d
  DWORD dwFlags; // [rsp+38h] [rbp+10h] BYREF

  ProfileType = GetProfileType(&dwFlags);
  v5 = ResultFromWin32Bool(ProfileType);
  v6 = dword_18036F8F0;
  v7 = 0;
  *a2 = v5;
  if ( v5 >= 0 )
    v6 = dwFlags;
  LOBYTE(v7) = v5 >= 0;
  dword_18036F8F0 = v6;
  return v7;
}
