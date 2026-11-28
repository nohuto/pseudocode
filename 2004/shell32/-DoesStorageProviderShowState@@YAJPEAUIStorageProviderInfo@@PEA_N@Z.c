/*
 * XREFs of ?DoesStorageProviderShowState@@YAJPEAUIStorageProviderInfo@@PEA_N@Z @ 0x18022E4E0
 * Callers:
 *     ?IsPathUnderStorageProviderAndShowsState@@YAJPEBGPEA_NPEAPEAUIStorageProviderInfo@@W4StorageProviderPathStateFlags@@@Z @ 0x18022F128 (-IsPathUnderStorageProviderAndShowsState@@YAJPEBGPEA_NPEAPEAUIStorageProviderInfo@@W4StorageProv.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DoesStorageProviderShowState(struct IStorageProviderInfo *a1, bool *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0;
  v3 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, int *))(*(_QWORD *)a1 + 168LL))(a1, &v6);
  v4 = v3;
  if ( v3 >= 0 )
  {
    *a2 = (v6 & 2) != 0;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x38,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\storageproviderutils.h",
      (const char *)(unsigned int)v3);
    return v4;
  }
}
