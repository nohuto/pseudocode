/*
 * XREFs of ?_UpdateProgressStateAndCount@COperationStatusService@@AEAAXW4TBPFLAG@@QEAW42@QEAI2@Z @ 0x1802E0254
 * Callers:
 *     ?UpdateProgress@COperationStatusService@@UEAAJXZ @ 0x1802D33A0 (-UpdateProgress@COperationStatusService@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusService::_UpdateProgressStateAndCount(
        COperationStatusService *this,
        enum TBPFLAG a2,
        enum TBPFLAG *const a3,
        unsigned int *const a4,
        unsigned int *const a5)
{
  enum TBPFLAG v5; // ecx
  bool v6; // r11

  v5 = *a3;
  if ( a2 == *a3 )
    goto LABEL_17;
  v6 = 0;
  if ( a2 == TBPF_INDETERMINATE )
  {
    if ( ((v5 - 2) & 0xFFFFFFF9) == 0 && v5 != (TBPF_ERROR|TBPF_NORMAL) )
    {
      v6 = 0;
      goto LABEL_14;
    }
  }
  else
  {
    if ( a2 == TBPF_NORMAL )
    {
      v6 = v5 != TBPF_ERROR;
      goto LABEL_14;
    }
    if ( a2 != TBPF_ERROR )
    {
      if ( a2 == TBPF_PAUSED )
      {
        if ( ((v5 - 2) & 0xFFFFFFFD) == 0 )
          goto LABEL_7;
        goto LABEL_15;
      }
LABEL_14:
      if ( !v6 )
        goto LABEL_17;
    }
  }
LABEL_15:
  *a3 = a2;
  if ( a2 == TBPF_INDETERMINATE )
  {
LABEL_18:
    ++*a5;
    return;
  }
  *a4 = 0;
  v5 = a2;
LABEL_17:
  if ( a2 == TBPF_INDETERMINATE )
    goto LABEL_18;
LABEL_7:
  if ( v5 == a2 )
    ++*a4;
}
