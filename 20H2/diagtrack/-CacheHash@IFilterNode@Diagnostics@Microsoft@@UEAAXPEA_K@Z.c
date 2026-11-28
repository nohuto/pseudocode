/*
 * XREFs of ?CacheHash@IFilterNode@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802066D0
 * Callers:
 *     ?CacheHash@FilterConst@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18020A330 (-CacheHash@FilterConst@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@FilterFunction@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18020A470 (-CacheHash@FilterFunction@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@FilterTransition@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18020A600 (-CacheHash@FilterTransition@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@FilterVar@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18020A780 (-CacheHash@FilterVar@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?ParseFromXml@FilterAssign@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x18020E810 (-ParseFromXml@FilterAssign@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIFilte.c)
 *     ?ParseFromXml@FilterOperator@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x18020F020 (-ParseFromXml@FilterOperator@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIFil.c)
 *     ?ParseFromXml@FilterReturn@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x18020F0C0 (-ParseFromXml@FilterReturn@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIFilte.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006E000 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::IFilterNode::CacheHash(
        Microsoft::Diagnostics::IFilterNode *this,
        unsigned __int64 *a2)
{
  __int64 v2; // rax
  int v5; // eax
  __int64 *v6; // r14
  __int64 *i; // rsi
  __int64 v8; // rcx
  __int64 v9; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v10; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v11[192]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+F0h] [rbp-10h]
  __int64 v13; // [rsp+F8h] [rbp-8h]
  __int64 v14; // [rsp+150h] [rbp+50h]
  char v15; // [rsp+158h] [rbp+58h]

  v2 = 0LL;
  if ( a2 )
    v2 = *a2;
  v14 = 0LL;
  v13 = 0LL;
  v12 = v2;
  v5 = *((_DWORD *)this + 10);
  v15 = 0;
  LODWORD(v9) = v5;
  SpookyHash::Update((SpookyHash *)v11, (char *)&v9, 4uLL);
  v6 = (__int64 *)*((_QWORD *)this + 3);
  for ( i = (__int64 *)*((_QWORD *)this + 2); i != v6; i += 2 )
  {
    v8 = *i;
    v9 = 0LL;
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 16LL))(v8, &v9);
    v10 = v9;
    SpookyHash::Update((SpookyHash *)v11, (char *)&v10, 8uLL);
  }
  (*(void (__fastcall **)(Microsoft::Diagnostics::IFilterNode *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v11);
  if ( a2 )
    *a2 = (**(__int64 (__fastcall ***)(Microsoft::Diagnostics::IFilterNode *))this)(this);
}
