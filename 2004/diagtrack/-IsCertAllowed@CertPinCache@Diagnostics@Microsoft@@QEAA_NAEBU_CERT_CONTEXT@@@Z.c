/*
 * XREFs of ?IsCertAllowed@CertPinCache@Diagnostics@Microsoft@@QEAA_NAEBU_CERT_CONTEXT@@@Z @ 0x1800DCC88
 * Callers:
 *     ?OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802489E8 (-OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18006D128 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry_______lambda_069d0c367ed1a85b187591a94b5e7ffd___ @ 0x1800DCDB8 (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_Microsoft--Diagnostics--C.c)
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_J@Z @ 0x1800DCE30 (--0-$extent_type@$0-0@details@gsl@@QEAA@_J@Z.c)
 *     ??0PrivacyDataType@@QEAA@_K@Z @ 0x1800DCE58 (--0PrivacyDataType@@QEAA@_K@Z.c)
 *     ?HashData@Sha256Hasher@Diagnostics@Microsoft@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800DCE68 (-HashData@Sha256Hasher@Diagnostics@Microsoft@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gs.c)
 *     ?IsCertMicrosoftRoot@CertPinCache@Diagnostics@Microsoft@@AEAA_NAEBU_CERT_CONTEXT@@@Z @ 0x180146884 (-IsCertMicrosoftRoot@CertPinCache@Diagnostics@Microsoft@@AEAA_NAEBU_CERT_CONTEXT@@@Z.c)
 *     ??$emplace_back@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@?$vector@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@V?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@$$QEAU2345@@Z @ 0x180158A60 (--$emplace_back@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@-$vector@UCertHashAll.c)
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
  PrivacyDataType *v8; // rax
  Microsoft::Diagnostics::CertPinCache *v9; // rcx
  char IsCertMicrosoftRoot; // bl
  __int128 v12; // [rsp+20h] [rbp-40h] BYREF
  __int64 v13; // [rsp+30h] [rbp-30h]
  char v14; // [rsp+38h] [rbp-28h]
  unsigned __int64 v15[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+50h] [rbp-10h]
  __int64 v17; // [rsp+80h] [rbp+20h] BYREF
  char v18; // [rsp+88h] [rbp+28h] BYREF

  pbCertEncoded = a2->pbCertEncoded;
  gsl::details::extent_type<-1>::extent_type<-1>(&v12, a2->cbCertEncoded);
  if ( (__int64)v12 < 0
    || !pbCertEncoded && (_QWORD)v12
    || (*((_QWORD *)&v12 + 1) = pbCertEncoded) == 0LL && (_QWORD)v12 )
  {
    _o_terminate(v6, v5, v7);
  }
  else
  {
    Microsoft::Diagnostics::Sha256Hasher::HashData(this, v15, &v12);
    v8 = PrivacyDataType::PrivacyDataType((PrivacyDataType *)&v18, (unsigned __int64)v15);
    std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry_______lambda_069d0c367ed1a85b187591a94b5e7ffd___(
      &v17,
      *((_QWORD *)this + 12),
      *((_QWORD *)this + 13),
      *(_QWORD *)v8);
    if ( v17 != *((_QWORD *)this + 13) )
    {
      IsCertMicrosoftRoot = *(_BYTE *)(v17 + 24);
      goto LABEL_6;
    }
  }
  IsCertMicrosoftRoot = Microsoft::Diagnostics::CertPinCache::IsCertMicrosoftRoot(v9, a2);
  v12 = *(_OWORD *)v15;
  v13 = v16;
  *(_OWORD *)v15 = 0LL;
  v16 = 0LL;
  v14 = IsCertMicrosoftRoot;
  std::vector<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>::emplace_back<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>(
    (char *)this + 96,
    &v12);
  std::vector<unsigned char>::_Tidy((__int64 *)&v12);
LABEL_6:
  if ( v15[0] )
    std::_Deallocate<16,0>((char *)v15[0], (const struct std::nothrow_t *)(v16 - v15[0]));
  return IsCertMicrosoftRoot;
}
