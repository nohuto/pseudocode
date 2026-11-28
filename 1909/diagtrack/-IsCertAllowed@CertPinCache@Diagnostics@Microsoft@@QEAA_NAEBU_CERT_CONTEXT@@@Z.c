/*
 * XREFs of ?IsCertAllowed@CertPinCache@Diagnostics@Microsoft@@QEAA_NAEBU_CERT_CONTEXT@@@Z @ 0x18020152C
 * Callers:
 *     ?OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801FF2C4 (-OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?HashData@Sha256Hasher@Diagnostics@Microsoft@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180014278 (-HashData@Sha256Hasher@Diagnostics@Microsoft@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gs.c)
 *     ?_Move_from@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@std@@@std@@@std@@@2@@std@@AEAAX$$QEAV12@U?$integral_constant@_N$00@2@@Z @ 0x18001C198 (-_Move_from@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005E6BC (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??$_Emplace_reallocate@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@?$vector@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@V?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x180201290 (--$_Emplace_reallocate@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@-$vector@UCert.c)
 *     ?IsCertMicrosoftRoot@CertPinCache@Diagnostics@Microsoft@@AEAA_NAEBU_CERT_CONTEXT@@@Z @ 0x1802016B8 (-IsCertMicrosoftRoot@CertPinCache@Diagnostics@Microsoft@@AEAA_NAEBU_CERT_CONTEXT@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::CertPinCache::IsCertAllowed(char **this, const struct _CERT_CONTEXT *a2)
{
  __int64 cbCertEncoded; // rbx
  BYTE *pbCertEncoded; // rdi
  char *v6; // r9
  char *v7; // rcx
  _BYTE *v8; // rdx
  char IsCertMicrosoftRoot; // di
  char *v10; // rbx
  __int128 v12; // [rsp+30h] [rbp-40h] BYREF
  __int64 v13; // [rsp+40h] [rbp-30h]
  char v14; // [rsp+48h] [rbp-28h]
  _BYTE *v15; // [rsp+50h] [rbp-20h] BYREF
  _BYTE *v16; // [rsp+58h] [rbp-18h]

  cbCertEncoded = a2->cbCertEncoded;
  pbCertEncoded = a2->pbCertEncoded;
  if ( !pbCertEncoded && a2->cbCertEncoded )
  {
    _o_terminate(this);
    __debugbreak();
  }
  *(_QWORD *)&v12 = a2->cbCertEncoded;
  *((_QWORD *)&v12 + 1) = pbCertEncoded;
  if ( !pbCertEncoded && cbCertEncoded )
  {
    _o_terminate(this);
    __debugbreak();
  }
  Microsoft::Diagnostics::Sha256Hasher::HashData((__int64)this, (__int64)&v15, (__int64)&v12);
  v6 = this[13];
  v7 = this[12];
  if ( v7 == v6 )
    goto LABEL_16;
  do
  {
    if ( v16 - v15 == *((_QWORD *)v7 + 1) - *(_QWORD *)v7 )
    {
      v8 = v15;
      if ( v15 == v16 )
        break;
      while ( *v8 == v8[*(_QWORD *)v7 - (_QWORD)v15] )
      {
        if ( ++v8 == v16 )
          goto LABEL_14;
      }
    }
    v7 += 32;
  }
  while ( v7 != v6 );
LABEL_14:
  if ( v7 == v6 )
  {
LABEL_16:
    IsCertMicrosoftRoot = Microsoft::Diagnostics::CertPinCache::IsCertMicrosoftRoot(
                            (Microsoft::Diagnostics::CertPinCache *)v7,
                            a2);
    v12 = 0LL;
    v13 = 0LL;
    std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,std::bitset<4>>>>>>::_Move_from(
      &v12,
      &v15);
    v14 = IsCertMicrosoftRoot;
    v10 = this[13];
    if ( this[14] == v10 )
    {
      std::vector<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>::_Emplace_reallocate<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>(
        this + 12,
        this[13],
        (__int64)&v12);
    }
    else
    {
      *(_QWORD *)v10 = 0LL;
      *((_QWORD *)v10 + 1) = 0LL;
      *((_QWORD *)v10 + 2) = 0LL;
      std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,std::bitset<4>>>>>>::_Move_from(
        v10,
        &v12);
      v10[24] = v14;
      this[13] += 32;
    }
    std::vector<unsigned char>::_Tidy((__int64)&v12);
  }
  else
  {
    IsCertMicrosoftRoot = v7[24];
  }
  std::vector<unsigned char>::_Tidy((__int64)&v15);
  return IsCertMicrosoftRoot;
}
