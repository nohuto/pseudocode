/*
 * XREFs of ?MarshalCallbacks@CPickerResultWithMarshaledCallbacks@@IEAAJAEBUPICKER_RESULTS@@@Z @ 0x1802B758C
 * Callers:
 *     ?Initialize@CUpdateFilesAsyncVectorViewResult@@QEAAJAEBUPICKER_RESULTS@@@Z @ 0x1802B74FC (-Initialize@CUpdateFilesAsyncVectorViewResult@@QEAAJAEBUPICKER_RESULTS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x180055598 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1803C1650 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerResultWithMarshaledCallbacks::MarshalCallbacks(
        CPickerResultWithMarshaledCallbacks *this,
        const struct PICKER_RESULTS *a2)
{
  _QWORD *v3; // rdi
  int v4; // ebx
  __int64 i; // rsi
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 *v8; // rdx
  unsigned int v10; // [rsp+60h] [rbp+30h] BYREF
  __int64 v11; // [rsp+68h] [rbp+38h] BYREF
  __int64 v12; // [rsp+70h] [rbp+40h] BYREF

  v3 = (_QWORD *)((char *)this + 16);
  v4 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
         (char *)this + 16,
         *((unsigned int *)a2 + 2));
  for ( i = 0LL; v4 >= 0; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= *((_DWORD *)a2 + 2) )
      break;
    v11 = 0LL;
    v6 = *(_QWORD *)(*((_QWORD *)a2 + 2) + 8 * i);
    if ( v6 )
    {
      v10 = 1;
      v12 = v6;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
      v4 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
             &v11,
             (__int64)&GUID_fd1cd0ec_09b7_43e3_845d_69f6b4b02922,
             &v12,
             &v10);
    }
    if ( v4 >= 0 )
    {
      v4 = 0;
      v7 = v3[1];
      if ( v7 != v3[3]
        || (v4 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                   v3,
                   v7 + 1),
            v4 >= 0) )
      {
        v8 = (__int64 *)(*v3 + 8 * v3[1]++);
        if ( v8 )
        {
          *v8 = 0LL;
          if ( v8 != &v11 )
          {
            *v8 = v11;
            v11 = 0LL;
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
  }
  return (unsigned int)v4;
}
