/*
 * XREFs of ?_IsSupportedRecognizerInstalled@CHandWritingData@@AEAAJPEBG@Z @ 0x180146690
 * Callers:
 *     ?_Initialize@CHandWritingData@@AEAAJPEBG@Z @ 0x1801464EC (-_Initialize@CHandWritingData@@AEAAJPEBG@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180011AF0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CHandWritingData::_IsSupportedRecognizerInstalled(
        CHandWritingData *this,
        unsigned __int16 *a2,
        unsigned int a3)
{
  HSTRING_HEADER *v4; // rax
  HRESULT v5; // ebx
  unsigned int i; // esi
  LPVOID v7; // rbx
  __int64 (__fastcall *v8)(LPVOID, _QWORD, __int64 *); // rdi
  __int64 v9; // rdi
  SAFEARRAY *parray; // rcx
  char v11; // al
  __int16 *v12; // r8
  int v14; // [rsp+38h] [rbp-19h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-11h] BYREF
  __int64 v16; // [rsp+48h] [rbp-9h] BYREF
  unsigned __int16 v17; // [rsp+50h] [rbp-1h] BYREF
  void *ppvData[2]; // [rsp+58h] [rbp+7h] BYREF
  VARIANTARG pvarg; // [rsp+68h] [rbp+17h] BYREF

  ppvData[1] = (void *)-2LL;
  ppv = a2;
  v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((HSTRING_HEADER *)&pvarg, (const WCHAR **)&ppv, a3);
  if ( (int)LcidFromBcp47(v4[1].Reserved.Reserved1, &v17) < 0 )
  {
    return 0;
  }
  else
  {
    ppv = 0LL;
    v16 = 0LL;
    v14 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( CoCreateInstance(&CLSID_InkRecognizers, 0LL, 0x17u, &GUID_9ccc4f12_b0b7_4a8b_bf58_4aeca4e8cefd, &ppv) < 0 )
    {
      v5 = 0;
    }
    else
    {
      v5 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv + 56LL))(ppv, &v14);
      for ( i = 0; (int)i < v14; ++i )
      {
        if ( v5 < 0 || *((_BYTE *)this + 2048) )
          break;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        v7 = ppv;
        v8 = *(__int64 (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)ppv + 80LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        v5 = v8(v7, i, &v16);
        VariantInit(&pvarg);
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(__int64, VARIANTARG *))(*(_QWORD *)v16 + 80LL))(v16, &pvarg);
          if ( v5 >= 0 && (pvarg.vt & 0x2000) != 0 && pvarg.llVal && *(_DWORD *)(pvarg.llVal + 24) )
          {
            v9 = 0LL;
            v5 = SafeArrayAccessData(pvarg.parray, ppvData);
            parray = pvarg.parray;
            if ( v5 >= 0 && *(_DWORD *)(pvarg.llVal + 24) )
            {
              v11 = *((_BYTE *)this + 2048);
              v12 = (__int16 *)ppvData[0];
              do
              {
                if ( v11 )
                  break;
                v11 = v12[v9] == v17;
                *((_BYTE *)this + 2048) = v11;
                v9 = (unsigned int)(v9 + 1);
              }
              while ( (unsigned int)v9 < parray->rgsabound[0].cElements );
            }
            SafeArrayUnaccessData(parray);
          }
        }
        VariantClear(&pvarg);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  return (unsigned int)v5;
}
