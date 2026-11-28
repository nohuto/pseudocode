/*
 * XREFs of ?GenerateInternal@MbaeGsmImsiHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x180238960
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008E770 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_ @ 0x18020FB9C (WPP_SF_.c)
 *     WPP_SF_D @ 0x18020FBBC (WPP_SF_D.c)
 *     ?GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x180238350 (-GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 *     ?_PadMncIfNecessary@MbaeGsmImsiHardwareIdGenerator@@AEAAJPEAGPEBG@Z @ 0x180238D50 (-_PadMncIfNecessary@MbaeGsmImsiHardwareIdGenerator@@AEAAJPEAGPEBG@Z.c)
 */

__int64 __fastcall MbaeGsmImsiHardwareIdGenerator::GenerateInternal(
        MbaeGsmImsiHardwareIdGenerator *this,
        size_t *a2,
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
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x18u, &WPP_0c32bf6bb546347415ae548ee73efe8b_Traceguids);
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
  while ( *((_WORD *)a2 + v7) );
  do
    ++v6;
  while ( a3[v6] );
  if ( (unsigned __int64)(v7 - 1) > 5 || (unsigned __int64)(v6 - 1) > 0xE )
    return 2147942487LL;
  Internal = StringCchCopyW(v11, 7uLL, a2);
  if ( Internal >= 0 )
  {
    Internal = MbaeGsmImsiHardwareIdGenerator::_PadMncIfNecessary(v8, v11, a3);
    if ( Internal >= 0 )
      Internal = DecadeDecompositionMbaeHardwareIdGenerator::GenerateInternal(this, v11, (HSTRING__ *)a3);
  }
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x19u, &WPP_0c32bf6bb546347415ae548ee73efe8b_Traceguids, Internal);
  return (unsigned int)Internal;
}
