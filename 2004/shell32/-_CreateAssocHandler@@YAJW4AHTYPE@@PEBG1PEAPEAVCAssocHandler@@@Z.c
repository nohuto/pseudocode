/*
 * XREFs of ?_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x180014CE8
 * Callers:
 *     ?SHCreateCAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x180014C8C (-SHCreateCAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 *     ?Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z @ 0x1800264D0 (-Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z.c)
 *     ?_NextStateRepo@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z @ 0x180026C34 (-_NextStateRepo@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z.c)
 *     ?_NextDefault@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z @ 0x180026CFC (-_NextDefault@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z.c)
 *     ?_NextOpenWithList@CEnumHandlers@@AEAAHPEAUOWL@@PEAPEAVCAssocHandler@@@Z @ 0x180285DB8 (-_NextOpenWithList@CEnumHandlers@@AEAAHPEAUOWL@@PEAPEAVCAssocHandler@@@Z.c)
 * Callees:
 *     ?Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z @ 0x180014D98 (-Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z.c)
 *     ??0CAssocHandler@@QEAA@XZ @ 0x180015258 (--0CAssocHandler@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _CreateAssocHandler(unsigned int a1, __int64 a2, __int64 a3, CAssocHandler **a4)
{
  unsigned int v8; // edi
  CAssocHandler *v9; // rax
  CAssocHandler *v10; // rbx

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = (CAssocHandler *)operator new(0x1A8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
    v10 = CAssocHandler::CAssocHandler(v9);
  else
    v10 = 0LL;
  if ( v10 )
  {
    if ( (unsigned int)CAssocHandler::Init(v10, a1, a2, a3) )
    {
      *a4 = v10;
      return 0;
    }
    else
    {
      (*(void (__fastcall **)(CAssocHandler *))(*(_QWORD *)v10 + 16LL))(v10);
      return (unsigned int)-2147467259;
    }
  }
  return v8;
}
