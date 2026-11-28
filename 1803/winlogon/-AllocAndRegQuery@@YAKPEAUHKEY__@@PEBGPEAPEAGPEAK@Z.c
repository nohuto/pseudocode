/*
 * XREFs of ?AllocAndRegQuery@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z @ 0x140057DF0
 * Callers:
 *     NotifyLoadConfiguration @ 0x14005A96C (NotifyLoadConfiguration.c)
 * Callees:
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     WPP_SF_S @ 0x140010B10 (WPP_SF_S.c)
 *     NotifyAllocate @ 0x14005A90C (NotifyAllocate.c)
 *     NotifyFree @ 0x14005A934 (NotifyFree.c)
 */

__int64 __fastcall AllocAndRegQuery(HKEY hKey, LPCWSTR lpValueName, unsigned __int16 **a3, unsigned int *a4)
{
  unsigned __int16 *v8; // rbx
  HANDLE ProcessHeap; // rax
  unsigned int v10; // eax
  unsigned __int16 *lpData; // rbx
  unsigned __int32 Value; // ebx

  v8 = *a3;
  if ( *a3 )
  {
    ProcessHeap = GetProcessHeap();
    v10 = HeapSize(ProcessHeap, 0, v8);
    if ( v10 == -1 )
    {
      *a3 = 0LL;
      lpData = 0LL;
    }
    else
    {
      if ( v10 < *a4 )
        NotifyFree(a3);
      lpData = *a3;
    }
    if ( lpData )
      goto LABEL_14;
  }
  lpData = (unsigned __int16 *)NotifyAllocate(*a4);
  *a3 = lpData;
  if ( lpData )
  {
LABEL_14:
    Value = RegQueryValueExW(hKey, lpValueName, 0LL, 0LL, (LPBYTE)lpData, a4);
    if ( Value )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x5Bu,
          (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
          *a4);
      }
    }
    else if ( *a4 < 2 || (*a3)[((unsigned __int64)*a4 >> 1) - 1] )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x5Au,
          (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
          (const wchar_t *)lpValueName);
      }
      return 1610;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x59u,
        (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
        *a4);
    }
    return 14;
  }
  return Value;
}
