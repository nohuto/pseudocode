/*
 * XREFs of ?_PadMncIfNecessary@MbaeGsmImsiHardwareIdGenerator@@AEAAJPEAGPEBG@Z @ 0x1801FA330
 * Callers:
 *     ?GenerateInternal@MbaeGsmImsiHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x1801FA200 (-GenerateInternal@MbaeGsmImsiHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180068080 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     WPP_SF_ @ 0x1801D09E4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801D0A10 (WPP_SF_D.c)
 */

__int64 __fastcall MbaeGsmImsiHardwareIdGenerator::_PadMncIfNecessary(
        MbaeGsmImsiHardwareIdGenerator *this,
        unsigned __int16 *a2,
        wchar_t *a3)
{
  __int64 v5; // rcx
  unsigned int v6; // ebx
  wint_t v7; // ax
  __int64 v8; // rsi
  wint_t v10; // ax
  __int64 v11; // rsi
  size_t v12; // rsi
  unsigned __int64 v13; // r9
  __int64 v14; // rdx

  v5 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x1Au, &WPP_9a566b78bbcc3b5cfa88dd8049b8cc1c_Traceguids);
    v5 = WPP_GLOBAL_Control;
  }
  v6 = 0;
  if ( !a2 || (v7 = *a2) == 0 )
  {
LABEL_10:
    if ( (_UNKNOWN *)v5 != &WPP_GLOBAL_Control && (*(_BYTE *)(v5 + 28) & 2) != 0 )
      WPP_SF_(*(_QWORD *)(v5 + 16), 0x1Bu, &WPP_9a566b78bbcc3b5cfa88dd8049b8cc1c_Traceguids);
    return 2153021966LL;
  }
  v8 = 0LL;
  while ( iswspace(v7) )
  {
    v7 = a2[++v8];
    if ( !v7 )
      goto LABEL_9;
  }
  if ( !a3 || (v10 = *a3) == 0 )
  {
LABEL_9:
    v5 = WPP_GLOBAL_Control;
    goto LABEL_10;
  }
  v11 = 0LL;
  while ( iswspace(v10) )
  {
    v10 = a3[++v11];
    if ( !v10 )
      goto LABEL_9;
  }
  v12 = -1LL;
  do
    ++v12;
  while ( a2[v12] );
  if ( _wcsnicmp(a2, a3, v12) )
  {
    if ( v12 == 5 )
    {
      a2[5] = a2[4];
      a2[4] = a2[3];
      a2[3] = 48;
      a2[6] = 0;
      if ( !_wcsnicmp(a2, a3, 6uLL) )
        goto LABEL_30;
      v13 = 5LL;
      v14 = 6LL;
      goto LABEL_28;
    }
    if ( v12 == 6 )
    {
      v13 = 6LL;
      v14 = 7LL;
LABEL_28:
      v6 = StringCchCopyNW((char *)a2, v14, (char *)a3, v13);
      goto LABEL_30;
    }
    v6 = -2141945330;
  }
LABEL_30:
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x1Cu, &WPP_9a566b78bbcc3b5cfa88dd8049b8cc1c_Traceguids, v6);
  return v6;
}
