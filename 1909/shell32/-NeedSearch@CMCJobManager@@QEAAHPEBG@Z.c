/*
 * XREFs of ?NeedSearch@CMCJobManager@@QEAAHPEBG@Z @ 0x180455614
 * Callers:
 *     ?StartComplete@CMultiComplete@@UEAAJPEBG@Z @ 0x180455EC0 (-StartComplete@CMultiComplete@@UEAAJPEBG@Z.c)
 *     ?StartSearch@CMCJobManager@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBG@Z @ 0x18045601C (-StartSearch@CMCJobManager@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMCJobManager::NeedSearch(CMCJobManager *this, const unsigned __int16 *a2)
{
  unsigned int v3; // ebx
  const WCHAR *v4; // rdx

  v3 = 0;
  v4 = (const WCHAR *)*((_QWORD *)this + 8);
  if ( !v4 || StrCmpIW(a2, v4) )
    return 1;
  return v3;
}
