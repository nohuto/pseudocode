/*
 * XREFs of SHAssocEnumHandlersForProtocolByApplicationInternal @ 0x1800147D4
 * Callers:
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x180285F70 (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     SHAssocEnumHandlersForProtocolByApplication @ 0x180286640 (SHAssocEnumHandlersForProtocolByApplication.c)
 * Callees:
 *     ?_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHandlers@@@Z @ 0x180014918 (-_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHa.c)
 *     ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z @ 0x180052CC0 (-InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x1800AA480 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUNewMenuEntry@@@@@@QEAAXXZ @ 0x1800AA4CC (-RemoveAll@-$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@.c)
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x1800C9720 (-EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SHAssocEnumHandlersForProtocolByApplicationInternal(
        unsigned __int16 *a1,
        enum ASSOC_FILTER a2,
        __int64 a3,
        _QWORD *a4)
{
  int inited; // edi
  unsigned int v9; // esi
  struct CEnumProtocolHandlers *v10; // rax
  struct CEnumProtocolHandlers *v11; // rbx
  _OWORD v13[2]; // [rsp+20h] [rbp-68h] BYREF
  char v14; // [rsp+40h] [rbp-48h]

  *a4 = 0LL;
  memset(v13, 0, sizeof(v13));
  v14 = 0;
  inited = CProgidArray::InitUrlAssoc((CProgidArray *)v13, a1);
  v9 = -2147023741;
  if ( inited >= 0 )
  {
    v10 = (struct CEnumProtocolHandlers *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v10;
    if ( v10 )
    {
      *((_QWORD *)v10 + 3) = 0LL;
      *((_QWORD *)v10 + 4) = 0LL;
      *((_QWORD *)v10 + 5) = 0LL;
      *((_DWORD *)v10 + 2) = 1;
      *((_DWORD *)v10 + 3) = 0;
      *(_QWORD *)v10 = &CEnumProtocolHandlers::`vftable';
      *((_QWORD *)v10 + 2) = 0LL;
      *((_QWORD *)v10 + 3) = 0LL;
      *((_QWORD *)v10 + 4) = 0LL;
      *((_QWORD *)v10 + 5) = 0LL;
    }
    else
    {
      v11 = 0LL;
    }
    if ( !v11 )
    {
      inited = -2147024882;
      goto LABEL_9;
    }
    CProgidArray::EnumerateCapableUrlHandlers((CProgidArray *)v13, a1);
    if ( _FillEnumForProtocolByAppAssocReg(a2, a1, (const struct CProgidArray *)v13, v11) )
      inited = (**(__int64 (__fastcall ***)(struct CEnumProtocolHandlers *, __int64, _QWORD *))v11)(v11, a3, a4);
    else
      inited = -2147023741;
    (*(void (__fastcall **)(struct CEnumProtocolHandlers *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  if ( inited != -2147024894 )
LABEL_9:
    v9 = inited;
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(v13);
  CTSimpleArray<NewMenuEntry *,4294967294,CTPolicyCoTaskMem<NewMenuEntry *>,CSimpleArrayStandardCompareHelper<NewMenuEntry *>,CSimpleArrayStandardMergeHelper<NewMenuEntry *>>::RemoveAll(v13);
  return v9;
}
