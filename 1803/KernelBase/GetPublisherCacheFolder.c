/*
 * XREFs of GetPublisherCacheFolder @ 0x1800C4AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180028504 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028804 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     _lambda_0882bd4eda7f1c235aae315055deb4f7_::operator() @ 0x1800C4174 (_lambda_0882bd4eda7f1c235aae315055deb4f7_--operator().c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C47DC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetPublisherCacheFolder(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  DWORD v6; // ecx
  __int64 v7; // r8
  _QWORD v9[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+10h]
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF
  __int64 v12; // [rsp+68h] [rbp+20h] BYREF
  __int64 v13; // [rsp+70h] [rbp+28h] BYREF
  __int64 v14; // [rsp+78h] [rbp+30h] BYREF

  v14 = a4;
  v13 = a3;
  v12 = a2;
  v11 = a1;
  v9[0] = &v11;
  v9[1] = &v12;
  v9[2] = &v14;
  v9[3] = &v13;
  v4 = lambda_0882bd4eda7f1c235aae315055deb4f7_::operator()((__int64)v9);
  v5 = v4;
  if ( v4 >= 0 )
  {
    SetLastError_0(0);
    return 1LL;
  }
  else
  {
    if ( v4 != -2147024774 || v13 )
    {
      Logging::LogApiSetError(L"GetPublisherCacheFolder", v4);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x168,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v5);
      if ( (v5 & 0x1FFF0000) != 0x70000 )
      {
        wil::details::in1diag3::_FailFast_Hr(retaddr, 360LL, v7, (const char *)0x8007054FLL);
        __debugbreak();
      }
      v6 = (unsigned __int16)v5;
    }
    else
    {
      v6 = 122;
    }
    SetLastError_0(v6);
    return 0LL;
  }
}
