/*
 * XREFs of ?CreateCredsStaleReminderEvent@@YAPEAXPEAU_LUID@@PEBG@Z @ 0x14004EE28
 * Callers:
 *     ?InitializeEventsAndTimers@CUser@@AEAAXPEAPEAX0PEAPEAU_TP_WAIT@@1PEBGP6AXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU2@J@Z@Z @ 0x1400439CC (-InitializeEventsAndTimers@CUser@@AEAAXPEAPEAX0PEAPEAU_TP_WAIT@@1PEBGP6AXPEAU_TP_CALLBACK_INSTAN.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x140057D40 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     CreateSecurityDescriptor @ 0x14005E4E0 (CreateSecurityDescriptor.c)
 *     DeleteSecurityDescriptor @ 0x14005E8CC (DeleteSecurityDescriptor.c)
 */

HANDLE __fastcall CreateCredsStaleReminderEvent(struct _LUID *a1, const unsigned __int16 *a2)
{
  __int64 v4; // rbx
  DWORD LastError; // eax
  DWORD LowPart; // eax
  __int64 HighPart; // r9
  HANDLE v8; // rsi
  DWORD v9; // eax
  DWORD v10; // edi
  CMachine *v11; // rcx
  _SECURITY_ATTRIBUTES EventAttributes; // [rsp+30h] [rbp-D0h] BYREF
  PSID v14; // [rsp+48h] [rbp-B8h] BYREF
  int v15; // [rsp+50h] [rbp-B0h]
  char v16; // [rsp+54h] [rbp-ACh]
  PSID v17; // [rsp+58h] [rbp-A8h]
  int v18; // [rsp+60h] [rbp-A0h]
  char v19; // [rsp+64h] [rbp-9Ch]
  WCHAR Name[512]; // [rsp+70h] [rbp-90h] BYREF

  v16 = 0;
  memset(&EventAttributes, 0, sizeof(EventAttributes));
  v14 = g_pSidSystem;
  v15 = 2031619;
  v18 = 2031619;
  v17 = g_pSidService;
  v19 = 0;
  v4 = CreateSecurityDescriptor(&v14, 2LL);
  if ( !v4
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    LastError = GetLastError();
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x48u,
      (__int64)&WPP_66ca2ea141b031787ddea76868b1db07_Traceguids,
      LastError);
  }
  LowPart = a1->LowPart;
  HighPart = (unsigned int)a1->HighPart;
  EventAttributes.bInheritHandle = 0;
  EventAttributes.nLength = 24;
  StringCchPrintfW(
    (unsigned __int16 *)Name,
    0x200uLL,
    L"Global\\%08x%08x_%s",
    HighPart,
    LowPart,
    a2,
    *(_QWORD *)&EventAttributes.nLength,
    v4,
    *(_QWORD *)&EventAttributes.bInheritHandle);
  v8 = CreateEventW(&EventAttributes, 0, 0, Name);
  v9 = GetLastError();
  v10 = v9;
  if ( v8 )
    goto LABEL_11;
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x49u, (__int64)&WPP_66ca2ea141b031787ddea76868b1db07_Traceguids, v9);
LABEL_11:
    v11 = WPP_GLOBAL_Control;
  }
  if ( v10 == 183
    && v11 != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)v11 + 28) & 1) != 0
    && *((_BYTE *)v11 + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)v11 + 2), 0x4Au, (__int64)&WPP_66ca2ea141b031787ddea76868b1db07_Traceguids);
  }
  if ( v4 )
    DeleteSecurityDescriptor(v4);
  return v8;
}
