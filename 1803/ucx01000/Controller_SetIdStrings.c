/*
 * XREFs of Controller_SetIdStrings @ 0x1C000F870
 * Callers:
 *     _UcxControllerCreate @ 0x1C000E5A0 (_UcxControllerCreate.c)
 *     _UcxControllerSetIdStrings @ 0x1C000F7D0 (_UcxControllerSetIdStrings.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0001288 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C000150C (WPP_RECORDER_SF_d.c)
 *     Controller_DuplicateUnicodeString @ 0x1C0011C30 (Controller_DuplicateUnicodeString.c)
 *     Controller_CleanupUnicodeString @ 0x1C0011C94 (Controller_CleanupUnicodeString.c)
 *     _guard_dispatch_icall_nop @ 0x1C001D2D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Controller_SetIdStrings(
        __int64 a1,
        const UNICODE_STRING *a2,
        const UNICODE_STRING *a3,
        const UNICODE_STRING *a4)
{
  __int64 v7; // rsi
  int v8; // eax
  int v9; // ebx
  unsigned __int16 Length; // r9
  unsigned __int16 MaximumLength; // ax
  void *DeviceExtension; // rcx
  unsigned __int16 v13; // ax
  unsigned __int16 v14; // r8
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // dx
  unsigned __int16 v17; // ax

  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C0021070);
  v8 = *(_DWORD *)(v7 + 120);
  if ( v8 != 3 && v8 )
  {
    v9 = -1073741811;
    WPP_RECORDER_SF_(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      1u,
      0x2Au,
      (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids);
LABEL_45:
    Controller_CleanupUnicodeString(v7 + 1176);
    Controller_CleanupUnicodeString(v7 + 1192);
    Controller_CleanupUnicodeString(v7 + 1208);
    return (unsigned int)v9;
  }
  Length = a2->Length;
  v9 = 0;
  if ( (a2->Length & 1) != 0
    || (MaximumLength = a2->MaximumLength, (MaximumLength & 1) != 0)
    || Length > MaximumLength
    || MaximumLength == 0xFFFF
    || !a2->Buffer && (Length || MaximumLength) )
  {
    v9 = -1073741811;
  }
  if ( v9 < 0 )
  {
    DeviceExtension = WPP_GLOBAL_Control->DeviceExtension;
    v13 = 43;
LABEL_44:
    WPP_RECORDER_SF_d(
      (__int64)DeviceExtension,
      2u,
      1u,
      v13,
      (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
      v9);
    goto LABEL_45;
  }
  v14 = a3->Length;
  v9 = 0;
  if ( (a3->Length & 1) != 0
    || (v15 = a3->MaximumLength, (v15 & 1) != 0)
    || v14 > v15
    || v15 == 0xFFFF
    || !a3->Buffer && (v14 || v15) )
  {
    v9 = -1073741811;
  }
  if ( v9 < 0 )
  {
    DeviceExtension = WPP_GLOBAL_Control->DeviceExtension;
    v13 = 44;
    goto LABEL_44;
  }
  v16 = a4->Length;
  v9 = 0;
  if ( (a4->Length & 1) != 0
    || (v17 = a4->MaximumLength, (v17 & 1) != 0)
    || v16 > v17
    || v17 == 0xFFFF
    || !a4->Buffer && (v16 || v17) )
  {
    v9 = -1073741811;
  }
  if ( v9 < 0 )
  {
    DeviceExtension = WPP_GLOBAL_Control->DeviceExtension;
    v13 = 45;
    goto LABEL_44;
  }
  if ( !Length || !v14 || !v16 )
  {
    v9 = -1073741811;
    DeviceExtension = WPP_GLOBAL_Control->DeviceExtension;
    v13 = 46;
    goto LABEL_44;
  }
  v9 = Controller_DuplicateUnicodeString(a2, (PUNICODE_STRING)(v7 + 1176));
  if ( v9 < 0 )
  {
    v13 = 47;
    DeviceExtension = WPP_GLOBAL_Control->DeviceExtension;
    goto LABEL_44;
  }
  v9 = Controller_DuplicateUnicodeString(a3, (PUNICODE_STRING)(v7 + 1192));
  if ( v9 < 0 )
  {
    DeviceExtension = WPP_GLOBAL_Control->DeviceExtension;
    v13 = 48;
    goto LABEL_44;
  }
  v9 = Controller_DuplicateUnicodeString(a4, (PUNICODE_STRING)(v7 + 1208));
  if ( v9 < 0 )
  {
    DeviceExtension = WPP_GLOBAL_Control->DeviceExtension;
    v13 = 49;
    goto LABEL_44;
  }
  return (unsigned int)v9;
}
