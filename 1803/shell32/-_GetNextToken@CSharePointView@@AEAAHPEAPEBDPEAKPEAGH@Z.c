/*
 * XREFs of ?_GetNextToken@CSharePointView@@AEAAHPEAPEBDPEAKPEAGH@Z @ 0x1803C06E4
 * Callers:
 *     ?_ProcessResult@CSharePointView@@AEAAJPEBDPEAGH1H@Z @ 0x1803C1254 (-_ProcessResult@CSharePointView@@AEAAJPEBDPEAGH1H@Z.c)
 * Callees:
 *     ?_ReturnResult@CSharePointView@@AEAAPEBDPEBDPEAGH@Z @ 0x1803C14E0 (-_ReturnResult@CSharePointView@@AEAAPEBDPEBDPEAGH@Z.c)
 */

__int64 __fastcall CSharePointView::_GetNextToken(
        CSharePointView *this,
        const char **a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  unsigned int v6; // ebx
  int v8; // eax
  int v9; // r9d
  CHAR *v10; // rcx
  const char *v11; // rax
  int v12; // eax
  int v13; // r9d
  CHAR *v14; // rcx
  const char *v15; // rdx

  v6 = 0;
  v8 = StrCmpNA(*a2, "<p>method=", 10);
  v10 = (CHAR *)*a2;
  if ( !v8 )
  {
    v6 = 1;
    *a3 = 1;
    v11 = CSharePointView::_ReturnResult((CSharePointView *)v10, v10 + 10, a4, v9);
LABEL_8:
    *a2 = v11;
    return v6;
  }
  v12 = StrCmpNA(v10, "<p>webUrl=", 10);
  v14 = (CHAR *)*a2;
  if ( !v12 )
  {
    *a3 = 2;
    v15 = v14 + 10;
LABEL_7:
    v11 = CSharePointView::_ReturnResult((CSharePointView *)v14, v15, a4, v13);
    v6 = 1;
    goto LABEL_8;
  }
  if ( !StrCmpNA(v14, "<p>fileUrl=", 11) )
  {
    v15 = *a2 + 11;
    *a3 = 3;
    goto LABEL_7;
  }
  return v6;
}
