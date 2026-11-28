/*
 * XREFs of sub_1803D3B08 @ 0x1803D3B08
 * Callers:
 *     sub_1803D1A60 @ 0x1803D1A60 (sub_1803D1A60.c)
 *     sub_1803D3390 @ 0x1803D3390 (sub_1803D3390.c)
 *     sub_1803D3430 @ 0x1803D3430 (sub_1803D3430.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802306DC @ 0x1802306DC (sub_1802306DC.c)
 *     sub_1803D3060 @ 0x1803D3060 (sub_1803D3060.c)
 */

__int64 __fastcall sub_1803D3B08(void *pData, int a2)
{
  char v2; // di
  LPSTREAM ppStm; // [rsp+20h] [rbp-18h] BYREF

  *((_DWORD *)pData + 28) = a2;
  v2 = a2;
  *((_DWORD *)pData + 36) = a2 & 0x40;
  *((_DWORD *)pData + 35) = a2 & 4;
  *((_DWORD *)pData + 39) = a2 & 0x10;
  if ( *((_QWORD *)pData + 13)
    || (*((_DWORD *)pData + 30) = 0,
        *((_DWORD *)pData + 76) = GetCurrentThreadId(),
        SHCreateThread(sub_1803D8990, pData, 0x1Cu, sub_1803D8980),
        *((_QWORD *)pData + 13)) )
  {
    if ( (*((_BYTE *)pData + 116) & 1) != 0
      && CoMarshalInterThreadInterfaceInStream(&stru_180601B70, *((LPUNKNOWN *)pData + 7), &ppStm) >= 0
      && !SendMessageW(*((HWND *)pData + 13), 0x8008u, 0LL, (LPARAM)ppStm) )
    {
      sub_1802306DC(&ppStm);
    }
    if ( !*((_DWORD *)pData + 44) )
    {
      *((_DWORD *)pData + 46) = 1;
      if ( (v2 & 0x30) != 0 && (unsigned int)sub_1803D3060((__int64)pData + 8) == 1 )
        PostMessageW(*((HWND *)pData + 13), 0x8007u, 0LL, 0LL);
    }
  }
  return *((_QWORD *)pData + 13) == 0LL ? 0x8007000E : 0;
}
