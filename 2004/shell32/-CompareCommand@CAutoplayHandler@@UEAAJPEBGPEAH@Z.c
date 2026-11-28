/*
 * XREFs of ?CompareCommand@CAutoplayHandler@@UEAAJPEBGPEAH@Z @ 0x1803463C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoplayHandler::CompareCommand(CAutoplayHandler *this, const unsigned __int16 *a2, int *a3)
{
  int v4; // eax
  const WCHAR *v5; // rdx

  v4 = 0;
  v5 = (const WCHAR *)*((_QWORD *)this + 8);
  if ( a2 )
  {
    if ( v5 )
    {
      v4 = StrCmpIW(a2, v5);
      goto LABEL_4;
    }
    goto LABEL_3;
  }
  if ( v5 )
LABEL_3:
    v4 = 1;
LABEL_4:
  *a3 = v4;
  return 0LL;
}
