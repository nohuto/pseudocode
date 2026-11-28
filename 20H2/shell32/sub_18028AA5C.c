/*
 * XREFs of sub_18028AA5C @ 0x18028AA5C
 * Callers:
 *     sub_18028A530 @ 0x18028A530 (sub_18028A530.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18028B618 @ 0x18028B618 (sub_18028B618.c)
 */

__int64 __fastcall sub_18028AA5C(__int64 a1, HWND a2)
{
  unsigned int v4; // ebx
  HMONITOR v5; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  bool v8; // cf
  unsigned int pvData; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v11; // [rsp+34h] [rbp-3Ch] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-38h] BYREF
  DWORD v13; // [rsp+3Ch] [rbp-34h] BYREF
  tagMONITORINFO mi; // [rsp+40h] [rbp-30h] BYREF

  v4 = 1;
  pcbData = 4;
  v13 = 4;
  if ( !SHGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
          L"Browse For Folder Width",
          0LL,
          &pvData,
          &pcbData)
    && !SHGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
          L"Browse For Folder Height",
          0LL,
          &v11,
          &v13) )
  {
    v5 = MonitorFromWindow(a2, 2u);
    if ( v5 )
    {
      mi.cbSize = 40;
      memset(&mi.rcMonitor, 0, 36);
      GetMonitorInfoW(v5, &mi);
      v6 = pvData;
      if ( pvData < mi.rcWork.right - mi.rcWork.left )
      {
        v7 = v11;
        if ( v11 < mi.rcWork.bottom - mi.rcWork.top )
        {
          if ( pvData < *(_DWORD *)(a1 + 108) )
            v6 = *(unsigned int *)(a1 + 108);
          v8 = v11 < *(_DWORD *)(a1 + 112);
          pvData = v6;
          if ( v8 )
            v7 = *(unsigned int *)(a1 + 112);
          v11 = v7;
          return (unsigned int)sub_18028B618(a1, a2, v6, v7);
        }
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return v4;
}
