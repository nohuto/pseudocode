/*
 * XREFs of ?CacheHash@FilterFunction@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18020A470
 * Callers:
 *     ?ParseFromXml@FilterFunction@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x18020EB40 (-ParseFromXml@FilterFunction@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIFil.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006E000 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x18006E5A0 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     ?GetHash@IHashable@Diagnostics@Microsoft@@UEBA_KXZ @ 0x18011BE80 (-GetHash@IHashable@Diagnostics@Microsoft@@UEBA_KXZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?CacheHash@IFilterNode@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802066D0 (-CacheHash@IFilterNode@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::FilterFunction::CacheHash(
        Microsoft::Diagnostics::FilterFunction *this,
        unsigned __int64 *a2)
{
  char *v4; // rdx
  char *v5; // rdx
  _QWORD *v6; // rsi
  _QWORD *i; // rdi
  __int64 v8; // rdx
  __int64 v9; // r8
  unsigned __int64 v10; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v11; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v12[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v13; // [rsp+F0h] [rbp-10h]
  __int64 v14; // [rsp+F8h] [rbp-8h]
  __int64 v15; // [rsp+150h] [rbp+50h]
  char v16; // [rsp+158h] [rbp+58h]

  v10 = 0LL;
  Microsoft::Diagnostics::IFilterNode::CacheHash(this, &v10);
  v15 = 0LL;
  v14 = 0LL;
  v13 = v10;
  LODWORD(v10) = *((_DWORD *)this + 10);
  v16 = 0;
  SpookyHash::Update((SpookyHash *)v12, (char *)&v10, 4uLL);
  LODWORD(v10) = *((_DWORD *)this + 70);
  SpookyHash::Update((SpookyHash *)v12, (char *)&v10, 4uLL);
  v4 = (char *)this + 216;
  if ( *((_QWORD *)this + 30) >= 8uLL )
    v4 = *(char **)v4;
  SpookyHash::Update((SpookyHash *)v12, v4, 2LL * *((_QWORD *)this + 29));
  v5 = (char *)this + 248;
  if ( *((_QWORD *)this + 34) >= 8uLL )
    v5 = *(char **)v5;
  SpookyHash::Update((SpookyHash *)v12, v5, 2LL * *((_QWORD *)this + 33));
  v6 = (_QWORD *)*((_QWORD *)this + 3);
  for ( i = (_QWORD *)*((_QWORD *)this + 2); ; i += 2 )
  {
    v10 = 0LL;
    if ( i == v6 )
      break;
    (*(void (__fastcall **)(_QWORD, unsigned __int64 *))(*(_QWORD *)*i + 16LL))(*i, &v10);
    v11 = v10;
    SpookyHash::Update((SpookyHash *)v12, (char *)&v11, 8uLL);
  }
  v11 = 0LL;
  SpookyHash::Final((SpookyHash *)v12, &v10, &v11);
  *((_QWORD *)this + 1) = v10 & 0x7FFFFFFFFFFFLL;
  if ( a2 )
    *a2 = Microsoft::Diagnostics::IHashable::GetHash(this, v8, v9);
}
