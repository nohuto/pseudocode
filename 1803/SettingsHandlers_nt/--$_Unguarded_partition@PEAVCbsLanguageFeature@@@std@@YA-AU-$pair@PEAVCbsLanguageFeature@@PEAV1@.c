/*
 * XREFs of ??$_Unguarded_partition@PEAVCbsLanguageFeature@@@std@@YA?AU?$pair@PEAVCbsLanguageFeature@@PEAV1@@0@PEAVCbsLanguageFeature@@0@Z @ 0x180160BD4
 * Callers:
 *     ??$_Sort@PEAVCbsLanguageFeature@@_J@std@@YAXPEAVCbsLanguageFeature@@0_J@Z @ 0x180160A04 (--$_Sort@PEAVCbsLanguageFeature@@_J@std@@YAXPEAVCbsLanguageFeature@@0_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A850 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ??$_Median@PEAVCbsLanguageFeature@@@std@@YAXPEAVCbsLanguageFeature@@00@Z @ 0x180160470 (--$_Median@PEAVCbsLanguageFeature@@@std@@YAXPEAVCbsLanguageFeature@@00@Z.c)
 *     ??0CbsLanguageFeature@@QEAA@$$QEAV0@@Z @ 0x180161B08 (--0CbsLanguageFeature@@QEAA@$$QEAV0@@Z.c)
 *     ??1CbsLanguageFeature@@QEAA@XZ @ 0x18016227C (--1CbsLanguageFeature@@QEAA@XZ.c)
 *     ??4CbsLanguageFeature@@QEAAAEAV0@$$QEAV0@@Z @ 0x180162670 (--4CbsLanguageFeature@@QEAAAEAV0@$$QEAV0@@Z.c)
 *     ??MCbsLanguageFeature@@QEBA_NAEBV0@@Z @ 0x18016273C (--MCbsLanguageFeature@@QEBA_NAEBV0@@Z.c)
 */

unsigned __int64 *__fastcall std::_Unguarded_partition<CbsLanguageFeature *>(
        unsigned __int64 *a1,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  unsigned __int64 v3; // rdi
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // r13
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rdx
  bool v12; // zf
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rdi
  unsigned __int64 *result; // rax
  __int64 v20; // [rsp+30h] [rbp-40h] BYREF
  void *v21; // [rsp+38h] [rbp-38h] BYREF

  v3 = a2;
  v5 = a2 + 48 * ((__int64)(a3 - a2) / 96);
  std::_Median<CbsLanguageFeature *>(v3, v3 + 48 * ((__int64)(a3 - a2) / 96), a3 - 48);
  v6 = v5 + 48;
  if ( v3 < v5 )
  {
    do
    {
      v7 = v5 - 48;
      if ( (unsigned __int8)CbsLanguageFeature::operator<(v5 - 48, v5) )
        break;
      if ( (unsigned __int8)CbsLanguageFeature::operator<(v5, v5 - 48) )
        break;
      v5 -= 48LL;
    }
    while ( v3 < v7 );
  }
  while ( v6 < a3
       && !(unsigned __int8)CbsLanguageFeature::operator<(v6, v5)
       && !(unsigned __int8)CbsLanguageFeature::operator<(v5, v6) )
    v6 += 48LL;
  v8 = v6;
  v9 = v5;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( v8 < a3 )
      {
        if ( (unsigned __int8)CbsLanguageFeature::operator<(v5, v8) )
          goto LABEL_14;
        if ( !(unsigned __int8)CbsLanguageFeature::operator<(v8, v5) )
        {
          v10 = v6;
          v11 = v6;
          v6 += 48LL;
          CbsLanguageFeature::CbsLanguageFeature(&v20, v11);
          CbsLanguageFeature::operator=(v10, v8);
          CbsLanguageFeature::operator=(v8, &v20);
          std::wstring::_Tidy(&v21, 1, 0LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
          goto LABEL_14;
        }
      }
      v12 = v9 == v3;
      if ( v9 > v3 )
      {
        v13 = v9 - 48;
        do
        {
          if ( !(unsigned __int8)CbsLanguageFeature::operator<(v13, v5) )
          {
            if ( (unsigned __int8)CbsLanguageFeature::operator<(v5, v13) )
              break;
            v5 -= 48LL;
            CbsLanguageFeature::CbsLanguageFeature(&v20, v5);
            CbsLanguageFeature::operator=(v5, v13);
            CbsLanguageFeature::operator=(v13, &v20);
            CbsLanguageFeature::~CbsLanguageFeature((CbsLanguageFeature *)&v20);
          }
          v9 -= 48LL;
          v13 -= 48LL;
        }
        while ( v3 < v9 );
        v12 = v9 == v3;
      }
      if ( v12 )
        break;
      v9 -= 48LL;
      if ( v8 == a3 )
      {
        v5 -= 48LL;
        if ( v9 != v5 )
        {
          CbsLanguageFeature::CbsLanguageFeature(&v20, v9);
          CbsLanguageFeature::operator=(v9, v5);
          CbsLanguageFeature::operator=(v5, &v20);
          CbsLanguageFeature::~CbsLanguageFeature((CbsLanguageFeature *)&v20);
        }
        v6 -= 48LL;
        CbsLanguageFeature::CbsLanguageFeature(&v20, v5);
        CbsLanguageFeature::operator=(v5, v6);
        CbsLanguageFeature::operator=(v6, &v20);
        CbsLanguageFeature::~CbsLanguageFeature((CbsLanguageFeature *)&v20);
      }
      else
      {
        CbsLanguageFeature::CbsLanguageFeature(&v20, v8);
        CbsLanguageFeature::operator=(v8, v9);
        CbsLanguageFeature::operator=(v9, &v20);
        CbsLanguageFeature::~CbsLanguageFeature((CbsLanguageFeature *)&v20);
LABEL_14:
        v8 += 48LL;
      }
    }
    if ( v8 == a3 )
      break;
    if ( v6 != v8 )
    {
      CbsLanguageFeature::CbsLanguageFeature(&v20, v5);
      CbsLanguageFeature::operator=(v5, v6);
      CbsLanguageFeature::operator=(v6, &v20);
      CbsLanguageFeature::~CbsLanguageFeature((CbsLanguageFeature *)&v20);
    }
    v14 = v5;
    v15 = v5;
    v16 = v8;
    v6 += 48LL;
    v5 += 48LL;
    v8 += 48LL;
    CbsLanguageFeature::CbsLanguageFeature(&v20, v15);
    CbsLanguageFeature::operator=(v14, v16);
    CbsLanguageFeature::operator=(v16, &v20);
    CbsLanguageFeature::~CbsLanguageFeature((CbsLanguageFeature *)&v20);
    v3 = a2;
  }
  result = a1;
  *a1 = v5;
  a1[1] = v6;
  return result;
}
