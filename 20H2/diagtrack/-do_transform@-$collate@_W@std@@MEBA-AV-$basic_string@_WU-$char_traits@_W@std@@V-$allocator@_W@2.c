/*
 * XREFs of ?do_transform@?$collate@_W@std@@MEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@PEB_W0@Z @ 0x1802111C0
 * Callers:
 *     <none>
 * Callees:
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x180031294 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall std::collate<wchar_t>::do_transform(
        const _Collvec *a1,
        char *a2,
        const wchar_t *a3,
        const wchar_t *a4)
{
  unsigned __int64 v8; // rax
  wchar_t *v9; // rax
  wchar_t *v10; // rcx

  *((_QWORD *)a2 + 2) = 0LL;
  *((_QWORD *)a2 + 3) = 7LL;
  *(_WORD *)a2 = 0;
  v8 = a4 - a3;
  do
  {
    if ( !v8 )
      break;
    std::wstring::resize(a2, v8, (__int64)a3, (__int64)a4);
    v9 = (wchar_t *)a2;
    if ( *((_QWORD *)a2 + 3) >= 8uLL )
      v9 = *(wchar_t **)a2;
    v10 = (wchar_t *)a2;
    if ( *((_QWORD *)a2 + 3) >= 8uLL )
      v10 = *(wchar_t **)a2;
    v8 = _Wcsxfrm(v10, &v9[*((_QWORD *)a2 + 2)], a3, a4, a1 + 1);
  }
  while ( v8 > *((_QWORD *)a2 + 2) );
  std::wstring::resize(a2, v8, (__int64)a3, (__int64)a4);
  return a2;
}
