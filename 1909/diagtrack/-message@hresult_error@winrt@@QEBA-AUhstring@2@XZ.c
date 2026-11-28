/*
 * XREFs of ?message@hresult_error@winrt@@QEBA?AUhstring@2@XZ @ 0x18003F86C
 * Callers:
 *     _wil::details::ResultFromCppWinRTException_::_1_::catch$2 @ 0x18003DD4A (_wil--details--ResultFromCppWinRTException_--_1_--catch$2.c)
 * Callees:
 *     WINRT_HeapFree @ 0x18000CF30 (WINRT_HeapFree.c)
 *     FormatMessageW_0 @ 0x18000CF3C (FormatMessageW_0.c)
 *     GetProcessHeap_0 @ 0x18000CF48 (GetProcessHeap_0.c)
 *     SysFreeString_0 @ 0x18000CFA8 (SysFreeString_0.c)
 *     SysStringLen_0 @ 0x1800128F5 (SysStringLen_0.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?trim_hresult_message@impl@winrt@@YA?AUhstring@2@QEB_WI@Z @ 0x18003FE50 (-trim_hresult_message@impl@winrt@@YA-AUhstring@2@QEB_WI@Z.c)
 */

__int64 __fastcall winrt::hresult_error::message(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  OLECHAR *v5; // rbx
  UINT v6; // eax
  DWORD v7; // eax
  void *v8; // rbx
  HANDLE ProcessHeap_0; // rax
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
      v6 = SysStringLen_0(v5);
      winrt::impl::trim_hresult_message(a2, v5, v6);
      if ( bstrString )
      {
        SysFreeString_0(bstrString);
        bstrString = 0LL;
      }
      if ( pbstr )
      {
        SysFreeString_0(pbstr);
        pbstr = 0LL;
      }
      if ( v11 )
        SysFreeString_0(v11);
      return a2;
    }
    if ( bstrString )
    {
      SysFreeString_0(bstrString);
      bstrString = 0LL;
    }
    if ( pbstr )
    {
      SysFreeString_0(pbstr);
      pbstr = 0LL;
    }
    if ( v11 )
      SysFreeString_0(v11);
  }
  *(_QWORD *)Buffer = 0LL;
  v7 = FormatMessageW_0(0x1300u, 0LL, *(_DWORD *)(a1 + 12), 0x400u, Buffer, 0, 0LL);
  winrt::impl::trim_hresult_message(a2, *(_QWORD *)Buffer, v7);
  v8 = *(void **)Buffer;
  if ( *(_QWORD *)Buffer )
  {
    ProcessHeap_0 = GetProcessHeap_0();
    WINRT_HeapFree(ProcessHeap_0, 0, v8);
  }
  return a2;
}
