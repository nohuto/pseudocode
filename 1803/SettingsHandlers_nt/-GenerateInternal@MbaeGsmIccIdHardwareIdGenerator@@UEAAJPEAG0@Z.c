/*
 * XREFs of ?GenerateInternal@MbaeGsmIccIdHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x1802388A0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x18020FB9C (WPP_SF_.c)
 *     ?GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x180238350 (-GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 */

__int64 __fastcall MbaeGsmIccIdHardwareIdGenerator::GenerateInternal(
        MbaeGsmIccIdHardwareIdGenerator *this,
        unsigned __int16 *a2,
        HSTRING__ *a3)
{
  __int64 v5; // rcx
  USHORT v6; // dx
  __int64 v7; // rax

  v5 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x1Du, &WPP_0c32bf6bb546347415ae548ee73efe8b_Traceguids);
    v5 = WPP_GLOBAL_Control;
  }
  if ( !a3 )
  {
    if ( (_UNKNOWN *)v5 == &WPP_GLOBAL_Control || (*(_BYTE *)(v5 + 28) & 2) == 0 )
      return 2147942487LL;
    v6 = 30;
    goto LABEL_15;
  }
  v7 = -1LL;
  do
    ++v7;
  while ( *((_WORD *)a3 + v7) );
  if ( (unsigned __int64)(v7 - 1) <= 0x13 )
    return DecadeDecompositionMbaeHardwareIdGenerator::GenerateInternal(this, (unsigned __int16 *)&PreviousValue, a3);
  if ( (_UNKNOWN *)v5 != &WPP_GLOBAL_Control && (*(_BYTE *)(v5 + 28) & 2) != 0 )
  {
    v6 = 31;
LABEL_15:
    WPP_SF_(*(_QWORD *)(v5 + 16), v6, &WPP_0c32bf6bb546347415ae548ee73efe8b_Traceguids);
  }
  return 2147942487LL;
}
