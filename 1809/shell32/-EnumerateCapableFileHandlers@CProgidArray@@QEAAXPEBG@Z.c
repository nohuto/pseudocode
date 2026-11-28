/*
 * XREFs of ?EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x18005D464
 * Callers:
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x18005CDA8 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 *     ?InitFileAssoc@CProgidArray@@QEAAJPEBGPEAUIQuerySource@@_N@Z @ 0x18005D0C0 (-InitFileAssoc@CProgidArray@@QEAAJPEBGPEAUIQuerySource@@_N@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x18005C83C (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x18005D17C (-FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z.c)
 *     ?EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x180060600 (-EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z.c)
 *     ?_EnumValues@CProgidArray@@AEAAX_NPEAUIQuerySource@@@Z @ 0x1800609B4 (-_EnumValues@CProgidArray@@AEAAX_NPEAUIQuerySource@@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x18006F0C8 (-RemoveAll@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiv.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

void __fastcall CProgidArray::EnumerateCapableFileHandlers(CProgidArray *this, unsigned __int16 *a2)
{
  int v2; // ebx
  struct CProgidArray *v5; // r8
  __int64 v6; // rsi
  struct IQuerySource *v7; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v8; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v9; // [rsp+40h] [rbp-C0h]
  __int128 v10; // [rsp+48h] [rbp-B8h]
  char v11; // [rsp+58h] [rbp-A8h]
  unsigned __int16 v12[264]; // [rsp+60h] [rbp-A0h] BYREF

  v2 = 0;
  if ( !*((_BYTE *)this + 32) )
  {
    *((_BYTE *)this + 32) = 1;
    if ( (int)StringCchPrintfW(v12, 260LL, L"%s\\OpenWithProgids", a2) >= 0 )
    {
      v7 = 0LL;
      if ( (int)QuerySourceCreateFromKey(
                  0xFFFFFFFF80000000uLL,
                  v12,
                  0LL,
                  &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                  &v7) >= 0 )
        CProgidArray::_EnumValues(this, 0, v7);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v7);
    }
    if ( (int)StringCchPrintfW(
                v12,
                260LL,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts\\%s\\OpenWithProgids",
                a2) >= 0 )
    {
      v7 = 0LL;
      if ( (int)QuerySourceCreateFromKey(-2147483647LL, v12, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, &v7) >= 0 )
        CProgidArray::_EnumValues(this, 1, v7);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v7);
    }
    v8 = 0LL;
    v9 = 0LL;
    v11 = 0;
    v10 = 0LL;
    if ( (int)StateRepoHelpers::EnumerateProgIdsForFileAssociations((StateRepoHelpers *)a2, (CProgidArray *)&v8, v5) >= 0
      && v9 )
    {
      v6 = 0LL;
      do
      {
        CProgidArray::FindOrAdd(this, *(const unsigned __int16 **)(v6 + v8));
        ++v2;
        v6 += 8LL;
      }
      while ( v2 < v9 );
    }
    CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((__int64)&v8);
    CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll(&v8);
  }
}
