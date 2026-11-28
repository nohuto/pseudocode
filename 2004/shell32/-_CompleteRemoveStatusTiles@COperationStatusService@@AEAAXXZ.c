/*
 * XREFs of ?_CompleteRemoveStatusTiles@COperationStatusService@@AEAAXXZ @ 0x18030B7D8
 * Callers:
 *     ?RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@_KPEAUIOperationDataReader@@AEBU_GUID@@PEAPEAX@Z @ 0x180308EB0 (-RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAG.c)
 *     ?_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z @ 0x180311DE4 (-_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@@@@@QEAAJ_K@Z @ 0x18027F194 (-RemoveAt@-$CTSimpleArray@V-$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@$0PPPPPPP.c)
 *     ??$_CopySimpleArray@V?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@@@YAJAEBV?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@PEAV0@@Z @ 0x180300524 (--$_CopySimpleArray@V-$CCoSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@QEAAXXZ @ 0x1803091F0 (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall COperationStatusService::_CompleteRemoveStatusTiles(COperationStatusService *this)
{
  _QWORD *v2; // r14
  int v3; // ebx
  unsigned __int64 v4; // rdi
  __int64 v5; // rsi
  _QWORD v6[4]; // [rsp+20h] [rbp-38h] BYREF

  memset(v6, 0, sizeof(v6));
  v2 = (_QWORD *)((char *)this + 176);
  if ( (int)_CopySimpleArray<CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>>(
              (_QWORD *)this + 22,
              v6) >= 0 )
  {
    v3 = *((_QWORD *)this + 23) - 1;
    if ( v3 >= 0 )
    {
      v4 = v3;
      v5 = 8LL * v3;
      do
      {
        if ( *(_QWORD *)(v5 + *v2) )
          CTSimpleArray<ATL::CComPtr<FileSystemInterruptSource::CSuspendedChild>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<FileSystemInterruptSource::CSuspendedChild>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<FileSystemInterruptSource::CSuspendedChild>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<FileSystemInterruptSource::CSuspendedChild>>>::RemoveAt(
            v2,
            v4);
        --v4;
        v5 -= 8LL;
        --v3;
      }
      while ( v3 >= 0 );
    }
  }
  CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll((__int64)v6);
}
