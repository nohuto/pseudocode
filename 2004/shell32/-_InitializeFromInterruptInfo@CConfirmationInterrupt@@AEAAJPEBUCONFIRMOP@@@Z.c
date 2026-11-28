/*
 * XREFs of ?_InitializeFromInterruptInfo@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z @ 0x1803EDA1C
 * Callers:
 *     ?_Initialize@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z @ 0x1803ED760 (-_Initialize@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z.c)
 * Callees:
 *     ?_GetElevatedDescriptionResource@CConfirmationInterrupt@@AEAAIPEBUCONFIRMOP@@@Z @ 0x1803ECEB4 (-_GetElevatedDescriptionResource@CConfirmationInterrupt@@AEAAIPEBUCONFIRMOP@@@Z.c)
 */

__int64 __fastcall CConfirmationInterrupt::_InitializeFromInterruptInfo(
        CConfirmationInterrupt *this,
        const struct CONFIRMOP *a2)
{
  _DWORD *v3; // r11
  CConfirmationInterrupt *v4; // r10
  unsigned int v5; // edi
  int v6; // r8d
  CConfirmationInterrupt *v7; // rcx
  __int64 v8; // rax
  int ElevatedDescriptionResource; // eax
  int v10; // eax
  unsigned int v11; // ecx
  __int64 v12; // rax

  v3 = &unk_1806D36E8;
  v4 = this;
  v5 = 0;
  v6 = -2147467259;
  do
  {
    if ( v6 >= 0 )
      break;
    v7 = (CConfirmationInterrupt *)*((_QWORD *)v3 - 1);
    v8 = *(_QWORD *)v7 - *(_QWORD *)((char *)a2 + 12);
    if ( *(_QWORD *)v7 == *(_QWORD *)((char *)a2 + 12) )
      v8 = *((_QWORD *)v7 + 1) - *(_QWORD *)((char *)a2 + 20);
    if ( !v8 )
    {
      if ( (*(_BYTE *)a2 & 0x40) != 0 )
      {
        *((_DWORD *)v4 + 9) = 13;
        ElevatedDescriptionResource = CConfirmationInterrupt::_GetElevatedDescriptionResource(v7, (enum STGOP *)a2);
        *((_DWORD *)v4 + 11) = ElevatedDescriptionResource;
        v10 = 0;
      }
      else
      {
        *((_DWORD *)v4 + 9) = *v3;
        *((_DWORD *)v4 + 11) = v3[1];
        v10 = v3[2];
      }
      *((_DWORD *)v4 + 12) = v10;
      if ( (*(_BYTE *)a2 & 0x20) == 0 )
      {
        v11 = 0;
        v12 = 0LL;
        while ( *((_DWORD *)v4 + 9) != dword_18063B140[2 * v12] )
        {
          ++v11;
          ++v12;
          if ( v11 >= 5 )
            goto LABEL_15;
        }
        *((_DWORD *)v4 + 9) = dword_18063B140[2 * v12 + 1];
      }
LABEL_15:
      v6 = 0;
    }
    ++v5;
    v3 += 6;
  }
  while ( v5 < 0x3A );
  return (unsigned int)v6;
}
