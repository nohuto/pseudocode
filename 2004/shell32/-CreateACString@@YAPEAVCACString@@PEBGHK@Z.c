/*
 * XREFs of ?CreateACString@@YAPEAVCACString@@PEBGHK@Z @ 0x1800E9A8C
 * Callers:
 *     ?_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z @ 0x1800E99E8 (-_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z.c)
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x1800ECE50 (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Release@CACString@@QEAAKXZ @ 0x180102A1C (-Release@CACString@@QEAAKXZ.c)
 */

struct CACString *__fastcall CreateACString(WCHAR *a1, int a2, int a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  int v8; // eax
  int v9; // esi
  unsigned __int64 v10; // rbp
  char *v11; // rax

  v6 = operator new(0x18uLL);
  v7 = v6;
  if ( v6 )
    v6[2] = 0LL;
  else
    v7 = 0LL;
  if ( v7 )
  {
    v8 = lstrlenW(a1);
    v7[2] = 0LL;
    v9 = v8;
    v10 = v8 + 1;
    if ( is_mul_ok(v10, 2uLL) && (v11 = (char *)LocalAlloc(0x40u, 2 * v10), (v7[2] = v11) != 0LL) )
    {
      StringCchCopyW(v11, v10, (char *)a1);
      *((_DWORD *)v7 + 3) = a3;
      *(_DWORD *)v7 = 1;
      *((_DWORD *)v7 + 1) = v9;
      *((_DWORD *)v7 + 2) = a2;
    }
    else
    {
      CACString::Release((CACString *)v7);
      return 0LL;
    }
  }
  return (struct CACString *)v7;
}
