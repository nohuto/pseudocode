/*
 * XREFs of LoadStringResource @ 0x18021E318
 * Callers:
 *     GetLocalizedName @ 0x18021D89C (GetLocalizedName.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180018ED4 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     StringCchCopyW @ 0x18021C030 (StringCchCopyW.c)
 */

__int64 __fastcall LoadStringResource(HMODULE hModule, __int64 a2, unsigned int a3, wchar_t *a4)
{
  char v5; // si
  unsigned __int32 v7; // edi
  HRSRC Resource; // rax
  HGLOBAL v9; // rax
  unsigned __int16 *v10; // rbx
  unsigned int v11; // esi
  __int64 v12; // rcx
  __int64 v13; // rsi
  wchar_t pszDest[128]; // [rsp+20h] [rbp-138h] BYREF

  v5 = a3;
  v7 = -2147467259;
  Resource = FindResourceExW(hModule, (LPCWSTR)6, (LPCWSTR)(unsigned __int16)((a3 >> 4) + 1), 0x400u);
  if ( Resource )
  {
    v9 = LoadResource(hModule, Resource);
    if ( v9 )
    {
      v10 = (unsigned __int16 *)LockResource(v9);
      if ( v10 )
      {
        memset_0(pszDest, 0, sizeof(pszDest));
        v11 = v5 & 0xF;
        if ( v11 )
        {
          v12 = v11;
          do
          {
            v10 += (unsigned int)*v10 + 1;
            --v12;
          }
          while ( v12 );
        }
        v13 = *v10;
        if ( (unsigned int)v13 < 0x80 )
        {
          v7 = StringCchCopyW(pszDest, 0x80uLL, v10 + 1);
          if ( (int)(v7 + 0x80000000) < 0 || v7 == -2147024774 )
          {
            if ( (unsigned __int64)(2 * v13) >= 0x100 )
              _report_rangecheckfailure();
            pszDest[v13] = 0;
            return (unsigned __int32)StringCchCopyW(a4, 0x80uLL, pszDest);
          }
        }
      }
    }
  }
  return v7;
}
