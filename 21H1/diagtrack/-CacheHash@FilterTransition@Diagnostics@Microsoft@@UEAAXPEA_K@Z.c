/*
 * XREFs of ?CacheHash@FilterTransition@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18020BA40
 * Callers:
 *     ?ParseFromXml@FilterTransition@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x1802105A0 (-ParseFromXml@FilterTransition@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIF.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18003B0F0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x18003B690 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     ?GetHash@IHashable@Diagnostics@Microsoft@@UEBA_KXZ @ 0x180127E30 (-GetHash@IHashable@Diagnostics@Microsoft@@UEBA_KXZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?CacheHash@IFilterNode@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180207B10 (-CacheHash@IFilterNode@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::FilterTransition::CacheHash(
        Microsoft::Diagnostics::FilterTransition *this,
        unsigned __int64 *a2)
{
  char *v4; // rdx
  _QWORD *v5; // r14
  _QWORD *i; // rdi
  __int64 v7; // rdx
  __int64 v8; // r8
  unsigned __int64 v9; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v10; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v11[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v12; // [rsp+F0h] [rbp-10h]
  __int64 v13; // [rsp+F8h] [rbp-8h]
  __int64 v14; // [rsp+150h] [rbp+50h]
  char v15; // [rsp+158h] [rbp+58h]

  v9 = 0LL;
  Microsoft::Diagnostics::IFilterNode::CacheHash(this, &v9);
  v14 = 0LL;
  v13 = 0LL;
  v12 = v9;
  LODWORD(v9) = *((_DWORD *)this + 10);
  v15 = 0;
  SpookyHash::Update((SpookyHash *)v11, (char *)&v9, 4uLL);
  LODWORD(v9) = *((_DWORD *)this + 20);
  SpookyHash::Update((SpookyHash *)v11, (char *)&v9, 4uLL);
  v4 = (char *)this + 48;
  if ( *((_QWORD *)this + 9) >= 8uLL )
    v4 = *(char **)v4;
  SpookyHash::Update((SpookyHash *)v11, v4, 2LL * *((_QWORD *)this + 8));
  LOWORD(v9) = *((_WORD *)this + 42);
  SpookyHash::Update((SpookyHash *)v11, (char *)&v9, 2uLL);
  v5 = (_QWORD *)*((_QWORD *)this + 3);
  for ( i = (_QWORD *)*((_QWORD *)this + 2); ; i += 2 )
  {
    v9 = 0LL;
    if ( i == v5 )
      break;
    (*(void (__fastcall **)(_QWORD, unsigned __int64 *))(*(_QWORD *)*i + 16LL))(*i, &v9);
    v10 = v9;
    SpookyHash::Update((SpookyHash *)v11, (char *)&v10, 8uLL);
  }
  v10 = 0LL;
  SpookyHash::Final((SpookyHash *)v11, &v9, &v10);
  *((_QWORD *)this + 1) = v9 & 0x7FFFFFFFFFFFLL;
  if ( a2 )
    *a2 = Microsoft::Diagnostics::IHashable::GetHash(this, v7, v8);
}
