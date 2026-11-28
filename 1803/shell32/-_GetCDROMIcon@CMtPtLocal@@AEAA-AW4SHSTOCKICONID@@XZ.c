/*
 * XREFs of ?_GetCDROMIcon@CMtPtLocal@@AEAA?AW4SHSTOCKICONID@@XZ @ 0x1802BC410
 * Callers:
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z @ 0x1802BA8A0 (-GetIcon@CMtPtLocal@@UEAAIPEAGK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMtPtLocal::_GetCDROMIcon(CMtPtLocal *this)
{
  int v2; // eax
  _DWORD *v3; // rbx
  unsigned int v4; // edx
  __int64 v5; // r8
  unsigned int v6; // r9d
  unsigned int v7; // r10d
  _DWORD *v8; // r11
  _DWORD *v9; // r9
  _DWORD *v11; // r9

  v2 = (*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 488LL))(this);
  v3 = (_DWORD *)*((_QWORD *)this + 72);
  v4 = -1;
  v5 = 0LL;
  if ( v2 )
  {
    v6 = -1;
    v7 = 0;
    v8 = dword_18058E710;
    while ( (v3[14] & *v8) != *v8 )
    {
      ++v7;
      v8 += 3;
      if ( v7 >= 6 )
        goto LABEL_7;
    }
    v6 = dword_18058E710[3 * v7 + 1];
LABEL_7:
    if ( v6 != -1 )
      return v6;
    v9 = dword_18058E620;
    while ( (v3[13] & *v9) != *v9 )
    {
      v5 = (unsigned int)(v5 + 1);
      v9 += 3;
      if ( (unsigned int)v5 >= 0xC )
        goto LABEL_13;
    }
    v4 = dword_18058E620[3 * v5 + 1];
LABEL_13:
    if ( v4 == -1 )
      return 11LL;
  }
  else
  {
    v11 = dword_18058E570;
    while ( (v3[10] & *v11) != *v11 )
    {
      v5 = (unsigned int)(v5 + 1);
      v11 += 3;
      if ( (unsigned int)v5 >= 0xE )
        goto LABEL_21;
    }
    v4 = dword_18058E570[3 * v5 + 1];
LABEL_21:
    if ( v4 == -1 )
      return 11;
  }
  return v4;
}
