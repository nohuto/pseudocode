/*
 * XREFs of ?AddFileToReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJPEAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x1800A2FA8
 * Callers:
 *     _lambda_51efc5bf0baa52301c938c8295444ccd_::operator() @ 0x1800A2D88 (_lambda_51efc5bf0baa52301c938c8295444ccd_--operator().c)
 *     _lambda_d5c39e4ffae39f0a63deb7d64651cac3_::operator() @ 0x1800A2E90 (_lambda_d5c39e4ffae39f0a63deb7d64651cac3_--operator().c)
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x180003F2C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

__int64 __fastcall Microsoft::Diagnostics::WERLoggerBase::AddFileToReport(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  _QWORD *v7; // rdx
  __int64 result; // rax
  const WCHAR *v9; // rax
  const WCHAR *v10; // rax
  LPCGUID v11; // r8
  LPCGUID v12; // r9
  unsigned int v13; // [rsp+30h] [rbp-78h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v15[16]; // [rsp+60h] [rbp-48h] BYREF
  _BYTE v16[16]; // [rsp+70h] [rbp-38h] BYREF
  unsigned int *v17; // [rsp+80h] [rbp-28h]
  int v18; // [rsp+88h] [rbp-20h]
  int v19; // [rsp+8Ch] [rbp-1Ch]

  v7 = a3;
  if ( a3[3] >= 8uLL )
    v7 = (_QWORD *)*a3;
  result = WerpAddFile(a2, v7, 5LL);
  v13 = result;
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 4) != 0 && (qword_1802D0108 & 4) == qword_1802D0108 )
  {
    v9 = (const WCHAR *)std::wstring::c_str(a3);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, v9);
    v10 = (const WCHAR *)std::wstring::c_str(a4);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, v10);
    v19 = 0;
    v17 = &v13;
    v18 = 4;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022DEB0, v11, v12, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    return v13;
  }
  return result;
}
