/*
 * XREFs of ??_GCRawTouchProcessor@@EEAAPEAXI@Z @ 0x180011170
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RemoveAll@?$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V?$CDefaultHashPolicy@PEAX@@V?$CDefaultKeyCompare@PEAX@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1800113F4 (-RemoveAll@-$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V-$CDefaultHashPolicy@PEAX@.c)
 *     CSimpleHashTable_void_____ptr64_CRawTouchProcessor::DeviceInfo_____ptr64_CDefaultHashPolicy_void_____ptr64__CDefaultKeyCompare_void_____ptr64__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_ccacb85ef3a0b5df781a871d558acd95___ @ 0x1803412FC (CSimpleHashTable_void_____ptr64_CRawTouchProcessor--DeviceInfo_____ptr64_CDefaultHashPolicy_void.c)
 */

CRawTouchProcessor *__fastcall CRawTouchProcessor::`scalar deleting destructor'(CRawTouchProcessor *this, __int64 a2)
{
  char v2; // bp
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v8; // rdi
  __int64 v9; // rax
  char v10; // [rsp+48h] [rbp+10h] BYREF

  v2 = a2;
  *(_QWORD *)this = &CRawTouchProcessor::`vftable'{for `Microsoft::WRL::Details::Selector<CWRLObjectWithSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IRawTouchProcessor>>'};
  *((_QWORD *)this + 3) = &CRawTouchProcessor::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRawTouchProcessor>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IRawTouchProcessor>>'};
  v10 = 0;
  v4 = 1LL;
  if ( *((_QWORD *)this + 7) )
  {
    v8 = 0LL;
    do
    {
      if ( (unsigned int)v8 >= *((_DWORD *)this + 11) )
        break;
      v9 = *((_QWORD *)this + 7);
      if ( *(_DWORD *)(v9 + 24 * v8) == 1 )
        v4 = (unsigned int)CSimpleHashTable_void_____ptr64_CRawTouchProcessor::DeviceInfo_____ptr64_CDefaultHashPolicy_void_____ptr64__CDefaultKeyCompare_void_____ptr64__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_ccacb85ef3a0b5df781a871d558acd95___(
                             &v10,
                             v9 + 8 + 24 * v8,
                             v9 + 16 + 24 * v8);
      v8 = (unsigned int)(v8 + 1);
    }
    while ( (_DWORD)v4 );
  }
  CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
    (char *)this + 40,
    a2,
    v4);
  CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
    (char *)this + 40,
    v5,
    v6);
  *((_DWORD *)this + 9) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
