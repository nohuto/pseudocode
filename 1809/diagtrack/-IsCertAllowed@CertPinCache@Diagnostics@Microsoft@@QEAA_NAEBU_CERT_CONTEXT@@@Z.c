/*
 * XREFs of ?IsCertAllowed@CertPinCache@Diagnostics@Microsoft@@QEAA_NAEBU_CERT_CONTEXT@@@Z @ 0x1800F7C60
 * Callers:
 *     ?OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F532C (-OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005048C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?HashData@Sha256Hasher@General@Utils@Diagnostics@Microsoft@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180061B24 (-HashData@Sha256Hasher@General@Utils@Diagnostics@Microsoft@@QEAA-AV-$vector@W4byte@gsl@@V-$alloc.c)
 *     ??$_Emplace_reallocate@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@?$vector@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@V?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1800F79C0 (--$_Emplace_reallocate@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@-$vector@UCert.c)
 *     ?IsCertMicrosoftRoot@CertPinCache@Diagnostics@Microsoft@@AEAA_NAEBU_CERT_CONTEXT@@@Z @ 0x1800F7DD4 (-IsCertMicrosoftRoot@CertPinCache@Diagnostics@Microsoft@@AEAA_NAEBU_CERT_CONTEXT@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::CertPinCache::IsCertAllowed(
        Microsoft::Diagnostics::CertPinCache *this,
        const struct _CERT_CONTEXT *a2)
{
  __int64 cbCertEncoded; // rax
  BYTE *pbCertEncoded; // r8
  __int64 v6; // r11
  __int64 v7; // rcx
  _BYTE *v8; // rdx
  char IsCertMicrosoftRoot; // bl
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned __int128 v12; // kr00_16
  __int64 v13; // r8
  __int64 v14; // rdx
  unsigned __int128 v16; // [rsp+30h] [rbp-40h] BYREF
  __int64 v17; // [rsp+40h] [rbp-30h]
  char v18; // [rsp+48h] [rbp-28h]
  unsigned __int128 v19; // [rsp+50h] [rbp-20h] BYREF
  __int64 v20; // [rsp+60h] [rbp-10h]

  cbCertEncoded = a2->cbCertEncoded;
  pbCertEncoded = a2->pbCertEncoded;
  if ( !pbCertEncoded && a2->cbCertEncoded
    || (*(_QWORD *)&v16 = a2->cbCertEncoded, (*((_QWORD *)&v16 + 1) = pbCertEncoded) == 0LL) && cbCertEncoded )
  {
    _o_terminate(this);
    __debugbreak();
  }
  Microsoft::Diagnostics::Utils::General::Sha256Hasher::HashData((__int64)this, (__int64)&v19, (__int64)&v16);
  v6 = *((_QWORD *)this + 13);
  v7 = *((_QWORD *)this + 12);
  if ( v7 == v6 )
    goto LABEL_15;
  do
  {
    if ( *((_QWORD *)&v19 + 1) - (_QWORD)v19 == *(_QWORD *)(v7 + 8) - *(_QWORD *)v7 )
    {
      v8 = (_BYTE *)v19;
      if ( (_QWORD)v19 == *((_QWORD *)&v19 + 1) )
        break;
      while ( *v8 == v8[*(_QWORD *)v7 - (_QWORD)v19] )
      {
        if ( ++v8 == *((_BYTE **)&v19 + 1) )
          goto LABEL_13;
      }
    }
    v7 += 32LL;
  }
  while ( v7 != v6 );
LABEL_13:
  if ( v7 == v6 )
  {
LABEL_15:
    IsCertMicrosoftRoot = Microsoft::Diagnostics::CertPinCache::IsCertMicrosoftRoot(
                            (Microsoft::Diagnostics::CertPinCache *)v7,
                            a2);
    v12 = v19;
    v11 = v12 >> 64;
    v10 = v12;
    v16 = v19;
    v13 = v20;
    v17 = v20;
    v19 = 0LL;
    v20 = 0LL;
    v18 = IsCertMicrosoftRoot;
    v14 = *((_QWORD *)this + 13);
    if ( *((_QWORD *)this + 14) == v14 )
    {
      std::vector<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>::_Emplace_reallocate<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>(
        (_QWORD *)this + 12,
        (char *)v14,
        (__int64)&v16);
    }
    else
    {
      *(_QWORD *)v14 = v10;
      *(_QWORD *)(v14 + 8) = v11;
      *(_QWORD *)(v14 + 16) = v13;
      v16 = 0LL;
      v17 = 0LL;
      *(_BYTE *)(v14 + 24) = IsCertMicrosoftRoot;
      *((_QWORD *)this + 13) += 32LL;
    }
    std::vector<unsigned char>::_Tidy((__int64)&v16);
  }
  else
  {
    IsCertMicrosoftRoot = *(_BYTE *)(v7 + 24);
  }
  std::vector<unsigned char>::_Tidy((__int64)&v19);
  return IsCertMicrosoftRoot;
}
