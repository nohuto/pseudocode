/*
 * XREFs of _lambda_2fdb2ef3afeaafdbdf5ed8a7a7a6ab23_::operator() @ 0x1800B7370
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_2fdb2ef3afeaafdbdf5ed8a7a7a6ab23__void_long_::_Do_call @ 0x1800C25B0 (std--_Func_impl_no_alloc__lambda_2fdb2ef3afeaafdbdf5ed8a7a7a6ab23__void_long_--_Do_call.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18005B8D4 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall lambda_2fdb2ef3afeaafdbdf5ed8a7a7a6ab23_::operator()(
        __int64 a1,
        void *a2,
        const GUID *a3,
        const GUID *a4)
{
  int v4; // edi
  wil::details *v6; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v4 = (int)a2;
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x2000) != 0 && (qword_1802D0108 & 0x2000) == qword_1802D0108 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022F5DB, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  v6 = 0LL;
  **(_DWORD **)(a1 + 16) = v4;
  if ( *(_QWORD *)a1 )
    v6 = **(wil::details ***)a1;
  wil::details::SetEvent(v6, a2);
}
