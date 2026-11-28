/*
 * XREFs of ?OnItemPreview@CMVPEditControl@@UEAAJPEBG@Z @ 0x18029B380
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x18029D300 (-_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_GetCurrentSegment@CMVPEditControl@@AEAAJPEAPEAGPEAU_charrange@@@Z @ 0x18029D6E0 (-_GetCurrentSegment@CMVPEditControl@@AEAAJPEAPEAGPEAU_charrange@@@Z.c)
 *     ?_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z @ 0x18029D77C (-_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z.c)
 *     ?_GetDisplayValueForValue@CMVPEditControl@@AEAAJPEBGGPEAPEAG@Z @ 0x18029D984 (-_GetDisplayValueForValue@CMVPEditControl@@AEAAJPEBGGPEAPEAG@Z.c)
 *     ?_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z @ 0x1802A0270 (-_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x1802A087C (-_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z.c)
 *     ?_UpdateCurrentText@CMVPEditControl@@AEAAJXZ @ 0x1802A0E4C (-_UpdateCurrentText@CMVPEditControl@@AEAAJXZ.c)
 */

__int64 __fastcall CMVPEditControl::OnItemPreview(CMVPEditControl *this, const unsigned __int16 *a2)
{
  char v2; // al
  int v3; // esi
  int DisplayValueForValue; // r15d
  char v7; // al
  int v8; // ecx
  int v9; // r13d
  CMVPEditControl *v10; // r14
  int v11; // r14d
  char v12; // al
  char v13; // al
  LONG cpMin; // eax
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  struct _charrange v17; // [rsp+28h] [rbp-18h] BYREF

  v2 = *((_BYTE *)this + 376);
  v3 = 0;
  DisplayValueForValue = 0;
  if ( (v2 & 2) == 0 )
  {
    v7 = v2 | 2;
    *((_BYTE *)this + 376) = v7;
    if ( !a2 && (v7 & 0x40) == 0 )
      goto LABEL_31;
    v8 = *((_DWORD *)this + 36);
    if ( a2 )
      goto LABEL_7;
    if ( (v7 & 0x40) != 0 )
    {
      if ( v8 != 1 )
      {
LABEL_7:
        v9 = 0;
        goto LABEL_8;
      }
    }
    else if ( v8 )
    {
      goto LABEL_7;
    }
    v9 = 1;
LABEL_8:
    if ( v8 )
    {
      if ( (v7 & 0x40) == 0 )
      {
LABEL_16:
        pv = 0LL;
        v11 = 0;
        if ( a2 )
        {
          DisplayValueForValue = CMVPEditControl::_GetDisplayValueForValue(
                                   (CMVPEditControl *)((char *)this - 328),
                                   a2,
                                   **((_WORD **)this + 14),
                                   (unsigned __int16 **)&pv);
          if ( !DisplayValueForValue )
          {
            v12 = *((_BYTE *)this + 376);
            if ( (v12 & 0x40) == 0 )
            {
              ++*((_DWORD *)this + 36);
              *((_BYTE *)this + 376) = v12 | 0x40;
            }
            v11 = lstrlenW(a2);
          }
        }
        else
        {
          v13 = *((_BYTE *)this + 376);
          if ( (v13 & 0x40) != 0 )
          {
            --*((_DWORD *)this + 36);
            *((_BYTE *)this + 376) = v13 & 0xBF;
          }
        }
        if ( !v9 )
          goto LABEL_26;
        DisplayValueForValue = CMVPEditControl::_GetDisplayValueForValue(
                                 (CMVPEditControl *)((char *)this - 328),
                                 *((const unsigned __int16 **)this + 17),
                                 **((_WORD **)this + 14),
                                 (unsigned __int16 **)&pv);
        if ( DisplayValueForValue >= 0 )
        {
          v11 = lstrlenW(*((LPCWSTR *)this + 17));
LABEL_26:
          if ( DisplayValueForValue >= 0 )
          {
            CMVPEditControl::_GetCharacterSelRange((CMVPEditControl *)((char *)this - 328), &v17);
            CMVPEditControl::_ReplaceSel((CMVPEditControl *)((char *)this - 328), (const unsigned __int16 *)pv, 1);
            cpMin = v17.cpMin;
            if ( (*((_BYTE *)this + 376) & 0x40) != 0 )
            {
              *((_DWORD *)this + 88) = v17.cpMin;
              v3 = cpMin + v11;
            }
            else
            {
              *((_DWORD *)this + 88) = 0;
            }
            *((_DWORD *)this + 89) = v3;
            v17.cpMin = v11 + cpMin;
            v17.cpMax = v11 + cpMin;
            CMVPEditControl::_SetSelEx((CMVPEditControl *)((char *)this - 328), &v17);
            CoTaskMemFree(pv);
            CMVPEditControl::_UpdateCurrentText((CMVPEditControl *)((char *)this - 328));
          }
        }
LABEL_31:
        *((_BYTE *)this + 376) &= ~2u;
        return (unsigned int)DisplayValueForValue;
      }
      v10 = (CMVPEditControl *)((char *)this - 328);
    }
    else
    {
      CoTaskMemFree(*((LPVOID *)this + 17));
      v10 = (CMVPEditControl *)((char *)this - 328);
      *((_QWORD *)this + 17) = 0LL;
      CMVPEditControl::_GetCurrentSegment((CMVPEditControl *)((char *)this - 328), (unsigned __int16 **)this + 17, 0LL);
    }
    DisplayValueForValue = CMVPEditControl::_GetCurrentSegmentRange(v10, (struct _charrange *)&pv, 1);
    if ( !DisplayValueForValue )
      CMVPEditControl::_SetSelEx(v10, (const struct _charrange *)&pv);
    goto LABEL_16;
  }
  return (unsigned int)DisplayValueForValue;
}
