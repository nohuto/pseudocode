/*
 * XREFs of ?OnItemUnSelected@CMVPEditControl@@UEAAJPEBG@Z @ 0x1802FCDA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?_AdjustPosition@CMVPEditControl@@AEAAXPEAU_charrange@@JJJ@Z @ 0x1802FD8E0 (-_AdjustPosition@CMVPEditControl@@AEAAXPEAU_charrange@@JJJ@Z.c)
 *     ?_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x1802FEC04 (-_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_GetDisplayValueForValue@CMVPEditControl@@AEAAJPEBGGPEAPEAG@Z @ 0x1802FF2D8 (-_GetDisplayValueForValue@CMVPEditControl@@AEAAJPEBGGPEAPEAG@Z.c)
 *     ?_GetRestorableSelection@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x1802FF720 (-_GetRestorableSelection@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_RemoveToken@CMVPEditControl@@AEAAJPEBGPEAH@Z @ 0x180301DD0 (-_RemoveToken@CMVPEditControl@@AEAAJPEBGPEAH@Z.c)
 *     ?_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z @ 0x180301F94 (-_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x1803025E8 (-_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z.c)
 */

__int64 __fastcall CMVPEditControl::OnItemUnSelected(CMVPEditControl *this, const unsigned __int16 *a2)
{
  char v2; // al
  int DisplayValueForValue; // edi
  CMVPEditControl *v6; // rsi
  bool v7; // zf
  CMVPEditControl *v8; // rcx
  int v9; // eax
  CMVPEditControl *v10; // rcx
  struct _charrange v12; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  struct _charrange v14; // [rsp+40h] [rbp-10h] BYREF

  v2 = *((_BYTE *)this + 376);
  DisplayValueForValue = 0;
  if ( (v2 & 2) == 0 )
  {
    v6 = (CMVPEditControl *)((char *)this - 328);
    v7 = *((_DWORD *)this + 36) == 0;
    *((_BYTE *)this + 376) = v2 | 2;
    v8 = (CMVPEditControl *)((char *)this - 328);
    if ( v7 )
    {
      CMVPEditControl::_GetRestorableSelection(v8, (struct _charrange *)&pv);
      DisplayValueForValue = CMVPEditControl::_RemoveToken(v6, a2, (int *)&v12);
      if ( !DisplayValueForValue )
      {
        CMVPEditControl::_AdjustPosition(v10, (struct _charrange *)&pv, v12.cpMin, v12.cpMin + 1, 0);
        CMVPEditControl::_SetSelEx(v6, (const struct _charrange *)&pv);
      }
    }
    else
    {
      DisplayValueForValue = CMVPEditControl::_RemoveToken(v8, a2, 0LL);
      if ( !DisplayValueForValue )
      {
        v7 = (*((_DWORD *)this + 36))-- == 1;
        if ( v7 )
        {
          DisplayValueForValue = CMVPEditControl::_GetDisplayValueForValue(
                                   v6,
                                   *((const unsigned __int16 **)this + 17),
                                   **((_WORD **)this + 14),
                                   (unsigned __int16 **)&pv);
          if ( DisplayValueForValue >= 0 )
          {
            CMVPEditControl::_GetCharacterSelRange(v6, &v12);
            CMVPEditControl::_ReplaceSel(v6, (const unsigned __int16 *)pv, 1);
            v9 = lstrlenW(*((LPCWSTR *)this + 17));
            v12.cpMin += v9;
            v12.cpMax = v12.cpMin;
            v14.cpMin = v12.cpMin;
            v14.cpMax = v12.cpMin;
            CMVPEditControl::_SetSelEx(v6, &v14);
            CoTaskMemFree(pv);
          }
        }
      }
    }
    *((_BYTE *)this + 376) &= ~2u;
  }
  return (unsigned int)DisplayValueForValue;
}
