/*
 * XREFs of ?IsKnownFolderSetByPolicy@CKnownFoldersFilter@@QEAA_NPEAUIKnownFolder@@@Z @ 0x1802ACE04
 * Callers:
 *     ?ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJPEAUIKnownFolder@@PEA_N@Z @ 0x1802ACF80 (-ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJPEAUIKnownFolder@@PEA_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CKnownFoldersFilter::IsKnownFolderSetByPolicy(CKnownFoldersFilter *this, struct IKnownFolder *a2)
{
  int v3; // [rsp+20h] [rbp-18h] BYREF

  if ( ((int (__fastcall *)(struct IKnownFolder *, int *))a2->lpVtbl->GetRedirectionCapabilities)(a2, &v3) < 0 )
    return 0;
  else
    return BYTE1(v3) & 1;
}
