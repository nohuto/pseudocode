/*
 * XREFs of ?_GetElevatedDescriptionResource@CConfirmationInterrupt@@AEAAIPEBUCONFIRMOP@@@Z @ 0x180352508
 * Callers:
 *     ?_InitializeFromInterruptInfo@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z @ 0x180352F2C (-_InitializeFromInterruptInfo@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z.c)
 *     ?_InitializeSpecialCases@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z @ 0x180352FFC (-_InitializeSpecialCases@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z.c)
 * Callees:
 *     ?_GetFileOpFromSTGOP@@YAKW4STGOP@@@Z @ 0x180352840 (-_GetFileOpFromSTGOP@@YAKW4STGOP@@@Z.c)
 */

__int64 __fastcall CConfirmationInterrupt::_GetElevatedDescriptionResource(
        CConfirmationInterrupt *this,
        enum STGOP *a2)
{
  __int64 v2; // r8
  unsigned int FileOpFromSTGOP; // r9d
  __int64 v4; // rcx
  __int64 v5; // rax
  int v6; // ecx

  FileOpFromSTGOP = _GetFileOpFromSTGOP(a2[1]);
  v4 = *(_QWORD *)(v2 + 12) - STCONFIRM_ACCESS_DENIED_DEST_STORAGE;
  if ( !v4 )
    v4 = *(_QWORD *)(v2 + 20);
  if ( !v4 )
    goto LABEL_8;
  v5 = *(_QWORD *)(v2 + 12) - STCONFIRM_ACCESS_DENIED_DEST_STREAM;
  if ( !v5 )
    v5 = *(_QWORD *)(v2 + 20);
  if ( v5 )
    v6 = *(_DWORD *)(v2 + 8) != 0 ? 17097 : 17089;
  else
LABEL_8:
    v6 = *(_DWORD *)(v2 + 8) != 0 ? 17112 : 17105;
  return v6 + FileOpFromSTGOP;
}
