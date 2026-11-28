/*
 * XREFs of ?CacheHash@IFilterNode@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180177B50
 * Callers:
 *     ?CacheHash@FilterConst@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18017D9D0 (-CacheHash@FilterConst@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@FilterFunction@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18017DAF0 (-CacheHash@FilterFunction@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@FilterTransition@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18017DC60 (-CacheHash@FilterTransition@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@FilterVar@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18017DDD0 (-CacheHash@FilterVar@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006DCDC (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::IFilterNode::CacheHash(
        Microsoft::Diagnostics::IFilterNode *this,
        unsigned __int64 *a2)
{
  __int64 v2; // rax
  int v4; // eax
  __int64 *v5; // rdi
  __int64 *i; // rbx
  __int64 v7; // rcx
  __int64 Src; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v9; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v10[192]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+F0h] [rbp-10h]
  __int64 v12; // [rsp+F8h] [rbp-8h]
  __int64 v13; // [rsp+150h] [rbp+50h]
  char v14; // [rsp+158h] [rbp+58h]

  v2 = 0LL;
  if ( a2 )
    v2 = *a2;
  v13 = 0LL;
  v12 = 0LL;
  v11 = v2;
  v4 = *((_DWORD *)this + 10);
  v14 = 0;
  LODWORD(Src) = v4;
  SpookyHash::Update((SpookyHash *)v10, (char *)&Src, 4uLL);
  v5 = (__int64 *)*((_QWORD *)this + 3);
  for ( i = (__int64 *)*((_QWORD *)this + 2); i != v5; i += 2 )
  {
    v7 = *i;
    Src = 0LL;
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 16LL))(v7, &Src);
    v9 = Src;
    SpookyHash::Update((SpookyHash *)v10, (char *)&v9, 8uLL);
  }
}
