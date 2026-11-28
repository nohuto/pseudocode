/*
 * XREFs of ?CreateACString@@YAPEAVCACString@@PEBGHK@Z @ 0x1800F18A8
 * Callers:
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x1800F0DF0 (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 *     ?_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z @ 0x1800F1808 (-_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z.c)
 * Callees:
 *     ?Release@CACString@@QEAAKXZ @ 0x1804713E0 (-Release@CACString@@QEAAKXZ.c)
 */

struct CACString *__fastcall CreateACString(LPCWSTR lpString, int a2, int a3)
{
  HANDLE ProcessHeap; // rax
  CACString *v7; // rax
  CACString *v8; // rbx
  int v9; // ebp
  unsigned __int64 v10; // rdi
  _WORD *v11; // rax
  _WORD *v12; // rdx
  unsigned __int64 v13; // r8
  char *v14; // rsi
  __int16 v15; // ax

  ProcessHeap = GetProcessHeap();
  v7 = (CACString *)HeapAlloc(ProcessHeap, 8u, 0x18uLL);
  v8 = v7;
  if ( v7 )
    *((_QWORD *)v7 + 2) = 0LL;
  else
    v8 = 0LL;
  if ( v8 )
  {
    v9 = lstrlenW(lpString);
    *((_QWORD *)v8 + 2) = 0LL;
    v10 = v9 + 1;
    if ( !is_mul_ok(v10, 2uLL) || (v11 = LocalAlloc(0x40u, 2 * v10), *((_QWORD *)v8 + 2) = v11, (v12 = v11) == 0LL) )
    {
      CACString::Release(v8);
      return 0LL;
    }
    if ( v10 - 1 > 0x7FFFFFFE )
    {
      if ( v9 == -1 )
        goto LABEL_14;
    }
    else
    {
      v13 = 2147483646 - v10;
      v14 = (char *)((char *)lpString - (char *)v11);
      do
      {
        if ( !(v13 + v10) )
          break;
        v15 = *(_WORD *)((char *)v12 + (_QWORD)v14);
        if ( !v15 )
          break;
        *v12++ = v15;
        --v10;
      }
      while ( v10 );
      v11 = v12 - 1;
      if ( v10 )
        v11 = v12;
    }
    *v11 = 0;
LABEL_14:
    *((_DWORD *)v8 + 3) = a3;
    *(_DWORD *)v8 = 1;
    *((_DWORD *)v8 + 1) = v9;
    *((_DWORD *)v8 + 2) = a2;
  }
  return v8;
}
