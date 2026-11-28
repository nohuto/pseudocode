/*
 * XREFs of ?UpdateProtocolCapabilityCache@CApplicationAssociationRegistration@@UEAAJPEBGH@Z @ 0x1801A5070
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x180041980 (-EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x1800A8A1C (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x1800AB9B4 (-EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x1800ABE58 (-RemoveAll@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiv.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall CApplicationAssociationRegistration::UpdateProtocolCapabilityCache(
        CApplicationAssociationRegistration *this,
        unsigned __int8 *a2,
        int a3)
{
  _BYTE v5[32]; // [rsp+20h] [rbp-38h] BYREF

  if ( g_pUrlCapabilityCache )
  {
    memset(v5, 0, sizeof(v5));
    CUrlCapabilityCache::EnsureEntry(this, a2, (struct CSimpleCaseInsensitiveOrdinalStringArray *)v5, 1);
    CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((__int64)v5);
    CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)v5);
  }
  if ( a3 )
    CBrowserRegistryCache::EnsureCache(this, 1);
  return 0LL;
}
