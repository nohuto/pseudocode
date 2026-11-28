/*
 * XREFs of ?_RotateAndReuseRealizedTilesByConflictRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x18044B2C0
 * Callers:
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z @ 0x18044BAD8 (-_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z.c)
 * Callees:
 *     ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x18044AFF8 (-_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z.c)
 *     WPP_SF_DDss @ 0x18044C584 (WPP_SF_DDss.c)
 */

int __fastcall IndividualConflictsDialogHWNDElement::_RotateAndReuseRealizedTilesByConflictRange(
        IndividualConflictsDialogHWNDElement *this,
        int a2,
        unsigned int a3)
{
  int v3; // ebp
  const char *v7; // rdx
  const char *v8; // rax
  unsigned int v9; // r12d
  unsigned int v10; // r15d
  int result; // eax
  int v12; // r14d
  unsigned int v13; // eax
  unsigned int v14; // edx

  v3 = *((_DWORD *)this + 103);
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v7 = "top";
    v8 = "bottom";
    if ( a2 != v3 )
    {
      v8 = "top";
      v7 = "bottom";
    }
    WPP_SF_DDss(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      (_DWORD)v7,
      (unsigned int)"bottom",
      a3,
      *((_DWORD *)this + 102),
      (__int64)v7,
      (__int64)v8);
  }
  v9 = 1;
  if ( a2 == v3 )
  {
    v10 = *((_DWORD *)this + 102);
  }
  else
  {
    v9 = *((_DWORD *)this + 102);
    v10 = 1;
  }
  result = 0;
  v12 = 0;
  if ( a3 )
  {
    while ( result >= 0 )
    {
      result = DirectUI::Element::ShiftChild(*((DirectUI::Element **)this + 44), v9, v10);
      if ( ++v12 >= a3 )
      {
        if ( result < 0 )
          return result;
        goto LABEL_12;
      }
    }
  }
  else
  {
LABEL_12:
    v13 = a3 + *((_DWORD *)this + 103);
    if ( a2 != v3 )
      v13 = *((_DWORD *)this + 103) - a3;
    *((_DWORD *)this + 103) = v13;
    if ( a2 == v3 )
      v14 = *((_DWORD *)this + 102) - a3 + 1;
    else
      v14 = 1;
    return IndividualConflictsDialogHWNDElement::_ResetAndRequestTileContentByTileRange(this, v14, a3);
  }
  return result;
}
