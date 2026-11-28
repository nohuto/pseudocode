/*
 * XREFs of ?_UpdateVerticalMode@CISFBand@@IEAAXH@Z @ 0x18050A2DC
 * Callers:
 *     ?GetBandInfo@CISFBand@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x180507260 (-GetBandInfo@CISFBand@@UEAAJKKPEAUDESKBANDINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 */

void __fastcall CISFBand::_UpdateVerticalMode(CISFBand *this, int a2)
{
  int v3; // esi
  WPARAM v4; // rdi
  __int64 v5; // rcx
  unsigned int v6; // ecx
  __int64 v7; // rsi
  LPARAM lParam[2]; // [rsp+20h] [rbp-48h] BYREF
  char v9; // [rsp+31h] [rbp-37h]

  v3 = (*((_DWORD *)this + 118) >> 14) & 1;
  v4 = 0LL;
  *((_DWORD *)this + 118) = *((_DWORD *)this + 118) & 0xFFFFBFFF | (a2 != 0 ? 0x4000 : 0);
  if ( *((_QWORD *)this + 42) )
    SHSetWindowBits(*((_QWORD *)this + 9), 4294967280LL, 1LL);
  v5 = *((_QWORD *)this + 43);
  if ( v5 )
  {
    SHSetWindowBits(v5, 4294967280LL, 640LL);
    v6 = *((_DWORD *)this + 118);
    if ( v3 != ((v6 >> 14) & 1) && (v6 & 0x1000) != 0 )
    {
      LODWORD(v7) = SendMessageW(*((HWND *)this + 43), 0x418u, 0LL, 0LL);
      memset_0(lParam, 0, 0x30uLL);
      lParam[0] = 0x8000000800000030uLL;
      if ( (_DWORD)v7 )
      {
        v7 = (unsigned int)v7;
        do
        {
          if ( SendMessageW(*((HWND *)this + 43), 0x43Fu, v4, (LPARAM)lParam) != -1 )
          {
            if ( (*((_DWORD *)this + 118) & 0x4000) != 0 )
              v9 &= ~0x10u;
            else
              v9 |= 0x10u;
            SendMessageW(*((HWND *)this + 43), 0x440u, v4, (LPARAM)lParam);
          }
          ++v4;
          --v7;
        }
        while ( v7 );
      }
    }
  }
}
