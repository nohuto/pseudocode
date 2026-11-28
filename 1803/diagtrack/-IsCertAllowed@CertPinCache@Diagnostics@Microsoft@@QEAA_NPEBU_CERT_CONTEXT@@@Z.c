/*
 * XREFs of ?IsCertAllowed@CertPinCache@Diagnostics@Microsoft@@QEAA_NPEBU_CERT_CONTEXT@@@Z @ 0x1800D0C84
 * Callers:
 *     ?OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800CE580 (-OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     memcmp_0 @ 0x18001D9C7 (memcmp_0.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18003F864 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?HashData@Sha256Hasher@General@Utils@Diagnostics@Microsoft@@QEAA?AV?$vector@EV?$allocator@E@std@@@std@@V?$span@E$0?0@gsl@@@Z @ 0x18004ECFC (-HashData@Sha256Hasher@General@Utils@Diagnostics@Microsoft@@QEAA-AV-$vector@EV-$allocator@E@std@.c)
 *     ??$emplace_back@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@?$vector@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@V?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@$$QEAU2345@@Z @ 0x1800D0ACC (--$emplace_back@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@-$vector@UCertHashAll.c)
 *     ?IsCertMicrosoftRoot@CertPinCache@Diagnostics@Microsoft@@AEAA_NPEBU_CERT_CONTEXT@@@Z @ 0x1800D0DB8 (-IsCertMicrosoftRoot@CertPinCache@Diagnostics@Microsoft@@AEAA_NPEBU_CERT_CONTEXT@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::CertPinCache::IsCertAllowed(
        Microsoft::Diagnostics::CertPinCache *this,
        const struct _CERT_CONTEXT *a2)
{
  __int64 cbCertEncoded; // r8
  BYTE *pbCertEncoded; // rax
  Microsoft::Diagnostics::CertPinCache *v6; // rcx
  __int64 *v7; // r14
  __int64 v8; // rbx
  __int64 v9; // r15
  size_t v10; // rdi
  char IsCertMicrosoftRoot; // bl
  __int128 v13; // [rsp+30h] [rbp-40h] BYREF
  __int64 v14; // [rsp+40h] [rbp-30h]
  char v15; // [rsp+48h] [rbp-28h]
  void *Buf1[2]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v17; // [rsp+60h] [rbp-10h]

  cbCertEncoded = a2->cbCertEncoded;
  pbCertEncoded = a2->pbCertEncoded;
  *(_QWORD *)&v13 = cbCertEncoded;
  *((_QWORD *)&v13 + 1) = pbCertEncoded;
  if ( !pbCertEncoded && cbCertEncoded )
  {
    _o_terminate(this, a2);
    __debugbreak();
  }
  Microsoft::Diagnostics::Utils::General::Sha256Hasher::HashData((__int64)this, (__int64)Buf1, (__int64)&v13);
  v7 = (__int64 *)((char *)this + 96);
  v8 = *((_QWORD *)this + 12);
  v9 = *((_QWORD *)this + 13);
  if ( v8 != v9 )
  {
    v10 = (char *)Buf1[1] - (char *)Buf1[0];
    do
    {
      if ( v10 == *(_QWORD *)(v8 + 8) - *(_QWORD *)v8 && !memcmp_0(Buf1[0], *(const void **)v8, v10) )
        break;
      v8 += 32LL;
    }
    while ( v8 != v9 );
  }
  if ( v8 == v7[1] )
  {
    IsCertMicrosoftRoot = Microsoft::Diagnostics::CertPinCache::IsCertMicrosoftRoot(v6, a2);
    v13 = *(_OWORD *)Buf1;
    v14 = v17;
    *(_OWORD *)Buf1 = 0LL;
    v17 = 0LL;
    v15 = IsCertMicrosoftRoot;
    std::vector<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>::emplace_back<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>(
      v7,
      (__int64)&v13);
    std::vector<unsigned char>::_Tidy((__int64)&v13);
  }
  else
  {
    IsCertMicrosoftRoot = *(_BYTE *)(v8 + 24);
  }
  std::vector<unsigned char>::_Tidy((__int64)Buf1);
  return IsCertMicrosoftRoot;
}
