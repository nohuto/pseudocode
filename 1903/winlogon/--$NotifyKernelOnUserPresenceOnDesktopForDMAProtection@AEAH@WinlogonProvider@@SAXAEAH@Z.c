/*
 * XREFs of ??$NotifyKernelOnUserPresenceOnDesktopForDMAProtection@AEAH@WinlogonProvider@@SAXAEAH@Z @ 0x140038E78
 * Callers:
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400392F4 (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     ?Provider@WinlogonProvider@@SAQEBU_TlgProvider_t@@XZ @ 0x1400388CC (-Provider@WinlogonProvider@@SAQEBU_TlgProvider_t@@XZ.c)
 *     _TlgWrite @ 0x140058F34 (_TlgWrite.c)
 */

int __fastcall WinlogonProvider::NotifyKernelOnUserPresenceOnDesktopForDMAProtection<int &>(__int64 a1)
{
  const struct _TlgProvider_t *v2; // rax
  __int64 v4; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v6; // [rsp+60h] [rbp-38h]
  int v7; // [rsp+68h] [rbp-30h]
  int v8; // [rsp+6Ch] [rbp-2Ch]
  __int64 *v9; // [rsp+70h] [rbp-28h]
  int v10; // [rsp+78h] [rbp-20h]
  int v11; // [rsp+7Ch] [rbp-1Ch]

  v2 = WinlogonProvider::Provider(a1);
  if ( *(_DWORD *)v2 > 5u
    && (*((_QWORD *)v2 + 2) & 0x200000000000LL) != 0
    && (*((_QWORD *)v2 + 3) & 0x200000000000LL) == *((_QWORD *)v2 + 3) )
  {
    v8 = 0;
    v11 = 0;
    v7 = 4;
    v9 = &v4;
    v6 = a1;
    v4 = 0x1000000LL;
    v10 = 8;
    LODWORD(v2) = TlgWrite(v2, &unk_14009BD34, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return (int)v2;
}
