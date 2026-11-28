/*
 * XREFs of ?Free@?$CAutoPtr@PEAG$1?DeleteSidString@@YAXPEAG@Z@@AEAAXXZ @ 0x1400658F8
 * Callers:
 *     ?WppStart@@YAKEK@Z @ 0x14002FD10 (-WppStart@@YAKEK@Z.c)
 *     GetUserStateKeyName @ 0x14008F100 (GetUserStateKeyName.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall CAutoPtr<unsigned short *,&void DeleteSidString(unsigned short *)>::Free(void **a1)
{
  void *v2; // rcx
  HLOCAL result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = LocalFree(v2);
    *a1 = 0LL;
  }
  return result;
}
