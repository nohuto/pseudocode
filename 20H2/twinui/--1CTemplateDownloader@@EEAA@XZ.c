/*
 * XREFs of ??1CTemplateDownloader@@EEAA@XZ @ 0x18019A738
 * Callers:
 *     ??_ECTemplateDownloader@@EEAAPEAXI@Z @ 0x18019AF50 (--_ECTemplateDownloader@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B2C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18009D1F4 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CTemplateDownloader::~CTemplateDownloader(CTemplateDownloader *this)
{
  void *v2; // rcx
  unsigned __int64 v3; // rdi
  unsigned __int64 v4; // rsi
  void *v5; // rcx
  unsigned __int64 v6; // rsi
  unsigned __int64 i; // rbp
  unsigned __int64 j; // rbp
  unsigned __int64 k; // rbp
  unsigned __int64 m; // rbp

  *(_QWORD *)this = &CTemplateDownloader::`vftable';
  v2 = (void *)*((_QWORD *)this + 42);
  v3 = 0LL;
  if ( v2 )
  {
    v4 = 0LL;
    if ( *((_QWORD *)this + 43) )
    {
      do
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*((_QWORD *)this + 42) + 8 * v4++));
      while ( v4 < *((_QWORD *)this + 43) );
      v2 = (void *)*((_QWORD *)this + 42);
    }
    CoTaskMemFree(v2);
    *((_QWORD *)this + 42) = 0LL;
  }
  *((_QWORD *)this + 43) = 0LL;
  *((_QWORD *)this + 45) = 0LL;
  v5 = (void *)*((_QWORD *)this + 38);
  if ( v5 )
  {
    v6 = 0LL;
    if ( *((_QWORD *)this + 39) )
    {
      do
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*((_QWORD *)this + 38) + 8 * v6++));
      while ( v6 < *((_QWORD *)this + 39) );
      v5 = (void *)*((_QWORD *)this + 38);
    }
    CoTaskMemFree(v5);
    *((_QWORD *)this + 38) = 0LL;
  }
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  for ( i = 0LL; i < *((_QWORD *)this + 35); ++i )
    CoTaskMemFree(*(LPVOID *)(*((_QWORD *)this + 34) + 8 * i));
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 272);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 272);
  for ( j = 0LL; j < *((_QWORD *)this + 31); ++j )
    CoTaskMemFree(*(LPVOID *)(*((_QWORD *)this + 30) + 8 * j));
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 240);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 240);
  for ( k = 0LL; k < *((_QWORD *)this + 27); ++k )
    CoTaskMemFree(*(LPVOID *)(*((_QWORD *)this + 26) + 8 * k));
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 208);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 208);
  for ( m = 0LL; m < *((_QWORD *)this + 23); ++m )
    CoTaskMemFree(*(LPVOID *)(*((_QWORD *)this + 22) + 8 * m));
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 176);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 176);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 128);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 104);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 80);
  if ( *((_QWORD *)this + 7) )
  {
    do
      CoTaskMemFree(*(LPVOID *)(*((_QWORD *)this + 6) + 8 * v3++));
    while ( v3 < *((_QWORD *)this + 7) );
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 48);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 48);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
  *((_DWORD *)this + 3) = -1073741823;
}
