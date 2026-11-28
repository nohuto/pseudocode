/*
 * XREFs of ?_SetEditText@CTextPropertyControl@@AEAAXPEAUHWND__@@@Z @ 0x1802C0100
 * Callers:
 *     ?v_Cancel@CTextPropertyControl@@EEAAXXZ @ 0x1802C1170 (-v_Cancel@CTextPropertyControl@@EEAAXXZ.c)
 *     ?v_CreateActiveWindow@CTextPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x1802C15E0 (-v_CreateActiveWindow@CTextPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 *     ?v_SetValue@CTextPropertyControl@@EEAAJPEAUIUnknown@@@Z @ 0x1802C27E0 (-v_SetValue@CTextPropertyControl@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?_ConvertToCRLF@CTextPropertyControl@@AEAAJPEBGPEAPEAG@Z @ 0x1802BF4E8 (-_ConvertToCRLF@CTextPropertyControl@@AEAAJPEBGPEAPEAG@Z.c)
 */

void __fastcall CTextPropertyControl::_SetEditText(CTextPropertyControl *this, HWND a2)
{
  const PROPVARIANT *v3; // rcx
  CTextPropertyControl *v5; // rcx
  LPCWSTR lpString; // [rsp+20h] [rbp-28h] BYREF
  PWSTR ppszOut; // [rsp+28h] [rbp-20h] BYREF

  if ( a2 )
  {
    v3 = (const PROPVARIANT *)((char *)this + 328);
    if ( (v3->vt & 0x3000) != 0 || PropVariantToStringAlloc(v3, &ppszOut) < 0 )
    {
      SetWindowTextW(a2, &pszStart);
    }
    else
    {
      if ( *((_DWORD *)this + 89) )
      {
        if ( (int)CTextPropertyControl::_ConvertToCRLF(v5, ppszOut, (unsigned __int16 **)&lpString) >= 0 )
        {
          SetWindowTextW(a2, lpString);
          CoTaskMemFree((LPVOID)lpString);
        }
      }
      else
      {
        SetWindowTextW(a2, ppszOut);
      }
      CoTaskMemFree(ppszOut);
    }
    SendMessageW(a2, 0xB1u, 0LL, -1LL);
  }
}
