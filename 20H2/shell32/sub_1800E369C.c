/*
 * XREFs of sub_1800E369C @ 0x1800E369C
 * Callers:
 *     sub_1800E34E0 @ 0x1800E34E0 (sub_1800E34E0.c)
 * Callees:
 *     sub_18004C818 @ 0x18004C818 (sub_18004C818.c)
 *     sub_1800E3744 @ 0x1800E3744 (sub_1800E3744.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 */

__int64 __fastcall sub_1800E369C(_WORD *Src, void *a2, int a3, char **a4)
{
  __int64 result; // rax
  unsigned int v8; // esi
  unsigned int v9; // ebx
  size_t v10; // rcx
  char *v11; // rax
  char *v12; // rdi
  __int64 v13; // rbx

  *a4 = 0LL;
  result = 2147942487LL;
  if ( Src )
  {
    v8 = a3 - (_DWORD)a2;
    v9 = sub_18004C818(Src, 0LL);
    v10 = v8 + v9;
    if ( (unsigned int)v10 < v9 )
    {
      return 2147942934LL;
    }
    else
    {
      v11 = (char *)sub_1800E3744(v10);
      *a4 = v11;
      v12 = v11;
      if ( v11 )
      {
        v13 = v9 - 2;
        memcpy(v11, Src, (unsigned int)v13);
        memcpy(&v12[v13], a2, v8);
        return 0LL;
      }
      else
      {
        return 2147942414LL;
      }
    }
  }
  return result;
}
