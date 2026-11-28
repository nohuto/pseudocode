/*
 * XREFs of std::_Func_impl_no_alloc__lambda_be0cbaf371c156dfb9dae77e9117b4c8__void_long__GUID__GUID_::_Do_call @ 0x1800DD3B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18004B9FC (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_be0cbaf371c156dfb9dae77e9117b4c8__void_long__GUID__GUID_::_Do_call(
        __int64 a1,
        int *a2)
{
  int v2; // esi
  wil::details *v3; // rbx
  const struct _TlgProvider_t *v5; // rcx
  const GUID *v6; // r8
  const GUID *v7; // r9
  wil::details **v8; // rax
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v2 = *a2;
  v3 = 0LL;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
    TlgWrite(v5, &unk_1802D84E7, v6, v7, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  **(_DWORD **)(a1 + 24) = v2;
  v8 = *(wil::details ***)(a1 + 8);
  if ( v8 )
    v3 = *v8;
  wil::details::SetEvent(v3, a2);
}
