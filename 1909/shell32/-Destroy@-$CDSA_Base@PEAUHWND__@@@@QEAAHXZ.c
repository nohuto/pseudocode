/*
 * XREFs of ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ @ 0x18005037C
 * Callers:
 *     ?Release@CZOrderManager@@UEAAKXZ @ 0x180050310 (-Release@CZOrderManager@@UEAAKXZ.c)
 *     ?InsertWindowInZOrder@CZOrderManager@@UEAAJPEAUHWND__@@0@Z @ 0x1804BC900 (-InsertWindowInZOrder@CZOrderManager@@UEAAJPEAUHWND__@@0@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x180031490 (DSA_Destroy.c)
 */

BOOL __fastcall CDSA_Base<HWND__ *>::Destroy(struct _DSA **a1)
{
  BOOL result; // eax
  struct _DSA *v3; // rcx

  result = 1;
  v3 = *a1;
  if ( v3 )
  {
    result = DSA_Destroy(v3);
    *a1 = 0LL;
  }
  return result;
}
