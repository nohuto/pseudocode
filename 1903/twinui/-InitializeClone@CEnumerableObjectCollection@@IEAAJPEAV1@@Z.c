/*
 * XREFs of ?InitializeClone@CEnumerableObjectCollection@@IEAAJPEAV1@@Z @ 0x180168994
 * Callers:
 *     ?Clone@CEnumerableObjectCollection@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016791C (-Clone@CEnumerableObjectCollection@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000AC68 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumerableObjectCollection::InitializeClone(
        CEnumerableObjectCollection *this,
        CEnumerableObjectCollection *peocNew,
        Microsoft::WRL::ComPtr<IGITCookieObject> *a3)
{
  __int64 celem_low; // rdi
  CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject> > > *p_spaObjects; // rsi
  int iGrowBy; // eax
  HRESULT v8; // ebx
  Microsoft::WRL::ComPtr<IGITCookieObject> *v9; // r8
  __int64 v10; // r15
  __int64 v11; // rdi
  IUnknown *v12; // r14
  unsigned __int64 celem; // rdx
  Microsoft::WRL::ComPtr<IGITCookieObject> *v14; // rcx

  celem_low = SLODWORD(this->_spaObjects._celem);
  p_spaObjects = (CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject> > > *)&peocNew->_spaObjects;
  iGrowBy = this->_iGrowBy;
  if ( iGrowBy <= (int)celem_low )
    iGrowBy = this->_spaObjects._celem;
  v8 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
         (CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject> > > *)&peocNew->_spaObjects,
         iGrowBy,
         a3);
  if ( v8 >= 0 )
  {
    v10 = celem_low;
    v11 = 0LL;
    do
    {
      if ( v11 >= v10 )
        break;
      v12 = this->_spaObjects._parray[v11];
      if ( v12 )
      {
        celem = p_spaObjects->_celem;
        v8 = 0;
        if ( celem != p_spaObjects->_celemCapacity
          || (v8 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                     p_spaObjects,
                     celem + 1,
                     v9),
              v8 >= 0) )
        {
          v14 = &p_spaObjects->_parray[p_spaObjects->_celem++];
          if ( v14 )
            v14->ptr_ = (IGITCookieObject *)v12;
        }
        if ( v8 >= 0 )
        {
          v12->AddRef(v12);
          peocNew->_iGrowBy = this->_iGrowBy;
          peocNew->_iNext = this->_iNext;
        }
      }
      else
      {
        v8 = -2147418113;
      }
      ++v11;
    }
    while ( v8 >= 0 );
  }
  return (unsigned int)v8;
}
