/*
 * XREFs of CSimpleHashTable_unsigned_short_const_____ptr64_enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_566a5675442251a4593ca1b5ae59a662___ @ 0x1801C91DC
 * Callers:
 *     ?RuntimeClassInitialize@CApplicationDataCollection@DataPersistence@@QEAAJPEAV?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@@Z @ 0x1801C99FC (-RuntimeClassInitialize@CApplicationDataCollection@DataPersistence@@QEAAJPEAV-$CStringHashTable@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1800F9D58 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??$MakeAndInitialize@VCApplicationData@DataPersistence@@UIUnknown@@AEAPEBGAEAW4PERSISTED_APPLICATION_DATA_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@AEAPEBGAEAW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x1801C8FC8 (--$MakeAndInitialize@VCApplicationData@DataPersistence@@UIUnknown@@AEAPEBGAEAW4PERSISTED_APPLICA.c)
 */

__int64 __fastcall CSimpleHashTable_unsigned_short_const_____ptr64_enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_566a5675442251a4593ca1b5ae59a662___(
        _QWORD *a1,
        const unsigned __int16 **a2,
        int *a3)
{
  int v3; // eax
  void *v5; // r8
  _QWORD *v6; // rbx
  __int64 v7; // rdx
  __int64 *v8; // rcx
  int v10; // [rsp+38h] [rbp+10h] BYREF
  __int64 v11; // [rsp+40h] [rbp+18h] BYREF
  const unsigned __int16 *v12; // [rsp+48h] [rbp+20h] BYREF

  v3 = *a3;
  v11 = 0LL;
  v10 = v3;
  v12 = *a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  if ( (int)Microsoft::WRL::Details::MakeAndInitialize<DataPersistence::CApplicationData,IUnknown,unsigned short const * &,enum PERSISTED_APPLICATION_DATA_FLAGS &>(
              &v11,
              &v12,
              &v10) >= 0 )
  {
    v6 = (_QWORD *)*a1;
    v7 = v6[7];
    if ( v7 != v6[9]
      || (int)CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                (__int64)(v6 + 6),
                v7 + 1,
                v5) >= 0 )
    {
      ++v6[7];
      v8 = (__int64 *)(v6[6] + 8LL * v6[7] - 8);
      if ( v6[6] + 8LL * v6[7] != 8 )
      {
        *v8 = v11;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v8);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return 1LL;
}
