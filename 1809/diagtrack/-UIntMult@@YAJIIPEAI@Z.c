/*
 * XREFs of ?UIntMult@@YAJIIPEAI@Z @ 0x18025FFCC
 * Callers:
 *     ?LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEB_W00_N@Z @ 0x18025F680 (-LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEB_W00_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UIntMult(unsigned int a1, __int64 a2, unsigned int *a3)
{
  unsigned __int64 v3; // rcx
  unsigned int v4; // edx

  v3 = 20LL * a1;
  v4 = -1;
  if ( v3 <= 0xFFFFFFFF )
    v4 = v3;
  *a3 = v4;
  return v3 > 0xFFFFFFFF ? 0x80070216 : 0;
}
