/*
 * XREFs of ?StringAllocateAndCopyCore@@YAJPEAPEAGPEAGH@Z @ 0x18000C430
 * Callers:
 *     ?CreateProcessW@CPenProcess@@AEAAHPEAX@Z @ 0x180004630 (-CreateProcessW@CPenProcess@@AEAAHPEAX@Z.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x18000C9C4 (--_V@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000CA1C (--_U@YAPEAX_K@Z.c)
 */

__int64 __fastcall StringAllocateAndCopyCore(unsigned __int16 **a1, char *a2)
{
  __int64 v4; // rax
  unsigned __int64 v5; // rdi
  unsigned __int16 *v6; // rax
  unsigned __int16 *v7; // r8
  int v8; // esi
  unsigned __int16 *v9; // rcx
  unsigned __int64 v10; // rdx
  char *v11; // rbx
  unsigned __int16 v12; // ax

  *a1 = 0LL;
  v4 = -1LL;
  do
    ++v4;
  while ( *(_WORD *)&a2[2 * v4] );
  v5 = (int)v4 + 1LL;
  v6 = (unsigned __int16 *)operator new[](saturated_mul(v5, 2uLL));
  v7 = v6;
  *a1 = v6;
  if ( v6 )
  {
    v8 = 0;
    if ( v5 - 1 > 0x7FFFFFFE )
      v8 = -2147024809;
    if ( v8 < 0 )
    {
      if ( v5 )
        *v6 = 0;
    }
    else
    {
      v9 = v6;
      v8 = 0;
      if ( v5 )
      {
        v10 = 2147483646 - v5;
        v11 = (char *)(a2 - (char *)v6);
        while ( v10 + v5 )
        {
          v12 = *(unsigned __int16 *)((char *)v9 + (_QWORD)v11);
          if ( !v12 )
            break;
          *v9++ = v12;
          if ( !--v5 )
            goto LABEL_12;
        }
      }
      else
      {
LABEL_12:
        --v9;
        v8 = -2147024774;
      }
      *v9 = 0;
    }
    if ( v8 < 0 )
    {
      operator delete[](v7);
      *a1 = 0LL;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
