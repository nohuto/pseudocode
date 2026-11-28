/*
 * XREFs of ??$MpNotifyStatus@W4MpNotifyReason@@AEAK@WinlogonProvider@@SAX$$QEAW4MpNotifyReason@@AEAK@Z @ 0x140038D34
 * Callers:
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140012418 (-MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14006E514 (-MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     ?Provider@WinlogonProvider@@SAQEBU_TlgProvider_t@@XZ @ 0x1400388CC (-Provider@WinlogonProvider@@SAQEBU_TlgProvider_t@@XZ.c)
 *     _TlgWrite @ 0x140058F34 (_TlgWrite.c)
 */

int __fastcall WinlogonProvider::MpNotifyStatus<enum MpNotifyReason,unsigned long &>(char *a1, __int64 a2)
{
  const struct _TlgProvider_t *v4; // rax
  const struct _TlgProvider_t *v5; // r10
  char v7; // [rsp+30h] [rbp-19h] BYREF
  __int64 v8; // [rsp+38h] [rbp-11h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-9h] BYREF
  char *v10; // [rsp+60h] [rbp+17h]
  __int64 v11; // [rsp+68h] [rbp+1Fh]
  __int64 v12; // [rsp+70h] [rbp+27h]
  __int64 v13; // [rsp+78h] [rbp+2Fh]
  __int64 *v14; // [rsp+80h] [rbp+37h]
  __int64 v15; // [rsp+88h] [rbp+3Fh]

  v4 = WinlogonProvider::Provider((__int64)a1);
  v5 = v4;
  if ( *(_DWORD *)v4 > 5u )
  {
    LODWORD(v4) = 0;
    if ( (*((_QWORD *)v5 + 2) & 0x800000000000LL) != 0
      && (*((_QWORD *)v5 + 3) & 0x800000000000LL) == *((_QWORD *)v5 + 3) )
    {
      v7 = *a1;
      v10 = &v7;
      v14 = &v8;
      v11 = 1LL;
      v12 = a2;
      v13 = 4LL;
      v8 = 0x1000000LL;
      v15 = 8LL;
      LODWORD(v4) = TlgWrite(v5, &unk_14009B3E2, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (int)v4;
}
