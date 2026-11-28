/*
 * XREFs of ?StrCmpIWithRoot@@YAJPEBGHPEAPEAG@Z @ 0x1800DABB0
 * Callers:
 *     ?_ParseDesktop@CShellUrl@@AEAAJPEBGK@Z @ 0x1800ADB74 (-_ParseDesktop@CShellUrl@@AEAAJPEBGK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 */

__int64 __fastcall StrCmpIWithRoot(PCWSTR psz2, __int64 a2, const WCHAR **a3)
{
  unsigned int v5; // ebx
  const WCHAR *v6; // rdi
  int v7; // eax
  unsigned __int16 *v9; // rax
  WCHAR Buffer[264]; // [rsp+20h] [rbp-238h] BYREF

  memset_0(Buffer, 0, 0x208uLL);
  v5 = 0;
  if ( a3 )
  {
    v6 = *a3;
    if ( *a3 )
      goto LABEL_3;
  }
  LoadStringW(g_hinst, 0x1042u, Buffer, 260);
  if ( !a3 )
    return 1;
  v9 = StrDupW(Buffer);
  *a3 = v9;
  v6 = v9;
  if ( v9 )
  {
LABEL_3:
    v7 = lstrlenW(v6);
    LOBYTE(v5) = StrCmpNIW(v6, psz2, v7) != 0;
    return v5;
  }
  return 2147942414LL;
}
