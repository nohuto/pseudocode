/*
 * XREFs of OpenStateAtom @ 0x180074350
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000C0E0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     SetLastError_0 @ 0x180038E50 (SetLastError_0.c)
 *     _lambda_91f38e42e5813ee9f962422834186dbe_::operator() @ 0x18008E154 (_lambda_91f38e42e5813ee9f962422834186dbe_--operator().c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D93DC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall OpenStateAtom(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned int v5; // r8d
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  v9 = a2;
  v8 = a1;
  v10 = 0LL;
  v6[0] = &v8;
  v6[1] = &v9;
  v6[2] = &v10;
  v2 = lambda_91f38e42e5813ee9f962422834186dbe_::operator()(v6);
  v3 = v2;
  if ( v2 < 0 )
  {
    Logging::LogApiSetError(L"OpenStateAtom", v2);
    if ( (v3 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x664, v5, (const char *)v3, v6[0]);
      JUMPOUT(0x1800B0416LL);
    }
  }
  SetLastError_0((unsigned __int16)v3);
  return v10;
}
