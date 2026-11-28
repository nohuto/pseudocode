/*
 * XREFs of ?Init@StateRepositoryUseURLReader@@QEAAJPEBG0@Z @ 0x1802028AC
 * Callers:
 *     _lambda_3dc2831a06442bee913c587419d528ea_::operator() @ 0x18011A980 (_lambda_3dc2831a06442bee913c587419d528ea_--operator().c)
 *     _lambda_b44ac83aef929115dba6d2fa5ad2ab7c_::operator() @ 0x1801BA3F4 (_lambda_b44ac83aef929115dba6d2fa5ad2ab7c_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x1801FD6A0 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 */

__int64 __fastcall StateRepositoryUseURLReader::Init(
        StateRepositoryUseURLReader *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int v4; // ebx
  __int64 v5; // rdx
  const unsigned __int16 *v7; // [rsp+20h] [rbp-28h] BYREF
  const unsigned __int16 *v8; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v7 = a2;
  v8 = a3;
  v4 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(this, &v7);
  if ( v4 < 0 )
  {
    v5 = 38LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocutil.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v4 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
         (StateRepositoryUseURLReader *)((char *)this + 8),
         &v8);
  if ( v4 < 0 )
  {
    v5 = 39LL;
    goto LABEL_3;
  }
  return 0LL;
}
