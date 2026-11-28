/*
 * XREFs of ?AllocAndRegQuery@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z @ 0x14000B760
 * Callers:
 *     NotifyLoadConfiguration @ 0x14000A150 (NotifyLoadConfiguration.c)
 * Callees:
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x14005BB7C (WPP_SF_S.c)
 */

__int64 __fastcall AllocAndRegQuery(HKEY hKey, LPCWSTR lpValueName, unsigned __int16 **a3, unsigned int *a4)
{
  void *lpData; // rbx
  HANDLE ProcessHeap; // rax
  unsigned int v10; // eax
  unsigned __int32 Value; // ebx
  DWORD v12; // ebx
  HANDLE v13; // rax
  void *v14; // rbx
  HANDLE v15; // rax

  lpData = *a3;
  if ( *a3 )
  {
    ProcessHeap = GetProcessHeap();
    v10 = HeapSize(ProcessHeap, 0, lpData);
    if ( v10 == -1 )
    {
      *a3 = 0LL;
      lpData = 0LL;
    }
    else
    {
      if ( v10 < *a4 )
      {
        v14 = *a3;
        if ( *a3 )
        {
          v15 = GetProcessHeap();
          HeapFree(v15, 0, v14);
          *a3 = 0LL;
        }
      }
      lpData = *a3;
    }
  }
  if ( lpData
    || (v12 = *a4, v13 = GetProcessHeap(), lpData = HeapAlloc(v13, 8u, v12), (*a3 = (unsigned __int16 *)lpData) != 0LL) )
  {
    Value = RegQueryValueExW(hKey, lpValueName, 0LL, 0LL, (LPBYTE)lpData, a4);
    if ( Value )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 91LL, &WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids, *a4);
      }
    }
    else if ( *a4 < 2 || (*a3)[((unsigned __int64)*a4 >> 1) - 1] )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 90LL, &WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids);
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
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 89LL, &WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids, *a4);
    }
    return 14;
  }
  return Value;
}
