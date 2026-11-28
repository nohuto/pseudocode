/*
 * XREFs of ?GetSupportedProtocols@StateRepositoryFileTypeAssocReader@@QEAAJPEAGK@Z @ 0x1802294B8
 * Callers:
 *     _lambda_790f94eab66493f1ad29d7491f8d2c1a_::operator() @ 0x1802240A0 (_lambda_790f94eab66493f1ad29d7491f8d2c1a_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?QueryStateRepositoryForUseURL@StateRepositoryFileTypeAssocReader@@AEAAJPEA_N@Z @ 0x1802297B4 (-QueryStateRepositoryForUseURL@StateRepositoryFileTypeAssocReader@@AEAAJPEA_N@Z.c)
 */

__int64 __fastcall StateRepositoryFileTypeAssocReader::GetSupportedProtocols(
        StateRepositoryFileTypeAssocReader *this,
        char *a2,
        unsigned int a3)
{
  __int64 v4; // rsi
  signed int StateRepositoryForUseURL; // ebx
  __int64 v6; // rdx
  __int64 v8; // rcx
  signed __int64 v9; // r8
  unsigned __int16 v10; // ax
  unsigned __int16 *v11; // rax
  int v12; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = a3;
  LOBYTE(v12) = 0;
  StateRepositoryForUseURL = StateRepositoryFileTypeAssocReader::QueryStateRepositoryForUseURL(this, (bool *)&v12);
  if ( StateRepositoryForUseURL < 0 )
  {
    v6 = 152LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
      (const char *)(unsigned int)StateRepositoryForUseURL);
    return (unsigned int)StateRepositoryForUseURL;
  }
  if ( (_BYTE)v12 )
  {
    StateRepositoryForUseURL = 0;
    v8 = v4;
    if ( (unsigned __int64)(v4 - 1) > 0x7FFFFFFE )
      StateRepositoryForUseURL = -2147024809;
    if ( StateRepositoryForUseURL < 0 )
    {
      if ( (_DWORD)v4 )
        *(_WORD *)a2 = 0;
    }
    else
    {
      if ( (_DWORD)v4 )
      {
        v9 = (char *)L"http:https:file:" - a2;
        do
        {
          if ( !(2147483646 - v4 + v8) )
            break;
          v10 = *(_WORD *)&a2[v9];
          if ( !v10 )
            break;
          *(_WORD *)a2 = v10;
          a2 += 2;
          --v8;
        }
        while ( v8 );
      }
      v11 = (unsigned __int16 *)(a2 - 2);
      if ( v8 )
        v11 = (unsigned __int16 *)a2;
      StateRepositoryForUseURL = v8 == 0 ? 0x8007007A : 0;
      *v11 = 0;
    }
    if ( StateRepositoryForUseURL < 0 )
    {
      v6 = 156LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
