/*
 * XREFs of ?CheckCache@CDefView@@UEAAJPEAUIShellItem@@@Z @ 0x1801E4840
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?Search@?$CDSA_Base@UCOPY_CACHE_ITEM@@@@QEBAHPEBUCOPY_CACHE_ITEM@@HP6AH00_J@Z1I@Z @ 0x1801EF660 (-Search@-$CDSA_Base@UCOPY_CACHE_ITEM@@@@QEBAHPEBUCOPY_CACHE_ITEM@@HP6AH00_J@Z1I@Z.c)
 */

__int64 __fastcall CDefView::CheckCache(CDefView *this, struct IShellItem *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbp
  unsigned int v5; // esi
  _QWORD v7[2]; // [rsp+30h] [rbp-38h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 448);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 448));
  v7[0] = a2;
  v7[1] = 0LL;
  v5 = -2147467259;
  if ( (unsigned int)CDSA_Base<COPY_CACHE_ITEM>::Search((char *)this + 440, v7) != -1 )
    v5 = 0;
  LeaveCriticalSection(v2);
  return v5;
}
