/*
 * XREFs of _lambda_09f7f63b349e82914cc0a2e4a3eace07_::_lambda_invoker_cdecl_ @ 0x180211230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall lambda_09f7f63b349e82914cc0a2e4a3eace07_::_lambda_invoker_cdecl_(
        PINIT_ONCE a1,
        signed int *a2,
        PVOID *a3)
{
  signed int v4; // r8d
  signed int LastError; // eax
  DWORD dwFlags; // [rsp+38h] [rbp+10h] BYREF

  if ( GetProfileType(&dwFlags) )
  {
    v4 = 0;
    dword_1803A3944 = dwFlags;
  }
  else
  {
    LastError = GetLastError();
    v4 = (unsigned __int16)LastError | 0x80070000;
    if ( LastError <= 0 )
      v4 = LastError;
    if ( v4 >= 0 )
      v4 = -2147467259;
  }
  *a2 = v4;
  return v4 >= 0;
}
