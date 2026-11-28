/*
 * XREFs of ?CheckThirdPartyStatus@@YAKPEAH@Z @ 0x140090C9C
 * Callers:
 *     ?Initialize@CFveAutoPtr@@QEAAKHPEAH@Z @ 0x14008F490 (-Initialize@CFveAutoPtr@@QEAAKHPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 *     memset_0 @ 0x14004E976 (memset_0.c)
 *     ?DeleteRegPath@@YAKXZ @ 0x140090D5C (-DeleteRegPath@@YAKXZ.c)
 *     ?ReadFromRegistry@@YAKQEAG@Z @ 0x140090E30 (-ReadFromRegistry@@YAKQEAG@Z.c)
 *     ?ValidateSigning@@YAKPEBGH@Z @ 0x1400910CC (-ValidateSigning@@YAKPEBGH@Z.c)
 */

__int64 __fastcall CheckThirdPartyStatus(int *a1)
{
  unsigned int v2; // edx
  __int64 v3; // rax
  unsigned __int16 v5[1024]; // [rsp+20h] [rbp-818h] BYREF

  memset_0(v5, 0, sizeof(v5));
  *a1 = 0;
  v2 = ReadFromRegistry(v5);
  if ( !v2 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( v5[v3] );
    if ( !v3 )
      v2 = 13;
  }
  if ( v2 )
  {
    if ( v2 - 2 <= 1 )
      goto LABEL_11;
  }
  else
  {
    v2 = ValidateSigning(v5, 0);
    if ( v2 - 2 <= 1 )
    {
      DeleteRegPath();
LABEL_11:
      *a1 = 1;
      return 0;
    }
  }
  return v2;
}
