/*
 * XREFs of ?GenerateInternal@MbaeGsmImsiHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x1801FC340
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001316C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_ @ 0x1801D2904 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801D2930 (WPP_SF_D.c)
 *     ?GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x1801FBF5C (-GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 *     ?_PadMncIfNecessary@MbaeGsmImsiHardwareIdGenerator@@AEAAJPEAGPEBG@Z @ 0x1801FC470 (-_PadMncIfNecessary@MbaeGsmImsiHardwareIdGenerator@@AEAAJPEAGPEBG@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

__int64 __fastcall MbaeGsmImsiHardwareIdGenerator::GenerateInternal(
        MbaeGsmImsiHardwareIdGenerator *this,
        char *a2,
        unsigned __int16 *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rax
  MbaeGsmImsiHardwareIdGenerator *v8; // rcx
  int Internal; // ebx
  unsigned __int16 v11[4]; // [rsp+20h] [rbp-48h] BYREF
  int v12; // [rsp+28h] [rbp-40h]
  __int16 v13; // [rsp+2Ch] [rbp-3Ch]

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x18u, &WPP_9a566b78bbcc3b5cfa88dd8049b8cc1c_Traceguids);
  *(_QWORD *)v11 = 0LL;
  v12 = 0;
  v13 = 0;
  if ( !a2 )
    return 2147942487LL;
  if ( !a3 )
    return 2147942487LL;
  v6 = -1LL;
  v7 = -1LL;
  do
    ++v7;
  while ( *(_WORD *)&a2[2 * v7] );
  do
    ++v6;
  while ( a3[v6] );
  if ( (unsigned __int64)(v7 - 1) > 5 || (unsigned __int64)(v6 - 1) > 0xE )
    return 2147942487LL;
  Internal = StringCchCopyW((char *)v11, 7LL, a2);
  if ( Internal >= 0 )
  {
    Internal = MbaeGsmImsiHardwareIdGenerator::_PadMncIfNecessary(v8, v11, a3);
    if ( Internal >= 0 )
      Internal = DecadeDecompositionMbaeHardwareIdGenerator::GenerateInternal(this, (const WCHAR *)v11, (WCHAR *)a3);
  }
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x19u, &WPP_9a566b78bbcc3b5cfa88dd8049b8cc1c_Traceguids, Internal);
  return (unsigned int)Internal;
}
