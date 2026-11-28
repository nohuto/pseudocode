/*
 * XREFs of Controller_SetIdStrings @ 0x1C0011990
 * Callers:
 *     _UcxControllerCreate @ 0x1C0010410 (_UcxControllerCreate.c)
 *     _UcxControllerSetIdStrings @ 0x1C00118E0 (_UcxControllerSetIdStrings.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C000128C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     Controller_DuplicateUnicodeString @ 0x1C00142C0 (Controller_DuplicateUnicodeString.c)
 *     Controller_CleanupUnicodeString @ 0x1C0014328 (Controller_CleanupUnicodeString.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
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
  unsigned __int16 v12; // r9
  unsigned __int16 v13; // r8
  unsigned __int16 v14; // ax
  unsigned __int16 v15; // cx
  unsigned __int16 v16; // ax
  int v17; // eax
  int v19; // [rsp+28h] [rbp-20h]

  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C0024040);
  v8 = *(_DWORD *)(v7 + 120);
  if ( v8 != 3 && v8 )
  {
    v9 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        1u,
        0x2Au,
        (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids);
    goto LABEL_56;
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
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_55;
    v12 = 43;
LABEL_16:
    v19 = v9;
LABEL_54:
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      1u,
      v12,
      (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
      v19);
    goto LABEL_55;
  }
  v13 = a3->Length;
  v9 = 0;
  if ( (a3->Length & 1) != 0
    || (v14 = a3->MaximumLength, (v14 & 1) != 0)
    || v13 > v14
    || v14 == 0xFFFF
    || !a3->Buffer && (v13 || v14) )
  {
    v9 = -1073741811;
  }
  if ( v9 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_55;
    v12 = 44;
    goto LABEL_16;
  }
  v15 = a4->Length;
  v9 = 0;
  if ( (a4->Length & 1) != 0
    || (v16 = a4->MaximumLength, (v16 & 1) != 0)
    || v15 > v16
    || v16 == 0xFFFF
    || !a4->Buffer && (v15 || v16) )
  {
    v9 = -1073741811;
  }
  if ( v9 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_55;
    v12 = 45;
    goto LABEL_16;
  }
  if ( !Length || !v13 || !v15 )
  {
    v9 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_56:
      Controller_CleanupUnicodeString(v7 + 1176);
      Controller_CleanupUnicodeString(v7 + 1192);
      Controller_CleanupUnicodeString(v7 + 1208);
      return (unsigned int)v9;
    }
    v12 = 46;
    v19 = -1073741811;
    goto LABEL_54;
  }
  v17 = Controller_DuplicateUnicodeString(a2, (PUNICODE_STRING)(v7 + 1176));
  v9 = v17;
  if ( v17 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_55;
    v12 = 47;
    goto LABEL_45;
  }
  v17 = Controller_DuplicateUnicodeString(a3, (PUNICODE_STRING)(v7 + 1192));
  v9 = v17;
  if ( v17 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_55;
    v12 = 48;
    goto LABEL_45;
  }
  v17 = Controller_DuplicateUnicodeString(a4, (PUNICODE_STRING)(v7 + 1208));
  v9 = v17;
  if ( v17 >= 0 )
    return (unsigned int)v9;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v12 = 49;
LABEL_45:
    v19 = v17;
    goto LABEL_54;
  }
LABEL_55:
  if ( v9 < 0 )
    goto LABEL_56;
  return (unsigned int)v9;
}
