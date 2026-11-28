/*
 * XREFs of ?_GetEndOfTokenString@CMVPEditControl@@AEAAXPEBGJJPEAJ1PEAG@Z @ 0x1802FF380
 * Callers:
 *     ?PreCreate@CMVPEditControl@@UEAAJXZ @ 0x1802FCFF0 (-PreCreate@CMVPEditControl@@UEAAJXZ.c)
 *     ?_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z @ 0x1802FF0B0 (-_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z.c)
 *     ?_GetNextSegment@CMVPEditControl@@AEAAHPEBGPEAU_charrange@@@Z @ 0x1802FF5E4 (-_GetNextSegment@CMVPEditControl@@AEAAHPEBGPEAU_charrange@@@Z.c)
 *     ?_GetStartOfLastSegment@CMVPEditControl@@AEAAXPEBGJJPEAJ@Z @ 0x1802FF7F8 (-_GetStartOfLastSegment@CMVPEditControl@@AEAAXPEBGJJPEAJ@Z.c)
 *     ?_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z @ 0x180302994 (-_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMVPEditControl::_GetEndOfTokenString(
        PCWSTR *this,
        const unsigned __int16 *a2,
        int a3,
        int a4,
        int *a5,
        int *a6,
        unsigned __int16 *a7)
{
  __int64 v9; // rsi
  PWSTR v10; // rax
  unsigned __int16 *v11; // r14
  __int64 v12; // rdi
  int v13; // ebx
  const WCHAR *v14; // rcx
  unsigned __int16 v15; // cx

  v9 = a4;
  v10 = StrPBrkW(&a2[a3], this[55]);
  v11 = v10;
  if ( v10 && v10 < &a2[v9] )
  {
    v12 = v10 - a2;
    v13 = v12 + 1;
    v14 = &a2[(int)v12 + 1];
    if ( *v14 )
    {
      v13 += StrSpnW(v14, L" ");
      if ( v13 >= (int)v9 )
        v13 = v9;
    }
  }
  else
  {
    v11 = (unsigned __int16 *)this[55];
    LODWORD(v12) = v9;
    v13 = v9;
  }
  v15 = *v11;
  if ( a5 )
    *a5 = v12;
  if ( a6 )
    *a6 = v13;
  if ( a7 )
    *a7 = v15;
}
