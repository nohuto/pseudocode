/*
 * XREFs of ?IsCertAllowed@CertPinCache@Diagnostics@Microsoft@@QEAA_NAEBU_CERT_CONTEXT@@@Z @ 0x1800E7728
 * Callers:
 *     ?OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E762C (-OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?IsCertMicrosoftRoot@CertPinCache@Diagnostics@Microsoft@@AEAA_NAEBU_CERT_CONTEXT@@@Z @ 0x1800B1FC4 (-IsCertMicrosoftRoot@CertPinCache@Diagnostics@Microsoft@@AEAA_NAEBU_CERT_CONTEXT@@@Z.c)
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_J@Z @ 0x1800E78A0 (--0-$extent_type@$0-0@details@gsl@@QEAA@_J@Z.c)
 *     ?HashData@Sha256Hasher@General@Utils@Diagnostics@Microsoft@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800E78C8 (-HashData@Sha256Hasher@General@Utils@Diagnostics@Microsoft@@QEAA-AV-$vector@W4byte@gsl@@V-$alloc.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x1800E8BE8 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??$emplace_back@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@?$vector@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@V?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@$$QEAU2345@@Z @ 0x18015EC70 (--$emplace_back@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@-$vector@UCertHashAll.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::CertPinCache::IsCertAllowed(
        Microsoft::Diagnostics::CertPinCache *this,
        const struct _CERT_CONTEXT *a2)
{
  BYTE *pbCertEncoded; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r11
  __int64 v9; // rcx
  _BYTE *i; // rdx
  char IsCertMicrosoftRoot; // bl
  const struct std::nothrow_t *v12; // rdx
  char *v13; // rcx
  __int128 v15; // [rsp+20h] [rbp-40h] BYREF
  __int64 v16; // [rsp+30h] [rbp-30h]
  char v17; // [rsp+38h] [rbp-28h]
  __int128 v18; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+50h] [rbp-10h]

  pbCertEncoded = a2->pbCertEncoded;
  gsl::details::extent_type<-1>::extent_type<-1>(&v15, a2->cbCertEncoded);
  if ( (__int64)v15 < 0
    || !pbCertEncoded && (_QWORD)v15
    || (*((_QWORD *)&v15 + 1) = pbCertEncoded) == 0LL && (_QWORD)v15 )
  {
    _o_terminate(v6, v5, v7);
LABEL_17:
    IsCertMicrosoftRoot = Microsoft::Diagnostics::CertPinCache::IsCertMicrosoftRoot(
                            (Microsoft::Diagnostics::CertPinCache *)v9,
                            a2);
    v15 = v18;
    v16 = v19;
    v18 = 0LL;
    v19 = 0LL;
    v17 = IsCertMicrosoftRoot;
    std::vector<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>::emplace_back<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>(
      (char *)this + 96,
      &v15);
    std::vector<unsigned char>::_Tidy(&v15);
    v13 = (char *)v18;
    if ( !(_QWORD)v18 )
      return IsCertMicrosoftRoot;
    v12 = (const struct std::nothrow_t *)(v19 - v18);
    goto LABEL_13;
  }
  Microsoft::Diagnostics::Utils::General::Sha256Hasher::HashData(this, &v18, &v15);
  v8 = *((_QWORD *)this + 13);
  v9 = *((_QWORD *)this + 12);
  if ( v9 == v8 )
    goto LABEL_17;
  while ( *((_QWORD *)&v18 + 1) - (_QWORD)v18 != *(_QWORD *)(v9 + 8) - *(_QWORD *)v9 )
  {
LABEL_9:
    v9 += 32LL;
    if ( v9 == v8 )
      goto LABEL_10;
  }
  for ( i = (_BYTE *)v18; i != *((_BYTE **)&v18 + 1); ++i )
  {
    if ( *i != i[*(_QWORD *)v9 - (_QWORD)v18] )
      goto LABEL_9;
  }
LABEL_10:
  if ( v9 == v8 )
    goto LABEL_17;
  IsCertMicrosoftRoot = *(_BYTE *)(v9 + 24);
  if ( (_QWORD)v18 )
  {
    v12 = (const struct std::nothrow_t *)(v19 - v18);
    v13 = (char *)v18;
LABEL_13:
    std::_Deallocate<16,0>(v13, v12);
  }
  return IsCertMicrosoftRoot;
}
