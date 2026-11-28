/*
 * XREFs of TxfKtmNotificationExceptionFilter @ 0x1C0053F90
 * Callers:
 *     TxfKtmNotification @ 0x1C0024960 (TxfKtmNotification.c)
 * Callees:
 *     NtfsExceptionFilter @ 0x1C001EA2C (NtfsExceptionFilter.c)
 *     WPP_SF_sq_guid_D @ 0x1C004E910 (WPP_SF_sq_guid_D.c)
 */

__int64 __fastcall TxfKtmNotificationExceptionFilter(__int64 a1, unsigned __int32 **a2, __int64 a3)
{
  unsigned __int32 v5; // [rsp+30h] [rbp-18h]

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    v5 = **a2;
    WPP_SF_sq_guid_D(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_55f4b4991a9f3c6591fcec4ac8f90551_Traceguids,
      "TxfKtmNotificationExceptionFilter",
      a3,
      a3 + 672,
      v5);
  }
  return NtfsExceptionFilter(0LL, a2);
}
