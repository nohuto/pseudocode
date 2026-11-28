/*
 * XREFs of ?message@hresult_error@winrt@@QEBA?AUhstring@2@XZ @ 0x180032A18
 * Callers:
 *     _wil::details::ResultFromCppWinRTException_::_1_::catch$11 @ 0x180031282 (_wil--details--ResultFromCppWinRTException_--_1_--catch$11.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?trim_hresult_message@impl@winrt@@YA?AUhstring@2@QEBGI@Z @ 0x180032CF8 (-trim_hresult_message@impl@winrt@@YA-AUhstring@2@QEBGI@Z.c)
 */

__int64 __fastcall winrt::hresult_error::message(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  OLECHAR *v5; // rbx
  UINT v6; // eax
  DWORD v7; // eax
  void *v8; // rbx
  HANDLE ProcessHeap; // rax
  BSTR v11; // [rsp+40h] [rbp-20h] BYREF
  WCHAR Buffer[4]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v13; // [rsp+50h] [rbp-10h]
  int v14; // [rsp+80h] [rbp+20h] BYREF
  BSTR pbstr; // [rsp+90h] [rbp+30h] BYREF
  BSTR bstrString; // [rsp+98h] [rbp+38h] BYREF

  v13 = -2LL;
  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 )
  {
    v14 = 0;
    v11 = 0LL;
    pbstr = 0LL;
    bstrString = 0LL;
    if ( !(*(unsigned int (__fastcall **)(__int64, BSTR *, int *, BSTR *, BSTR *))(*(_QWORD *)v4 + 24LL))(
            v4,
            &v11,
            &v14,
            &pbstr,
            &bstrString)
      && v14 == *(_DWORD *)(a1 + 12) )
    {
      v5 = pbstr;
      if ( !pbstr )
        v5 = v11;
      v6 = SysStringLen(v5);
      winrt::impl::trim_hresult_message(a2, v5, v6);
      if ( bstrString )
      {
        SysFreeString(bstrString);
        bstrString = 0LL;
      }
      if ( pbstr )
      {
        SysFreeString(pbstr);
        pbstr = 0LL;
      }
      if ( v11 )
        SysFreeString(v11);
      return a2;
    }
    if ( bstrString )
    {
      SysFreeString(bstrString);
      bstrString = 0LL;
    }
    if ( pbstr )
    {
      SysFreeString(pbstr);
      pbstr = 0LL;
    }
    if ( v11 )
      SysFreeString(v11);
  }
  *(_QWORD *)Buffer = 0LL;
  v7 = FormatMessageW(0x1300u, 0LL, *(_DWORD *)(a1 + 12), 0x400u, Buffer, 0, 0LL);
  winrt::impl::trim_hresult_message(a2, *(_QWORD *)Buffer, v7);
  v8 = *(void **)Buffer;
  if ( *(_QWORD *)Buffer )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v8);
  }
  return a2;
}
