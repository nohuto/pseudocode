/*
 * XREFs of ?CreateInstance@?$CComObject@VCTrustedCertificate@@@ATL@@SAJPEAPEAV12@@Z @ 0x1802098E8
 * Callers:
 *     ?CreateInstance@CTrustedCertificate@@SAJPEBUOPERATOR_TRUSTED_CERTIFICATE@@PEAPEAUITrustedCertificate@@@Z @ 0x180209A0C (-CreateInstance@CTrustedCertificate@@SAJPEBUOPERATOR_TRUSTED_CERTIFICATE@@PEAPEAUITrustedCertifi.c)
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x180011DE0 (-Init@CComCriticalSection@ATL@@QEAAJXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180018D54 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ??0CTrustedCertificate@@QEAA@XZ @ 0x1802095F4 (--0CTrustedCertificate@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ATL::CComObject<CTrustedCertificate>::CreateInstance(CTrustedCertificate **a1)
{
  CTrustedCertificate **v1; // r14
  unsigned int v3; // esi
  CTrustedCertificate *v4; // rax
  CTrustedCertificate *v5; // rbx
  int v6; // eax
  CTrustedCertificate *v8; // [rsp+70h] [rbp+18h]

  v1 = a1;
  if ( !a1 )
    return 2147500035LL;
  try
  {
    *a1 = 0LL;
    v3 = -2147024882;
    v4 = (CTrustedCertificate *)operator new(0x50uLL);
    v5 = v4;
    if ( v4 )
    {
      CTrustedCertificate::CTrustedCertificate(v4);
      *(_QWORD *)v5 = &ATL::CComObject<CTrustedCertificate>::`vftable';
      (*(void (__fastcall **)(struct ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 8LL))(ATL::_pAtlModule);
    }
    else
    {
      v5 = 0LL;
    }
    v8 = v5;
  }
  catch ( ... )
  {
    v1 = a1;
    v3 = -2147024882;
    v5 = v8;
  }
  if ( v5 )
  {
    v6 = ATL::CComCriticalSection::Init((_RTL_CRITICAL_SECTION *)((char *)v5 + 16));
    if ( v6 >= 0 )
    {
      *((_BYTE *)v5 + 56) = 1;
      v6 = 0;
    }
    v3 = 0;
    if ( v6 < 0 )
      v3 = v6;
    if ( v3 )
    {
      (*(void (__fastcall **)(CTrustedCertificate *, __int64))(*(_QWORD *)v5 + 40LL))(v5, 1LL);
      v5 = 0LL;
    }
  }
  *v1 = v5;
  return v3;
}
