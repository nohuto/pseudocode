/*
 * XREFs of BasepFreePrefixAlias @ 0x18008229C
 * Callers:
 *     ClosePrivateNamespace @ 0x1800821F0 (ClosePrivateNamespace.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall BasepFreePrefixAlias(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 **v3; // rax
  struct _PEB *v4; // rcx
  char v5; // al
  void *v6; // r8

  v2 = *a1;
  BasePrefixLastHint = 0LL;
  if ( *(__int64 **)(v2 + 8) != a1 || (v3 = (__int64 **)a1[1], *v3 != a1) )
    __fastfail(3u);
  *v3 = (__int64 *)v2;
  *(_QWORD *)(v2 + 8) = v3;
  v4 = NtCurrentPeb();
  v5 = BaseUsePrivateNamespaces;
  v6 = (void *)a1[3];
  if ( BasePrefixList == (_UNKNOWN *)&BasePrefixList )
    v5 = 0;
  BaseUsePrivateNamespaces = v5;
  RtlFreeHeap(v4->ProcessHeap, 0, v6);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
