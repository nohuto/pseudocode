/*
 * XREFs of ?GetSupportedProtocols@StateRepositoryUseURLReader@@QEAAJPEAGK@Z @ 0x1801BB968
 * Callers:
 *     _lambda_d84b9507c6104d73e3dc0103946256b3_::operator() @ 0x1801B6FF4 (_lambda_d84b9507c6104d73e3dc0103946256b3_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?QueryStateRepositoryForUseURL@StateRepositoryUseURLReader@@AEAAJPEA_N@Z @ 0x1801BBD70 (-QueryStateRepositoryForUseURL@StateRepositoryUseURLReader@@AEAAJPEA_N@Z.c)
 */

__int64 __fastcall StateRepositoryUseURLReader::GetSupportedProtocols(
        StateRepositoryUseURLReader *this,
        char *a2,
        unsigned int a3)
{
  __int64 v4; // rsi
  int StateRepositoryForUseURL; // eax
  unsigned int v6; // ebx
  int v8; // ebx
  __int64 v9; // rcx
  signed __int64 v10; // r8
  unsigned __int16 v11; // ax
  unsigned __int16 *v12; // rax
  bool v13[8]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = a3;
  v13[0] = 0;
  StateRepositoryForUseURL = StateRepositoryUseURLReader::QueryStateRepositoryForUseURL(this, v13);
  v6 = StateRepositoryForUseURL;
  if ( StateRepositoryForUseURL >= 0 )
  {
    if ( !v13[0] )
      return 0LL;
    v8 = 0;
    v9 = v4;
    if ( (unsigned __int64)(v4 - 1) > 0x7FFFFFFE )
      v8 = -2147024809;
    if ( v8 < 0 )
    {
      if ( (_DWORD)v4 )
        *(_WORD *)a2 = 0;
    }
    else
    {
      if ( (_DWORD)v4 )
      {
        v10 = (char *)L"http:https:file:" - a2;
        do
        {
          if ( !(2147483646 - v4 + v9) )
            break;
          v11 = *(_WORD *)&a2[v10];
          if ( !v11 )
            break;
          *(_WORD *)a2 = v11;
          a2 += 2;
          --v9;
        }
        while ( v9 );
      }
      v12 = (unsigned __int16 *)(a2 - 2);
      v8 = -2147024774;
      if ( v9 )
      {
        v12 = (unsigned __int16 *)a2;
        v8 = 0;
      }
      *v12 = 0;
    }
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8F,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocutil.cpp",
        (const char *)(unsigned int)v8);
      return (unsigned int)v8;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8B,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocutil.cpp",
      (const char *)(unsigned int)StateRepositoryForUseURL);
    return v6;
  }
}
