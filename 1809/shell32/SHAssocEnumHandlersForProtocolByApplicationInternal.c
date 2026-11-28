/*
 * XREFs of SHAssocEnumHandlersForProtocolByApplicationInternal @ 0x180257AF4
 * Callers:
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x18025752C (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     SHAssocEnumHandlersForProtocolByApplication @ 0x180257AE0 (SHAssocEnumHandlersForProtocolByApplication.c)
 * Callees:
 *     ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z @ 0x18005B5B8 (-InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x18005C83C (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x18006F0C8 (-RemoveAll@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiv.c)
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x1800CCEDC (-EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHandlers@@@Z @ 0x1802571EC (-_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHa.c)
 */

__int64 __fastcall SHAssocEnumHandlersForProtocolByApplicationInternal(
        unsigned __int16 *a1,
        unsigned int a2,
        __int64 a3,
        _QWORD *a4)
{
  signed int inited; // edi
  _DWORD *v9; // rax
  struct CProgidArray *v10; // r8
  _DWORD *v11; // rbx
  _OWORD v13[2]; // [rsp+20h] [rbp-68h] BYREF
  char v14; // [rsp+40h] [rbp-48h]

  *a4 = 0LL;
  v14 = 0;
  memset(v13, 0, sizeof(v13));
  inited = CProgidArray::InitUrlAssoc((CProgidArray *)v13, a1);
  if ( inited >= 0 )
  {
    v9 = operator new((DirectUI *)0x30, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v9;
    if ( v9 )
    {
      memset_0(v9, 0, 0x30uLL);
      v11[3] = 0;
      *(_QWORD *)v11 = &CEnumProtocolHandlers::`vftable';
      v11[2] = 1;
      *((_QWORD *)v11 + 2) = 0LL;
      *((_QWORD *)v11 + 3) = 0LL;
      *((_QWORD *)v11 + 4) = 0LL;
      *((_QWORD *)v11 + 5) = 0LL;
    }
    else
    {
      v11 = 0LL;
    }
    inited = v11 == 0LL ? 0x8007000E : 0;
    if ( v11 )
    {
      CProgidArray::EnumerateCapableUrlHandlers((CProgidArray *)v13, a1, v10);
      if ( (unsigned int)_FillEnumForProtocolByAppAssocReg(
                           a2,
                           a1,
                           (const struct CProgidArray *)v13,
                           (struct CEnumProtocolHandlers *)v11) )
        inited = (**(__int64 (__fastcall ***)(void *, __int64, _QWORD *))v11)(v11, a3, a4);
      else
        inited = -2147023741;
      (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  if ( inited == -2147024894 )
    inited = -2147023741;
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((__int64)v13);
  CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)v13);
  return (unsigned int)inited;
}
