/*
 * XREFs of ??1?$CCoSimpleArray@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@@@QEAA@XZ @ 0x180177EB0
 * Callers:
 *     _SystemSettings::DataModel::CAccountPictureSetting::GetHistory_::_1_::dtor$0 @ 0x180252C01 (_SystemSettings--DataModel--CAccountPictureSetting--GetHistory_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CAccountPictureSetting::get_IsApplicable_::_1_::dtor$0 @ 0x180252C25 (_SystemSettings--DataModel--CAccountPictureSetting--get_IsApplicable_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CCoSimpleArray<Microsoft::WRL::ComPtr<IShellItem2>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IShellItem2>>>::~CCoSimpleArray<Microsoft::WRL::ComPtr<IShellItem2>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IShellItem2>>>(
        __int64 a1)
{
  _QWORD *v2; // rcx
  unsigned __int64 i; // rdi
  __int64 v4; // rdx

  v2 = *(_QWORD **)a1;
  if ( v2 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
    {
      v2 = *(_QWORD **)a1;
      v4 = *(_QWORD *)(*(_QWORD *)a1 + 8 * i);
      if ( v4 )
      {
        v2[i] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
        v2 = *(_QWORD **)a1;
      }
    }
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
