/*
 * XREFs of sub_180392E34 @ 0x180392E34
 * Callers:
 *     sub_180399BE0 @ 0x180399BE0 (sub_180399BE0.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     SHELL32_241 @ 0x1800E9A40 (SHELL32_241.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_180341398 @ 0x180341398 (sub_180341398.c)
 *     sub_180557EAC @ 0x180557EAC (sub_180557EAC.c)
 */

__int64 __fastcall sub_180392E34(__int64 a1)
{
  signed int v1; // ebx
  __int64 v2; // rsi
  _QWORD *v4; // rcx
  unsigned __int16 v5; // dx
  __int64 v6; // rcx
  DWORD pcbBuffer; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  v2 = a1 + 1104;
  if ( !*(_QWORD *)(a1 + 1104) )
  {
    pcbBuffer = 257;
    if ( GetUserNameW((LPWSTR)(a1 + 44), &pcbBuffer) || (v1 = sub_180036360(), v1 >= 0) )
    {
      pcbBuffer = 257;
      v1 = SHELL32_241((LPWSTR)(a1 + 558), &pcbBuffer);
      if ( v1 < 0 )
      {
        v4 = off_1806D3008;
        if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
        {
          v5 = 200;
          goto LABEL_21;
        }
      }
      else
      {
        pcbBuffer = 16;
        if ( GetComputerNameW((LPWSTR)(a1 + 1072), &pcbBuffer) || (v1 = sub_180036360(), v1 >= 0) )
        {
          v1 = sub_180557EAC(v6, v2);
          if ( v1 < 0 )
          {
            v4 = off_1806D3008;
            if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
            {
              v5 = 198;
              goto LABEL_21;
            }
          }
          else
          {
            sub_180341398((_QWORD *)(a1 + 1112));
          }
        }
        else
        {
          v4 = off_1806D3008;
          if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
          {
            v5 = 199;
            goto LABEL_21;
          }
        }
      }
    }
    else
    {
      v4 = off_1806D3008;
      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
      {
        v5 = 201;
LABEL_21:
        sub_1801D9B68(v4[12], v5, (__int64)&unk_180638AE0, v1);
      }
    }
  }
  return (unsigned int)v1;
}
