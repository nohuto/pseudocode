/*
 * XREFs of ?StringCchCatA@@YAJPEAD_KPEBD@Z @ 0x1800DA438
 * Callers:
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z @ 0x1800DA6CC (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z.c)
 *     PathRelativePathToA @ 0x1800DB360 (PathRelativePathToA.c)
 * Callees:
 *     StringCopyWorkerA_0 @ 0x180086E20 (StringCopyWorkerA_0.c)
 */

__int64 __fastcall StringCchCatA(char *a1, __int64 a2, const char *a3)
{
  signed int v3; // r9d
  __int64 v5; // rcx
  char *i; // rax
  __int64 v7; // rax

  v3 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 < 0 )
    goto LABEL_9;
  v5 = a2;
  for ( i = a1; v5; --v5 )
  {
    if ( !*i )
      break;
    ++i;
  }
  v3 = v5 == 0 ? 0x80070057 : 0;
  if ( v5 )
    v7 = a2 - v5;
  else
LABEL_9:
    v7 = 0LL;
  if ( v3 >= 0 )
    return (unsigned int)StringCopyWorkerA_0(&a1[v7], a2 - v7, 0LL, a3, 0x7FFFFFFEuLL);
  return (unsigned int)v3;
}
