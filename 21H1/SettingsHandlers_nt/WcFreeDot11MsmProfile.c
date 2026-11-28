/*
 * XREFs of WcFreeDot11MsmProfile @ 0x180201FDC
 * Callers:
 *     WcFreeDot11ACProfile @ 0x180202094 (WcFreeDot11ACProfile.c)
 * Callees:
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x180201844 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 *     WcFreeDot11MsmSecProfile @ 0x180201F94 (WcFreeDot11MsmSecProfile.c)
 */

void __fastcall WcFreeDot11MsmProfile(_QWORD *lpMem)
{
  void *v2; // rcx
  void *v3; // rcx
  _QWORD *v4; // rcx

  if ( *((_DWORD *)lpMem + 100) )
  {
    v2 = (void *)lpMem[51];
    if ( v2 )
      Xc_Process_user_free(v2);
  }
  if ( *((_DWORD *)lpMem + 106) )
  {
    v3 = (void *)lpMem[54];
    if ( v3 )
      Xc_Process_user_free(v3);
  }
  v4 = (_QWORD *)lpMem[52];
  if ( v4 )
    WcFreeDot11MsmSecProfile(v4);
  Xc_Process_user_free(lpMem);
}
