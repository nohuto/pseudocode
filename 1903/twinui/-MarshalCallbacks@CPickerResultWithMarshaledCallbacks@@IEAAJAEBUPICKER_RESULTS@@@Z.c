/*
 * XREFs of ?MarshalCallbacks@CPickerResultWithMarshaledCallbacks@@IEAAJAEBUPICKER_RESULTS@@@Z @ 0x1803400E4
 * Callers:
 *     ?Initialize@CUpdateFilesAsyncVectorViewResult@@QEAAJAEBUPICKER_RESULTS@@@Z @ 0x180340054 (-Initialize@CUpdateFilesAsyncVectorViewResult@@QEAAJAEBUPICKER_RESULTS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x1800601D0 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18011B9DC (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerResultWithMarshaledCallbacks::MarshalCallbacks(
        CPickerResultWithMarshaledCallbacks *this,
        const PICKER_RESULTS *results,
        BUCKET **a3)
{
  CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *> > *p_marshalCallbacks; // rdi
  int v5; // ebx
  BUCKET **v6; // r8
  __int64 i; // rsi
  IStreamedFileDataRequestedCallback *v8; // rdx
  unsigned __int64 celem; // rdx
  CMarshaledInterface *v10; // rdx
  MARSHAL_KIND v12; // [rsp+50h] [rbp+8h] BYREF
  CMarshaledInterface marshalCallback; // [rsp+58h] [rbp+10h] BYREF
  IUnknown *v14; // [rsp+60h] [rbp+18h] BYREF

  p_marshalCallbacks = (CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *> > *)&this->_marshalCallbacks;
  v5 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
         (CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *> > *)&this->_marshalCallbacks,
         results->cCallbacks,
         a3);
  for ( i = 0LL; v5 >= 0; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= results->cCallbacks )
      break;
    marshalCallback.m_marshal.ptr_ = 0LL;
    v8 = results->ppCallbacks[i];
    if ( v8 )
    {
      v12 = MK_WEAK;
      v14 = v8;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&marshalCallback);
      v5 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
             &marshalCallback.m_marshal.ptr_,
             &GUID_fd1cd0ec_09b7_43e3_845d_69f6b4b02922,
             &v14,
             &v12);
    }
    if ( v5 >= 0 )
    {
      v5 = 0;
      celem = p_marshalCallbacks->_celem;
      if ( celem != p_marshalCallbacks->_celemCapacity
        || (v5 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                   p_marshalCallbacks,
                   celem + 1,
                   v6),
            v5 >= 0) )
      {
        v10 = (CMarshaledInterface *)&p_marshalCallbacks->_parray[p_marshalCallbacks->_celem++];
        if ( v10 )
        {
          v10->m_marshal.ptr_ = 0LL;
          if ( v10 != &marshalCallback )
          {
            v10->m_marshal.ptr_ = marshalCallback.m_marshal.ptr_;
            marshalCallback.m_marshal.ptr_ = 0LL;
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&marshalCallback);
  }
  return (unsigned int)v5;
}
