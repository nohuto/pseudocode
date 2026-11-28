/*
 * XREFs of ?IsStartMenuSuppressedByShellLauncher@@YA_NXZ @ 0x1800BE51C
 * Callers:
 *     ?IsStartScreenFilterEnabled@@YA_NXZ @ 0x18004A960 (-IsStartScreenFilterEnabled@@YA_NXZ.c)
 * Callees:
 *     _lambda_a1910c66c88827bbf13ab615945a20e4_::operator() @ 0x1800BE3A4 (_lambda_a1910c66c88827bbf13ab615945a20e4_--operator().c)
 */

char __fastcall IsStartMenuSuppressedByShellLauncher(__int64 a1)
{
  char v1; // bl
  bool v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v3 = 0;
  if ( (int)lambda_a1910c66c88827bbf13ab615945a20e4_::operator()(a1, &v3) >= 0 )
    return v3;
  return v1;
}
