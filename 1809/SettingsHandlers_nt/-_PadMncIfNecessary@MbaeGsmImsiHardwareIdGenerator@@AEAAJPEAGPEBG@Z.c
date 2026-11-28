/*
 * XREFs of ?_PadMncIfNecessary@MbaeGsmImsiHardwareIdGenerator@@AEAAJPEAGPEBG@Z @ 0x1802388E0
 * Callers:
 *     ?GenerateInternal@MbaeGsmImsiHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x1802384D0 (-GenerateInternal@MbaeGsmImsiHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800C2C30 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     WPP_SF_ @ 0x1802115CC (WPP_SF_.c)
 *     WPP_SF_D @ 0x1802115F8 (WPP_SF_D.c)
 *     IsNullOrEmptyOrBlank @ 0x180238880 (IsNullOrEmptyOrBlank.c)
 */

__int64 __fastcall MbaeGsmImsiHardwareIdGenerator::_PadMncIfNecessary(
        MbaeGsmImsiHardwareIdGenerator *this,
        unsigned __int16 *a2,
        wchar_t *a3)
{
  unsigned int v5; // ebx
  size_t v6; // rsi
  unsigned __int64 v7; // r9
  __int64 v8; // rdx

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x1Au, &WPP_ac92ba1cddde3e494156cf957ad61c98_Traceguids);
  v5 = 0;
  if ( !IsNullOrEmptyOrBlank(a2) && !IsNullOrEmptyOrBlank(a3) )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a2[v6] );
    if ( !_wcsnicmp(a2, a3, v6) )
      goto LABEL_16;
    if ( v6 == 5 )
    {
      a2[5] = a2[4];
      a2[4] = a2[3];
      a2[3] = 48;
      a2[6] = 0;
      if ( !_wcsnicmp(a2, a3, 6uLL) )
      {
LABEL_16:
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
        {
          WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x1Cu, &WPP_ac92ba1cddde3e494156cf957ad61c98_Traceguids, v5);
        }
        return v5;
      }
      v7 = 5LL;
      v8 = 6LL;
    }
    else
    {
      if ( v6 != 6 )
      {
        v5 = -2141945330;
        goto LABEL_16;
      }
      v7 = 6LL;
      v8 = 7LL;
    }
    v5 = StringCchCopyNW((char *)a2, v8, (char *)a3, v7);
    goto LABEL_16;
  }
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x1Bu, &WPP_ac92ba1cddde3e494156cf957ad61c98_Traceguids);
  return 2153021966LL;
}
