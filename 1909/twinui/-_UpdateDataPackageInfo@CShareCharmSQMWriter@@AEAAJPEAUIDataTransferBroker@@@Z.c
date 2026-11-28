/*
 * XREFs of ?_UpdateDataPackageInfo@CShareCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z @ 0x1803AA2C4
 * Callers:
 *     ?WritePrimaryStream@CShareCharmSQMWriter@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x1803AA070 (-WritePrimaryStream@CShareCharmSQMWriter@@UEAAJPEAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18003D61C (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$?0$0BD@@StringReference@Internal@Windows@@QEAA@AEAY0BD@$$CBG@Z @ 0x18008A218 (--$-0$0BD@@StringReference@Internal@Windows@@QEAA@AEAY0BD@$$CBG@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@@?$ComPtr@UIDataPackage@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180395E38 (--$As@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@@-$ComPtr@UIDataPackage@DataTrans.c)
 *     ?GetNonDelayRenderedStorageItems@@YAJPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@PEAPEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@4@PEAI@Z @ 0x180396168 (-GetNonDelayRenderedStorageItems@@YAJPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@PEA.c)
 */

__int64 __fastcall CShareCharmSQMWriter::_UpdateDataPackageInfo(
        CShareCharmSQMWriter *this,
        struct IDataTransferBroker *a2)
{
  signed int v4; // edi
  __int64 v5; // rbx
  HSTRING *v6; // rax
  unsigned int v7; // ebx
  __int64 v8; // rcx
  _WORD *v9; // rax
  __int64 v10; // rax
  char *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  signed __int64 v14; // rax
  __int16 v15; // r9
  char *v16; // rax
  char v18[8]; // [rsp+20h] [rbp-60h] BYREF
  __int64 v19; // [rsp+28h] [rbp-58h] BYREF
  __int64 (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-50h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-48h] BYREF
  int v22; // [rsp+40h] [rbp-40h] BYREF
  __int64 v23; // [rsp+48h] [rbp-38h] BYREF
  HSTRING string; // [rsp+50h] [rbp-30h] BYREF
  __int64 v25; // [rsp+58h] [rbp-28h]
  __int64 v26; // [rsp+60h] [rbp-20h]

  *((_DWORD *)this + 31) = 0;
  v20 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  v4 = (*(__int64 (__fastcall **)(struct IDataTransferBroker *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)a2 + 112LL))(
         a2,
         &v20);
  if ( v4 >= 0 )
  {
    v23 = 0LL;
    v4 = Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackage>::As<Windows::ApplicationModel::DataTransfer::IDataPackageView>(
           &v20,
           &v23);
    if ( v4 >= 0 )
    {
      v5 = v23;
      v18[0] = 0;
      v6 = Windows::Internal::StringReference::StringReference(&string, L"Shell IDList Array");
      if ( (*(int (__fastcall **)(__int64, HSTRING, char *))(*(_QWORD *)v5 + 80LL))(v5, *v6, v18) >= 0 && v18[0] )
      {
        SystemTimeAsFileTime = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&SystemTimeAsFileTime);
        if ( (int)GetNonDelayRenderedStorageItems(v20, (__int64 *)&SystemTimeAsFileTime, &v22) >= 0 )
          *((_DWORD *)this + 31) = v22;
        v4 = (*(__int64 (__fastcall **)(struct IDataTransferBroker *, __int64 *))(*(_QWORD *)a2 + 88LL))(a2, &v19);
        if ( v4 >= 0 )
        {
          v7 = 0;
          *((_WORD *)this + 64) = 0;
          do
          {
            if ( v7 >= (int)v19 - 1 )
              break;
            string = 0LL;
            v25 = 0LL;
            v26 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&string);
            v25 = -1LL;
            v26 = -1LL;
            v4 = (*(__int64 (__fastcall **)(struct IDataTransferBroker *, _QWORD, HSTRING *))(*(_QWORD *)a2 + 96LL))(
                   a2,
                   v7,
                   &string);
            if ( v4 >= 0 )
            {
              v4 = StringCchCatW((unsigned __int16 *)this + 64, 128LL, (size_t *)string);
              if ( v4 >= 0 )
              {
                v8 = 128LL;
                v9 = (_WORD *)((char *)this + 128);
                do
                {
                  if ( !*v9 )
                    break;
                  ++v9;
                  --v8;
                }
                while ( v8 );
                v4 = v8 == 0 ? 0x80070057 : 0;
                v10 = v8 ? 128 - v8 : 0LL;
                if ( v8 )
                {
                  v11 = (char *)this + 2 * v10 + 128;
                  v12 = 128 - v10;
                  if ( v10 != 128 )
                  {
                    v13 = 2147483646LL;
                    v14 = (char *)L";" - v11;
                    do
                    {
                      if ( !v13 )
                        break;
                      v15 = *(_WORD *)&v11[v14];
                      if ( !v15 )
                        break;
                      *(_WORD *)v11 = v15;
                      --v13;
                      v11 += 2;
                      --v12;
                    }
                    while ( v12 );
                  }
                  v16 = v11 - 2;
                  if ( v12 )
                    v16 = v11;
                  v4 = v12 == 0 ? 0x8007007A : 0;
                  *(_WORD *)v16 = 0;
                }
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&string);
            ++v7;
          }
          while ( v4 >= 0 );
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&SystemTimeAsFileTime);
      }
      if ( v4 >= 0 )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        *((_DWORD *)this + 96) = SystemTimeAsFileTime.dwLowDateTime;
        v19 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
        v4 = (**v20)(v20, &GUID_9f44d871_ea02_43b3_8299_036c315b16d0, &v19);
        if ( v4 >= 0 )
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v19 + 56LL))(
            v19,
            1LL,
            *((unsigned int *)this + 96));
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  return (unsigned int)v4;
}
