/*
 * XREFs of ?UIntAdd@@YAJIIPEAI@Z @ 0x1800D1D9C
 * Callers:
 *     ?LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEB_W00_N@Z @ 0x18025F680 (-LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEB_W00_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UIntAdd(unsigned int a1, int a2, unsigned int *a3)
{
  unsigned int v3; // eax
  unsigned int v4; // edx
  __int64 result; // rax

  v3 = a1 + a2;
  v4 = -1;
  if ( v3 >= a1 )
    v4 = v3;
  result = v3 < a1 ? 0x80070216 : 0;
  *a3 = v4;
  return result;
}
