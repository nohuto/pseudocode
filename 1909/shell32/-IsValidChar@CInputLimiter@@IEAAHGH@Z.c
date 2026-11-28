/*
 * XREFs of ?IsValidChar@CInputLimiter@@IEAAHGH@Z @ 0x180285FBC
 * Callers:
 *     ?OnChar@CInputLimiter@@IEAAHPEAUHWND__@@AEA_K_J@Z @ 0x1802860E4 (-OnChar@CInputLimiter@@IEAAHPEAUHWND__@@AEA_K_J@Z.c)
 *     ?OnPaste@CInputLimiter@@IEAA_JPEAUHWND__@@_K_J@Z @ 0x180286284 (-OnPaste@CInputLimiter@@IEAA_JPEAUHWND__@@_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall CInputLimiter::IsValidChar(CInputLimiter *this, WCHAR a2)
{
  unsigned int v2; // ebx
  unsigned __int16 v4; // cx
  WORD v5; // ax
  int v6; // ecx
  PWSTR v7; // rax
  WORD v9; // [rsp+30h] [rbp-28h] BYREF
  WCHAR v10; // [rsp+38h] [rbp-20h] BYREF

  v2 = 0;
  v10 = a2;
  if ( (*((_BYTE *)this + 8) & 2) != 0 )
  {
    v4 = *((_WORD *)this + 12);
    v9 = 0;
    v5 = 0;
    if ( (v4 & 0x1FF) != 0 )
    {
      GetStringTypeExW(0x400u, 1u, &v10, 1, &v9);
      v4 = *((_WORD *)this + 12);
      v5 = v9;
      a2 = v10;
    }
    if ( (v4 & v5) != 0 )
    {
      return (*((_DWORD *)this + 2) & 1) == 0;
    }
    else
    {
      v6 = *((_DWORD *)this + 6);
      if ( (v6 & 0x10000) != 0 && (unsigned __int16)(a2 - 48) <= 1u
        || (v6 & 0x20000) != 0 && (unsigned __int16)(a2 - 48) <= 7u
        || (v6 & 0x100000) != 0 && (unsigned __int16)(a2 - 65) <= 0x19u )
      {
        v2 = 1;
      }
      else if ( (v6 & 0x200000) != 0 && (unsigned __int16)(a2 - 97) <= 0x19u )
      {
        v2 = 1;
      }
      if ( (*((_BYTE *)this + 8) & 1) != 0 )
        v2 ^= 1u;
    }
  }
  else
  {
    v7 = StrChrW(*((PCWSTR *)this + 3), a2);
    if ( (*((_BYTE *)this + 8) & 1) != 0 )
      LOBYTE(v2) = v7 == 0LL;
    else
      LOBYTE(v2) = v7 != 0LL;
  }
  return v2;
}
