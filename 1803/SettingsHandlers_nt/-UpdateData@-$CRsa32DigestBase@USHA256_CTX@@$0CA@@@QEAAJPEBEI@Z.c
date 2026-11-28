/*
 * XREFs of ?UpdateData@?$CRsa32DigestBase@USHA256_CTX@@$0CA@@@QEAAJPEBEI@Z @ 0x180077728
 * Callers:
 *     ?IsDefaultPKeyHash@@YAJPEAEIPEAH@Z @ 0x180077428 (-IsDefaultPKeyHash@@YAJPEAEIPEAH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800CB078 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CRsa32DigestBase<SHA256_CTX,32>::UpdateData(__int64 a1, __int64 a2)
{
  if ( !*(_DWORD *)(a1 + 24) )
  {
    (*(void (__fastcall **)(__int64))a1)(a1 + 32);
    *(_DWORD *)(a1 + 24) = 1;
  }
  (*(void (__fastcall **)(__int64, __int64, __int64))(a1 + 8))(a1 + 32, a2, 16LL);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
  return 0LL;
}
