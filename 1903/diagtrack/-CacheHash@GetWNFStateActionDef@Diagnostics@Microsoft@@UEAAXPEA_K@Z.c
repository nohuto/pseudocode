/*
 * XREFs of ?CacheHash@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180260610
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006DCDC (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180163A80 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::GetWNFStateActionDef::CacheHash(
        Microsoft::Diagnostics::GetWNFStateActionDef *this,
        unsigned __int64 *a2)
{
  _DWORD *v3; // rdi
  __int64 v4; // r14
  unsigned __int64 v5; // rsi
  char *v6; // rdx
  __int128 Src; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v8[192]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v9; // [rsp+F0h] [rbp-10h]
  __int64 v10; // [rsp+F8h] [rbp-8h]
  __int64 v11; // [rsp+150h] [rbp+50h]
  char v12; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this);
    JUMPOUT(0x1802607BCLL);
  }
  *(_QWORD *)&Src = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, (unsigned __int64 *)&Src);
  v9 = Src;
  LOBYTE(Src) = *((_BYTE *)this + 104);
  v11 = 0LL;
  v12 = 0;
  v10 = 0LL;
  SpookyHash::Update((SpookyHash *)v8, (char *)&Src, 1uLL);
  v3 = (_DWORD *)*((_QWORD *)this + 14);
  v4 = 0LL;
  v5 = (unsigned __int64)(*((_QWORD *)this + 15) - (_QWORD)v3 + 3LL) >> 2;
  if ( (unsigned __int64)v3 > *((_QWORD *)this + 15) )
    v5 = 0LL;
  if ( v5 )
  {
    do
    {
      LODWORD(Src) = *v3;
      SpookyHash::Update((SpookyHash *)v8, (char *)&Src, 4uLL);
      ++v3;
      ++v4;
    }
    while ( v4 != v5 );
  }
  LODWORD(Src) = *((_DWORD *)this + 34);
  SpookyHash::Update((SpookyHash *)v8, (char *)&Src, 4uLL);
  LODWORD(Src) = *((_DWORD *)this + 35);
  SpookyHash::Update((SpookyHash *)v8, (char *)&Src, 4uLL);
  if ( *((_BYTE *)this + 160) )
  {
    Src = *((_OWORD *)this + 9);
    SpookyHash::Update((SpookyHash *)v8, (char *)&Src, 0x10uLL);
  }
  v6 = (char *)this + 168;
  if ( *((_QWORD *)this + 24) >= 8uLL )
    v6 = *(char **)v6;
  SpookyHash::Update((SpookyHash *)v8, v6, 2LL * *((_QWORD *)this + 23));
  LOWORD(Src) = *((_WORD *)this + 100);
  SpookyHash::Update((SpookyHash *)v8, (char *)&Src, 2uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::GetWNFStateActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v8);
}
