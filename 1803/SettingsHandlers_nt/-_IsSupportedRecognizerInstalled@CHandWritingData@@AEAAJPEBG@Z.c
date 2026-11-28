/*
 * XREFs of ?_IsSupportedRecognizerInstalled@CHandWritingData@@AEAAJPEBG@Z @ 0x18016E668
 * Callers:
 *     ?_Initialize@CHandWritingData@@AEAAJPEBG@Z @ 0x18016E4F8 (-_Initialize@CHandWritingData@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CHandWritingData::_IsSupportedRecognizerInstalled(CHandWritingData *this, const WCHAR *a2)
{
  HRESULT v4; // ebx
  unsigned int i; // esi
  LPVOID v6; // rbx
  __int64 v7; // rdi
  SAFEARRAY *parray; // rcx
  const WCHAR *StringRawBuffer; // rax
  LPVOID ppv; // [rsp+30h] [rbp-40h] BYREF
  HSTRING string; // [rsp+38h] [rbp-38h] BYREF
  void *ppvData[2]; // [rsp+40h] [rbp-30h] BYREF
  VARIANTARG pvarg; // [rsp+50h] [rbp-20h] BYREF
  int v15; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v16; // [rsp+B8h] [rbp+48h] BYREF

  ppvData[1] = (void *)-2LL;
  ppv = 0LL;
  v16 = 0LL;
  v15 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( CoCreateInstance(&CLSID_InkRecognizers, 0LL, 0x17u, &GUID_9ccc4f12_b0b7_4a8b_bf58_4aeca4e8cefd, &ppv) < 0 )
  {
    v4 = 0;
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv + 56LL))(ppv, &v15);
    for ( i = 0; (int)i < v15; ++i )
    {
      if ( v4 < 0 || *((_BYTE *)this + 2048) )
        break;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      v6 = ppv;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      v4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)v6 + 80LL))(v6, i, &v16);
      VariantInit(&pvarg);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, VARIANTARG *))(*(_QWORD *)v16 + 80LL))(v16, &pvarg);
        if ( v4 >= 0 && (pvarg.vt & 0x2000) != 0 && pvarg.llVal && *(_DWORD *)(pvarg.llVal + 24) )
        {
          v7 = 0LL;
          v4 = SafeArrayAccessData(pvarg.parray, ppvData);
          parray = pvarg.parray;
          if ( v4 >= 0 && *(_DWORD *)(pvarg.llVal + 24) )
          {
            do
            {
              if ( *((_BYTE *)this + 2048) )
                break;
              string = 0LL;
              WindowsDeleteString(0LL);
              string = 0LL;
              if ( (int)Bcp47FromLcid((unsigned int)*((__int16 *)ppvData[0] + v7), &string) >= 0 )
              {
                StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                *((_BYTE *)this + 2048) = CompareStringOrdinal(a2, -1, StringRawBuffer, -1, 1) == 2;
              }
              v7 = (unsigned int)(v7 + 1);
              if ( string )
                WindowsDeleteString(string);
              parray = pvarg.parray;
            }
            while ( (unsigned int)v7 < *(_DWORD *)(pvarg.llVal + 24) );
          }
          SafeArrayUnaccessData(parray);
        }
      }
      VariantClear(&pvarg);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v4;
}
