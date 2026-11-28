/*
 * XREFs of ?IsStartMenuSuppressedByShellLauncher@@YA_NXZ @ 0x1800A8370
 * Callers:
 *     ?IsStartScreenFilterEnabled@@YA_NXZ @ 0x180021D90 (-IsStartScreenFilterEnabled@@YA_NXZ.c)
 * Callees:
 *     _lambda_225738291f9c2c2e8f83b87c89cafee0_::operator() @ 0x1800A747C (_lambda_225738291f9c2c2e8f83b87c89cafee0_--operator().c)
 */

char __fastcall IsStartMenuSuppressedByShellLauncher(__int64 a1)
{
  char v1; // bl
  bool v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v3 = 0;
  if ( (int)lambda_225738291f9c2c2e8f83b87c89cafee0_::operator()(a1, &v3) >= 0 )
    return v3;
  return v1;
}
