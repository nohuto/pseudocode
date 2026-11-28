/*
 * XREFs of ?CacheHash@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18023F4D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180083D20 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18013E0F0 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::GetWNFStateActionDef::CacheHash(
        Microsoft::Diagnostics::GetWNFStateActionDef *this,
        unsigned __int64 *a2,
        __int64 a3,
        const char *a4)
{
  _DWORD *v5; // rdi
  __int64 v6; // r14
  unsigned __int64 v7; // rsi
  char *v8; // rdx
  __int128 Src; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v10[192]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+F0h] [rbp-10h]
  __int64 v12; // [rsp+F8h] [rbp-8h]
  __int64 v13; // [rsp+150h] [rbp+50h]
  char v14; // [rsp+158h] [rbp+58h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  if ( a2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      230LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
      a4);
    __debugbreak();
  }
  *(_QWORD *)&Src = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, (unsigned __int64 *)&Src, a3, a4);
  v11 = Src;
  LOBYTE(Src) = *((_BYTE *)this + 104);
  v13 = 0LL;
  v14 = 0;
  v12 = 0LL;
  SpookyHash::Update((SpookyHash *)v10, (char *)&Src, 1uLL);
  v5 = (_DWORD *)*((_QWORD *)this + 14);
  v6 = 0LL;
  v7 = (unsigned __int64)(*((_QWORD *)this + 15) - (_QWORD)v5 + 3LL) >> 2;
  if ( (unsigned __int64)v5 > *((_QWORD *)this + 15) )
    v7 = 0LL;
  if ( v7 )
  {
    do
    {
      LODWORD(Src) = *v5;
      SpookyHash::Update((SpookyHash *)v10, (char *)&Src, 4uLL);
      ++v5;
      ++v6;
    }
    while ( v6 != v7 );
  }
  LODWORD(Src) = *((_DWORD *)this + 34);
  SpookyHash::Update((SpookyHash *)v10, (char *)&Src, 4uLL);
  LODWORD(Src) = *((_DWORD *)this + 35);
  SpookyHash::Update((SpookyHash *)v10, (char *)&Src, 4uLL);
  if ( *((_BYTE *)this + 160) )
  {
    Src = *((_OWORD *)this + 9);
    SpookyHash::Update((SpookyHash *)v10, (char *)&Src, 0x10uLL);
  }
  v8 = (char *)this + 168;
  if ( *((_QWORD *)this + 24) >= 8uLL )
    v8 = *(char **)v8;
  SpookyHash::Update((SpookyHash *)v10, v8, 2LL * *((_QWORD *)this + 23));
  LOWORD(Src) = *((_WORD *)this + 100);
  SpookyHash::Update((SpookyHash *)v10, (char *)&Src, 2uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::GetWNFStateActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v10);
}
