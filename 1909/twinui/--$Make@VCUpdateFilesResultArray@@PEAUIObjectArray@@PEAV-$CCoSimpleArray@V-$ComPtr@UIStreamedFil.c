/*
 * XREFs of ??$Make@VCUpdateFilesResultArray@@PEAUIObjectArray@@PEAV?$CCoSimpleArray@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCUpdateFilesResultArray@@@12@$$QEAPEAUIObjectArray@@$$QEAPEAV?$CCoSimpleArray@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@@@@@@Z @ 0x18033B91C
 * Callers:
 *     ?Get@CUpdateFilesAsyncVectorViewResult@@QEAAJPEAPEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18033E72C (-Get@CUpdateFilesAsyncVectorViewResult@@QEAAJPEAPEAU-$IVectorView@PEAVUpdateFilesResult@Pickers@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??0CUpdateFilesResultArray@@QEAA@PEAUIObjectArray@@PEAV?$CCoSimpleArray@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@@@@@@Z @ 0x18033CAE0 (--0CUpdateFilesResultArray@@QEAA@PEAUIObjectArray@@PEAV-$CCoSimpleArray@V-$ComPtr@UIStreamedFile.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::Make<CUpdateFilesResultArray,IObjectArray *,CCoSimpleArray<Microsoft::WRL::ComPtr<IStreamedFileDataRequestedCallback>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IStreamedFileDataRequestedCallback>>> *>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  void *v6; // rax
  __int64 v7; // rdi

  *(_QWORD *)a1 = 0LL;
  v6 = operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = CUpdateFilesResultArray::CUpdateFilesResultArray(v6, *a2, *a3);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*(_QWORD *)a1 + 16LL) + 16LL))(
        *(_QWORD *)a1 + 16LL,
        *(_QWORD *)(*(_QWORD *)a1 + 16LL));
    *(_QWORD *)a1 = v7;
  }
  return a1;
}
