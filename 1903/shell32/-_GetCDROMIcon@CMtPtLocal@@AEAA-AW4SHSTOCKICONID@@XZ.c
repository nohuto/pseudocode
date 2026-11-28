/*
 * XREFs of ?_GetCDROMIcon@CMtPtLocal@@AEAA?AW4SHSTOCKICONID@@XZ @ 0x180320238
 * Callers:
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z @ 0x18031E440 (-GetIcon@CMtPtLocal@@UEAAIPEAGK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMtPtLocal::_GetCDROMIcon(CMtPtLocal *this)
{
  int v2; // eax
  _DWORD *v3; // r11
  __int64 v4; // rdx
  unsigned int v5; // ecx
  _DWORD *v6; // r10
  unsigned int v7; // r8d
  _DWORD *v8; // r8
  unsigned int v9; // r8d
  _DWORD *v10; // rcx

  v2 = (*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 488LL))(this);
  v3 = (_DWORD *)*((_QWORD *)this + 72);
  v4 = 0LL;
  if ( v2 )
  {
    v5 = -1;
    v6 = dword_18060C750;
    v7 = 0;
    while ( (v3[14] & *v6) != *v6 )
    {
      ++v7;
      v6 += 3;
      if ( v7 >= 6 )
        goto LABEL_7;
    }
    v5 = dword_18060C750[3 * v7 + 1];
LABEL_7:
    if ( v5 == -1 )
    {
      v5 = -1;
      v8 = dword_18060C7A0;
      while ( (v3[13] & *v8) != *v8 )
      {
        v4 = (unsigned int)(v4 + 1);
        v8 += 3;
        if ( (unsigned int)v4 >= 0xC )
          goto LABEL_13;
      }
      v5 = dword_18060C7A0[3 * v4 + 1];
LABEL_13:
      if ( v5 == -1 )
        return 11;
    }
  }
  else
  {
    v9 = -1;
    v10 = dword_18060C6A0;
    while ( (v3[10] & *v10) != *v10 )
    {
      v4 = (unsigned int)(v4 + 1);
      v10 += 3;
      if ( (unsigned int)v4 >= 0xE )
        goto LABEL_20;
    }
    v9 = dword_18060C6A0[3 * v4 + 1];
LABEL_20:
    if ( v9 == -1 )
      return 11;
    return v9;
  }
  return v5;
}
