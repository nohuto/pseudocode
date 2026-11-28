/*
 * XREFs of ?Compare@CBackstackAppSort@@QEBAHAEBV?$ComPtr@UIUnknown@@@WRL@Microsoft@@0@Z @ 0x18017B11C
 * Callers:
 *     ??$_MergeSort@VCBackstackAppSort@@@?$CTSimpleArray@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@@@QEAAXAEBVCBackstackAppSort@@_K1@Z @ 0x18017AB00 (--$_MergeSort@VCBackstackAppSort@@@-$CTSimpleArray@V-$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0P.c)
 *     ??$_MergeThem@VCBackstackAppSort@@@?$CTSimpleArray@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@@@QEAAXAEBVCBackstackAppSort@@_K1@Z @ 0x18017AC1C (--$_MergeThem@VCBackstackAppSort@@@-$CTSimpleArray@V-$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIBackstackApp@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@Details@12@@Z @ 0x18017AABC (--$As@UIBackstackApp@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIBacksta.c)
 *     ?_CompareTimestamp@CBackstackAppSort@@IEBAHPEAUIBackstackApp@@0@Z @ 0x18017BFF0 (-_CompareTimestamp@CBackstackAppSort@@IEBAHPEAUIBackstackApp@@0@Z.c)
 */

__int64 __fastcall CBackstackAppSort::Compare(
        CBackstackAppSort *this,
        Microsoft::WRL::ComPtr<IUnknown> *spunk1,
        Microsoft::WRL::ComPtr<IUnknown> *spunk2)
{
  unsigned int v3; // ebx
  CBackstackAppSort *v5; // rcx
  Microsoft::WRL::ComPtr<IBackstackApp> spItem2; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IBackstackApp> spItem1; // [rsp+48h] [rbp+20h] BYREF

  v3 = 0;
  spItem1.ptr_ = 0LL;
  spItem2.ptr_ = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IBackstackApp>(
              spunk1,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IBackstackApp> >)&spItem1) >= 0
    && (int)Microsoft::WRL::ComPtr<IUnknown>::As<IBackstackApp>(
              spunk2,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IBackstackApp> >)&spItem2) >= 0 )
  {
    v3 = CBackstackAppSort::_CompareTimestamp(v5, spItem1.ptr_, spItem2.ptr_);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spItem2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spItem1);
  return v3;
}
