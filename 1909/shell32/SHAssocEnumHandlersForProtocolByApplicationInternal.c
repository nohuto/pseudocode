/*
 * XREFs of SHAssocEnumHandlersForProtocolByApplicationInternal @ 0x18025E224
 * Callers:
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x18025DD28 (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     SHAssocEnumHandlersForProtocolByApplication @ 0x18025E210 (SHAssocEnumHandlersForProtocolByApplication.c)
 * Callees:
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x180054440 (-EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x1800A8A1C (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z @ 0x1800AB1B0 (-InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x1800ABE58 (-RemoveAll@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiv.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHandlers@@@Z @ 0x18025DAE8 (-_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHa.c)
 */

__int64 __fastcall SHAssocEnumHandlersForProtocolByApplicationInternal(
        unsigned __int16 *a1,
        unsigned int a2,
        __int64 a3,
        _QWORD *a4)
{
  int inited; // edi
  unsigned int v9; // esi
  struct CEnumProtocolHandlers *v10; // rax
  struct CProgidArray *v11; // r8
  struct CEnumProtocolHandlers *v12; // rbx
  _OWORD v14[2]; // [rsp+20h] [rbp-68h] BYREF
  char v15; // [rsp+40h] [rbp-48h]

  *a4 = 0LL;
  v15 = 0;
  memset(v14, 0, sizeof(v14));
  inited = CProgidArray::InitUrlAssoc((CProgidArray *)v14, a1);
  v9 = -2147023741;
  if ( inited >= 0 )
  {
    v10 = (struct CEnumProtocolHandlers *)operator new((DirectUI *)0x30, (const struct std::nothrow_t *)&std::nothrow);
    v12 = v10;
    if ( v10 )
    {
      *((_QWORD *)v10 + 3) = 0LL;
      *((_QWORD *)v10 + 4) = 0LL;
      *((_QWORD *)v10 + 5) = 0LL;
      *((_DWORD *)v10 + 3) = 0;
      *((_DWORD *)v10 + 2) = 1;
      *(_QWORD *)v10 = &CEnumProtocolHandlers::`vftable';
      *((_QWORD *)v10 + 2) = 0LL;
      *((_QWORD *)v10 + 3) = 0LL;
      *((_QWORD *)v10 + 4) = 0LL;
      *((_QWORD *)v10 + 5) = 0LL;
    }
    else
    {
      v12 = 0LL;
    }
    if ( !v12 )
    {
      inited = -2147024882;
LABEL_12:
      v9 = inited;
      goto LABEL_13;
    }
    CProgidArray::EnumerateCapableUrlHandlers((CProgidArray *)v14, a1, v11);
    if ( (unsigned int)_FillEnumForProtocolByAppAssocReg(a2, a1, (const struct CProgidArray *)v14, v12) )
      inited = (**(__int64 (__fastcall ***)(struct CEnumProtocolHandlers *, __int64, _QWORD *))v12)(v12, a3, a4);
    else
      inited = -2147023741;
    (*(void (__fastcall **)(struct CEnumProtocolHandlers *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  if ( inited != -2147024894 )
    goto LABEL_12;
LABEL_13:
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((__int64)v14);
  CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)v14);
  return v9;
}
