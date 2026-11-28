/*
 * XREFs of ?CreateInstance@?$CComObject@VCTrustedCertificateList@@@ATL@@SAJPEAPEAV12@@Z @ 0x180206D98
 * Callers:
 *     ?CreateInstance@CTrustedCertificateList@@SAJPEAPEAUITrustedCertificateListInternal@@@Z @ 0x180206EBC (-CreateInstance@CTrustedCertificateList@@SAJPEAPEAUITrustedCertificateListInternal@@@Z.c)
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x180011D30 (-Init@CComCriticalSection@ATL@@QEAAJXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180018CF4 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ??0CTrustedCertificateList@@QEAA@XZ @ 0x18020691C (--0CTrustedCertificateList@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ATL::CComObject<CTrustedCertificateList>::CreateInstance(CTrustedCertificateList **a1)
{
  CTrustedCertificateList **v1; // r14
  unsigned int v3; // esi
  CTrustedCertificateList *v4; // rax
  CTrustedCertificateList *v5; // rbx
  int v6; // eax
  CTrustedCertificateList *v8; // [rsp+70h] [rbp+18h]

  v1 = a1;
  if ( !a1 )
    return 2147500035LL;
  try
  {
    *a1 = 0LL;
    v3 = -2147024882;
    v4 = (CTrustedCertificateList *)operator new(0x60uLL);
    v5 = v4;
    if ( v4 )
    {
      CTrustedCertificateList::CTrustedCertificateList(v4);
      *(_QWORD *)v5 = &ATL::CComObject<CTrustedCertificateList>::`vftable';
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
      (*(void (__fastcall **)(CTrustedCertificateList *, __int64))(*(_QWORD *)v5 + 48LL))(v5, 1LL);
      v5 = 0LL;
    }
  }
  *v1 = v5;
  return v3;
}
