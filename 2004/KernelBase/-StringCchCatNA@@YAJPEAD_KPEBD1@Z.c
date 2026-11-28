/*
 * XREFs of ?StringCchCatNA@@YAJPEAD_KPEBD1@Z @ 0x1800DBE98
 * Callers:
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18004B750 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCatNA(char *a1, __int64 a2, const char *a3, unsigned __int64 a4)
{
  signed int v4; // r10d
  __int64 v8; // rcx
  char *i; // rax
  __int64 v10; // r8
  char *v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // rax
  const char *v14; // rbx
  char v15; // r8
  char *v16; // rax

  v4 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( v4 < 0 )
    goto LABEL_9;
  v8 = a2;
  for ( i = a1; v8; --v8 )
  {
    if ( !*i )
      break;
    ++i;
  }
  v4 = v8 == 0 ? 0x80070057 : 0;
  if ( v8 )
    v10 = a2 - v8;
  else
LABEL_9:
    v10 = 0LL;
  if ( v4 >= 0 )
  {
    if ( a4 <= 0x7FFFFFFE )
    {
      v11 = &a1[v10];
      v12 = a2 - v10;
      if ( a2 != v10 )
      {
        v13 = a4;
        v14 = (const char *)(a3 - v11);
        do
        {
          if ( !v13 )
            break;
          v15 = v11[(_QWORD)v14];
          if ( !v15 )
            break;
          *v11 = v15;
          --v13;
          ++v11;
          --v12;
        }
        while ( v12 );
      }
      v16 = v11 - 1;
      if ( v12 )
        v16 = v11;
      v4 = v12 == 0 ? 0x8007007A : 0;
      *v16 = 0;
    }
    else
    {
      return (unsigned int)-2147024809;
    }
  }
  return (unsigned int)v4;
}
