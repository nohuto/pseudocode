/*
 * XREFs of ?SHCreateCAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x180014C8C
 * Callers:
 *     ?GetDefaultProgramsRegisteredHandlerByExtension@@YAJPEAUHKEY__@@PEBGPEAPEAVCAssocHandler@@@Z @ 0x180006CAC (-GetDefaultProgramsRegisteredHandlerByExtension@@YAJPEAUHKEY__@@PEBGPEAPEAVCAssocHandler@@@Z.c)
 *     ?_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHandlers@@@Z @ 0x180014918 (-_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHa.c)
 *     SHCreateAssocHandler @ 0x180286660 (SHCreateAssocHandler.c)
 * Callees:
 *     ?_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x180014CE8 (-_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 *     ?IsRestricted@CAssocHandler@@QEAAHXZ @ 0x180026AAC (-IsRestricted@CAssocHandler@@QEAAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHCreateCAssocHandler(__int64 a1, __int64 a2, __int64 a3, CAssocHandler **a4)
{
  int v5; // edi
  CAssocHandler *v6; // rbx
  CAssocHandler *v8; // [rsp+48h] [rbp+20h] BYREF

  *a4 = 0LL;
  v8 = 0LL;
  v5 = _CreateAssocHandler(a1, a2, a3, &v8);
  if ( v5 >= 0 )
  {
    v6 = v8;
    if ( (unsigned int)CAssocHandler::IsRestricted(v8) )
    {
      (*(void (__fastcall **)(CAssocHandler *))(*(_QWORD *)v6 + 16LL))(v6);
      return (unsigned int)-2147467259;
    }
    else
    {
      *a4 = v6;
    }
  }
  return (unsigned int)v5;
}
