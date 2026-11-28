/*
 * XREFs of _lambda_488404fed5528cc2e17507aca0b17c34_::operator() @ 0x180034D40
 * Callers:
 *     wil::details::ScopeExitFn__lambda_488404fed5528cc2e17507aca0b17c34___::_ScopeExitFn__lambda_488404fed5528cc2e17507aca0b17c34___ @ 0x180034990 (wil--details--ScopeExitFn__lambda_488404fed5528cc2e17507aca0b17c34___--_ScopeExitFn__lambda_4884.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180035CC4 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$char.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

TLG_STATUS __fastcall lambda_488404fed5528cc2e17507aca0b17c34_::operator()(int **a1)
{
  TLG_STATUS result; // eax
  LPCWSTR *v3; // rdx
  int v4; // ecx
  int *v5; // rax
  __int64 v6; // r10
  __int64 v7; // r10
  const WCHAR *v8; // rdx
  __int64 v9; // r10
  __int64 v10; // rcx
  int v11; // r11d
  LPCGUID v12; // r8
  LPCGUID v13; // r9
  int v14; // [rsp+30h] [rbp-49h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-39h] BYREF
  int *v16; // [rsp+60h] [rbp-19h]
  int v17; // [rsp+68h] [rbp-11h]
  int v18; // [rsp+6Ch] [rbp-Dh]
  int *v19; // [rsp+70h] [rbp-9h]
  int v20; // [rsp+78h] [rbp-1h]
  int v21; // [rsp+7Ch] [rbp+3h]
  _BYTE v22[16]; // [rsp+80h] [rbp+7h] BYREF
  _BYTE v23[16]; // [rsp+90h] [rbp+17h] BYREF
  _BYTE v24[16]; // [rsp+A0h] [rbp+27h] BYREF
  __int64 v25; // [rsp+B0h] [rbp+37h]
  int v26; // [rsp+B8h] [rbp+3Fh]
  int v27; // [rsp+BCh] [rbp+43h]

  if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x20000) != 0 )
  {
    result = qword_1802D0108 & 0x20000;
    if ( (qword_1802D0108 & 0x20000) == qword_1802D0108 )
    {
      v3 = (LPCWSTR *)a1[2];
      v4 = **a1;
      v18 = 0;
      v21 = 0;
      v16 = &v14;
      v5 = a1[1];
      v14 = v4;
      v19 = v5;
      v17 = 4;
      v20 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, *v3);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, **(LPCWSTR **)(v6 + 24));
      v8 = *(const WCHAR **)(v7 + 32);
      if ( *((_QWORD *)v8 + 3) >= 8uLL )
        v8 = *(const WCHAR **)v8;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v24, v8);
      v10 = *(_QWORD *)(v9 + 40);
      v27 = 0;
      v25 = v10;
      v26 = v11;
      return TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180229C86, v12, v13, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
