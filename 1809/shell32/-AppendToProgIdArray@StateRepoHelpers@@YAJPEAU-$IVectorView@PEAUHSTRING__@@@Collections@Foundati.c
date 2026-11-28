/*
 * XREFs of ?AppendToProgIdArray@StateRepoHelpers@@YAJPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@AEAVCProgidArray@@@Z @ 0x1801FE654
 * Callers:
 *     _lambda_e2ceeb196211f5d89b29cefbf0c2e88c_::operator() @ 0x1801FE390 (_lambda_e2ceeb196211f5d89b29cefbf0c2e88c_--operator().c)
 * Callees:
 *     ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z @ 0x18005B5B8 (-InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z.c)
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x18005D17C (-FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall StateRepoHelpers::AppendToProgIdArray(__int64 *a1, CProgidArray *a2)
{
  __int64 v2; // rax
  int v5; // eax
  unsigned int v6; // ebx
  unsigned int v8; // ebx
  __int64 v9; // rax
  int inited; // eax
  unsigned int v11; // edi
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v13; // rdx
  unsigned int v14; // [rsp+20h] [rbp-38h] BYREF
  HSTRING string; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = *a1;
  v14 = 0;
  v5 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(v2 + 56))(a1, &v14);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( v14 )
    {
      v8 = 0;
      while ( 1 )
      {
        string = 0LL;
        WindowsDeleteString(0LL);
        v9 = *a1;
        string = 0LL;
        inited = (*(__int64 (__fastcall **)(__int64 *, _QWORD, HSTRING *))(v9 + 48))(a1, v8, &string);
        v11 = inited;
        if ( inited < 0 )
          break;
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( v8 )
        {
          CProgidArray::FindOrAdd(a2, StringRawBuffer);
        }
        else
        {
          inited = CProgidArray::InitUrlAssoc(a2, StringRawBuffer);
          v11 = inited;
          if ( inited < 0 )
          {
            v13 = 79LL;
            goto LABEL_13;
          }
        }
        WindowsDeleteString(string);
        if ( ++v8 >= v14 )
          return 0LL;
      }
      v13 = 76LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
        (const char *)(unsigned int)inited);
      WindowsDeleteString(string);
      return v11;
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
      70LL,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)(unsigned int)v5);
    return v6;
  }
}
