/*
 * XREFs of sub_18052C690 @ 0x18052C690
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 *     sub_18052D470 @ 0x18052D470 (sub_18052D470.c)
 */

__int64 __fastcall sub_18052C690(__int64 a1, const WCHAR *a2, const WCHAR *a3, const WCHAR *a4)
{
  unsigned int v4; // ebx
  volatile __int64 *v8; // rax
  volatile __int64 *v9; // rdi

  v4 = 0;
  if ( !a2 || !a3 || !a4 )
    return 2147942487LL;
  if ( *(_DWORD *)(a1 + 16) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    v8 = (volatile __int64 *)LocalAlloc(0x40u, 0x18uLL);
    v9 = v8;
    if ( !v8 )
      return 2147942414LL;
    if ( (unsigned int)sub_1800A6FD0(v8, a2)
      && (unsigned int)sub_1800A6FD0(v9 + 1, a3)
      && (unsigned int)sub_1800A6FD0(v9 + 2, a4) )
    {
      if ( SHCreateThread(sub_18052D320, (void *)v9, 0xCu, 0LL) )
        v9 = 0LL;
    }
    sub_18052D470((HLOCAL)v9);
  }
  return v4;
}
