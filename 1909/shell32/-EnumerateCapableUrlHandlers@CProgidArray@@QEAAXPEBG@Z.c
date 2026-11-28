/*
 * XREFs of ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x180054440
 * Callers:
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x180068634 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 *     SHAssocEnumHandlersForProtocolByApplicationInternal @ 0x18025E224 (SHAssocEnumHandlersForProtocolByApplicationInternal.c)
 * Callees:
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x18003C0F4 (-FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x1800A8A1C (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x1800AB9B4 (-EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x1800ABE58 (-RemoveAll@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiv.c)
 *     ?EnumerateProgIdsForUriAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x1800ABF68 (-EnumerateProgIdsForUriAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

void __fastcall CProgidArray::EnumerateCapableUrlHandlers(
        CProgidArray *this,
        const unsigned __int16 *a2,
        struct CProgidArray *a3)
{
  unsigned __int64 v3; // rbx
  bool v6; // zf
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v8; // [rsp+28h] [rbp-30h]
  __int128 v9; // [rsp+30h] [rbp-28h]
  char v10; // [rsp+40h] [rbp-18h]

  v3 = 0LL;
  if ( !*((_BYTE *)this + 32) )
  {
    v6 = g_pUrlCapabilityCache == 0LL;
    *((_BYTE *)this + 32) = 1;
    if ( !v6 )
      CUrlCapabilityCache::EnsureEntry(this, a2, this, 0);
    v7 = 0LL;
    v8 = 0LL;
    v10 = 0;
    v9 = 0LL;
    if ( (int)StateRepoHelpers::EnumerateProgIdsForUriAssociations(a2, (CProgidArray *)&v7, a3) >= 0 && v8 )
    {
      do
        CProgidArray::FindOrAdd(this, *(const unsigned __int16 **)(v7 + 8 * v3++));
      while ( v3 < v8 );
    }
    CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(&v7);
    CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll(&v7);
  }
}
