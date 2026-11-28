/*
 * XREFs of ??$_MergeThem@VCBackstackAppSort@@@?$CTSimpleArray@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@@@QEAAXAEBVCBackstackAppSort@@_K1@Z @ 0x18017AC1C
 * Callers:
 *     ??$_MergeSort@VCBackstackAppSort@@@?$CTSimpleArray@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@@@QEAAXAEBVCBackstackAppSort@@_K1@Z @ 0x18017AB00 (--$_MergeSort@VCBackstackAppSort@@@-$CTSimpleArray@V-$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     memcpy_0 @ 0x1800B027B (memcpy_0.c)
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 *     ?Compare@CBackstackAppSort@@QEBAHAEBV?$ComPtr@UIUnknown@@@WRL@Microsoft@@0@Z @ 0x18017B11C (-Compare@CBackstackAppSort@@QEBAHAEBV-$ComPtr@UIUnknown@@@WRL@Microsoft@@0@Z.c)
 */

void __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<IBackstackApp>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IBackstackApp>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IBackstackApp>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IBackstackApp>>>::_MergeThem<CBackstackAppSort>(
        CTSimpleArray<Microsoft::WRL::ComPtr<IBackstackApp>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IBackstackApp> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IBackstackApp> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IBackstackApp> > > *this,
        CRefCountedObject<CAutoHandle<HBITMAP__ *> > *iFirst,
        unsigned __int64 cElems,
        unsigned __int64 tcompare)
{
  unsigned __int64 v5; // rbp
  size_t v6; // rbx
  Microsoft::WRL::ComPtr<IBackstackApp> *v7; // r13
  __int64 v8; // rsi
  CRefCountedObject<CAutoHandle<HBITMAP__ *> > **v9; // r15
  unsigned __int64 v10; // r12
  char v11; // di
  CBackstackAppSort *v12; // rcx
  bool v13; // bl
  Microsoft::WRL::ComPtr<IBackstackApp> *v14; // rcx
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v15; // [rsp+70h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v16; // [rsp+78h] [rbp+10h] BYREF
  __int64 v17; // [rsp+80h] [rbp+18h]
  unsigned __int64 v18; // [rsp+88h] [rbp+20h]

  v18 = tcompare;
  v16.ptr_ = iFirst;
  v5 = tcompare >> 1;
  v6 = tcompare >> 1;
  v7 = &this->_parray[cElems];
  memcpy_0(this->_parrayT, v7, v6 * 8);
  v8 = 0LL;
  v9 = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > **)&v7[v6];
  v17 = 0LL;
  v10 = v5;
  v11 = 0;
  do
  {
    v15.ptr_ = *v9;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v15);
    v16.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)this->_parrayT[v8].ptr_;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v16);
    v13 = CBackstackAppSort::Compare(
            v12,
            (const Microsoft::WRL::ComPtr<IUnknown> *)&v16,
            (const Microsoft::WRL::ComPtr<IUnknown> *)&v15) > 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v15);
    v14 = &v7[v17];
    v16.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)++v17;
    if ( v13 )
    {
      memmove_0(v14, v9, 8uLL);
      ++v10;
      ++v9;
      if ( v10 == v18 )
      {
        memcpy_0(&v7[(__int64)v16.ptr_], &this->_parrayT[v8], 8 * (v18 - (unsigned __int64)v16.ptr_));
        v11 = 1;
      }
    }
    else
    {
      memmove_0(v14, &this->_parrayT[v8++], 8uLL);
      if ( v8 == v5 )
        v11 = 1;
    }
  }
  while ( !v11 );
}
