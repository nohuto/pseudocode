/*
 * XREFs of ?StringCchCatNW@@YAJPEAG_KPEBG1@Z @ 0x180029CF8
 * Callers:
 *     ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x180029050 (-BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCatNW(unsigned __int16 *a1, __int64 a2, char *a3, unsigned __int64 a4)
{
  signed int v5; // r10d
  __int64 v8; // rcx
  unsigned __int16 *i; // rax
  __int64 v10; // r8
  unsigned __int16 *v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // rax
  char *v14; // rbx
  unsigned __int16 v15; // r8
  unsigned __int16 *v16; // rax

  v5 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v5 = -2147024809;
  if ( v5 < 0 )
    goto LABEL_21;
  v8 = a2;
  for ( i = a1; v8; --v8 )
  {
    if ( !*i )
      break;
    ++i;
  }
  v5 = v8 == 0 ? 0x80070057 : 0;
  if ( v8 )
    v10 = a2 - v8;
  else
LABEL_21:
    v10 = 0LL;
  if ( v5 >= 0 )
  {
    if ( a4 > 0x7FFFFFFE )
    {
      return (unsigned int)-2147024809;
    }
    else
    {
      v11 = &a1[v10];
      v12 = a2 - v10;
      if ( a2 != v10 )
      {
        v13 = a4;
        v14 = (char *)(a3 - (char *)v11);
        do
        {
          if ( !v13 )
            break;
          v15 = *(unsigned __int16 *)((char *)v11 + (_QWORD)v14);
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
      v5 = v12 == 0 ? 0x8007007A : 0;
      *v16 = 0;
    }
  }
  return (unsigned int)v5;
}
