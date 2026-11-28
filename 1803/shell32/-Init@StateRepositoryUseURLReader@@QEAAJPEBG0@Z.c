/*
 * XREFs of ?Init@StateRepositoryUseURLReader@@QEAAJPEBG0@Z @ 0x1801BBA84
 * Callers:
 *     _lambda_03e53afe2926b5389d205013f38b4a4e_::operator() @ 0x1800E8B80 (_lambda_03e53afe2926b5389d205013f38b4a4e_--operator().c)
 *     _lambda_d84b9507c6104d73e3dc0103946256b3_::operator() @ 0x1801B6FF4 (_lambda_d84b9507c6104d73e3dc0103946256b3_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x1801B6538 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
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
      (void *)v5,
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
