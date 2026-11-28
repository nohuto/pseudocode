/*
 * XREFs of ?_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHandlers@@@Z @ 0x180014918
 * Callers:
 *     SHAssocEnumHandlersForProtocolByApplicationInternal @ 0x1800147D4 (SHAssocEnumHandlersForProtocolByApplicationInternal.c)
 * Callees:
 *     ?SHCreateCAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x180014C8C (-SHCreateCAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 *     ?IsBrowserExtension@@YA_NPEBG@Z @ 0x180022718 (-IsBrowserExtension@@YA_NPEBG@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?IsPublisherProtected@@YA_NPEBG@Z @ 0x18012220C (-IsPublisherProtected@@YA_NPEBG@Z.c)
 *     ?IsPublisherValid@CAssocHandler@@QEAAJPEAH@Z @ 0x18012258C (-IsPublisherValid@CAssocHandler@@QEAAJPEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ @ 0x1801B0F10 (--1-$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?AppendHandler@CEnumProtocolHandlers@@QEAAJPEAUIAssocHandler@@@Z @ 0x18028324C (-AppendHandler@CEnumProtocolHandlers@@QEAAJPEAUIAssocHandler@@@Z.c)
 *     ?IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QEAAJPEBG0PEA_NPEAY11CH@G@Z @ 0x18044B03C (-IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QEAAJPEBG0PEA_NPEAY11CH@G@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _FillEnumForProtocolByAppAssocReg(
        enum ASSOC_FILTER a1,
        const unsigned __int16 *a2,
        const struct CProgidArray *a3,
        struct CEnumProtocolHandlers *a4)
{
  __int16 v6; // r12
  bool v7; // r14
  unsigned int v8; // esi
  CBrowserRegistryCache *v9; // rcx
  bool v10; // r13
  unsigned __int64 i; // rdi
  CAssocHandler *v12; // rbx
  bool v14; // [rsp+30h] [rbp-58h] BYREF
  int v15; // [rsp+34h] [rbp-54h] BYREF
  CEnumProtocolHandlers *v16; // [rsp+38h] [rbp-50h]
  CAssocHandler *v17; // [rsp+40h] [rbp-48h] BYREF

  v16 = a4;
  v6 = a1;
  v7 = (a1 & 0x2000) != 0 && IsBrowserExtension(a2);
  v8 = 0;
  v10 = IsPublisherProtected(a2);
  for ( i = *((_QWORD *)a3 + 1) > 1uLL; i < *((_QWORD *)a3 + 1); ++i )
  {
    if ( !v7
      || CBrowserRegistryCache::IsExtOrProtocolAndProgIdInCache(
           v9,
           a2,
           *(const unsigned __int16 **)(*(_QWORD *)a3 + 8 * i),
           &v14,
           0LL) >= 0
      && v14 )
    {
      v17 = 0LL;
      if ( (int)SHCreateCAssocHandler(64LL, a2, *(_QWORD *)(*(_QWORD *)a3 + 8 * i), &v17) >= 0 )
      {
        v12 = v17;
        if ( !v10 || (v15 = 0, CAssocHandler::IsPublisherValid(v17, &v15) >= 0) && v15 )
        {
          if ( ((v6 & 0x1000) == 0
             || (*(unsigned int (__fastcall **)(__int64))(*((_QWORD *)v12 + 8) + 24LL))((__int64)v12 + 64))
            && CEnumProtocolHandlers::AppendHandler(
                 v16,
                 (struct IAssocHandler *)(((unsigned __int64)v12 + 16) & -(__int64)(v12 != 0LL))) >= 0 )
          {
            ++v8;
          }
        }
      }
      Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v17);
    }
  }
  return v8;
}
