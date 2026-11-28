/*
 * XREFs of ?EnumLocalesProcCallback@@YAHPEAGK_J@Z @ 0x1802223C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18009DFE8 (--_U@YAPEAX_K@Z.c)
 */

__int64 __fastcall EnumLocalesProcCallback(const WCHAR *a1, __int64 a2, char **a3)
{
  WCHAR *v5; // rbx
  unsigned int v6; // edi
  unsigned __int16 *v7; // rax
  int v8; // r8d
  int v9; // ecx
  __int64 v10; // rdx
  HRESULT String; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = (WCHAR *)operator new[](0x208uLL);
  v6 = 0;
  if ( GetLocaleInfoEx(a1, 2u, v5, 260) <= 0 )
    goto LABEL_10;
  v7 = (unsigned __int16 *)*a3;
  do
  {
    v8 = *(unsigned __int16 *)((char *)v7 + (char *)v5 - *a3);
    v9 = *v7 - v8;
    if ( v9 )
      break;
    ++v7;
  }
  while ( v8 );
  if ( v9 )
  {
LABEL_10:
    v6 = 1;
  }
  else
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a1[v10] );
    String = WindowsCreateString(a1, v10, (HSTRING *)a3[1]);
    if ( String < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3E,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
        (const char *)(unsigned int)String);
  }
  operator delete[](v5);
  return v6;
}
