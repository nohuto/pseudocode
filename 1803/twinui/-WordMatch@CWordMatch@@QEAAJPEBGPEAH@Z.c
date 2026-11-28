/*
 * XREFs of ?WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z @ 0x1802958D4
 * Callers:
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x180297440 (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?GetCachedWordBreakerFromLCID@@YAJKW4WORDBREAKERFLAGS@@KAEBU_GUID@@PEAPEAX@Z @ 0x18028F71C (-GetCachedWordBreakerFromLCID@@YAJKW4WORDBREAKERFLAGS@@KAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CWordMatch::WordMatch(CWordMatch *this, const unsigned __int16 *a2, int *a3)
{
  __int64 v4; // rax
  const struct _GUID *v6; // rcx
  int CachedWordBreakerFromLCID; // edi
  _QWORD v9[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-18h]
  __int64 v11; // [rsp+60h] [rbp+8h]

  v9[1] = a2;
  v10 = 0LL;
  *((_DWORD *)this + 136) = 0;
  v9[0] = CWordMatch::s_FillTextBuffer;
  v4 = -1LL;
  do
    ++v4;
  while ( a2[v4] );
  v6 = (const struct _GUID *)*((unsigned int *)this + 138);
  LODWORD(v10) = v4;
  CachedWordBreakerFromLCID = GetCachedWordBreakerFromLCID(v6, (__int64)a2, (int)a3);
  if ( CachedWordBreakerFromLCID >= 0 )
  {
    CachedWordBreakerFromLCID = (*(__int64 (__fastcall **)(__int64, _QWORD *, CWordMatch *, _QWORD))(*(_QWORD *)v11 + 32LL))(
                                  v11,
                                  v9,
                                  this,
                                  0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  *a3 = *((_DWORD *)this + 136);
  return (unsigned int)CachedWordBreakerFromLCID;
}
