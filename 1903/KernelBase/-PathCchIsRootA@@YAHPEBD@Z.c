/*
 * XREFs of ?PathCchIsRootA@@YAHPEBD@Z @ 0x1800D31E8
 * Callers:
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x1800D2B84 (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 *     ?PathCchRemoveBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z @ 0x1800D3288 (-PathCchRemoveBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z.c)
 *     PathIsRootA @ 0x1800D4590 (PathIsRootA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x180050230 (IsDBCSLeadByte.c)
 *     CharNextA @ 0x1800503B0 (CharNextA.c)
 *     ?PathIsUNCExA@@YAHPEBDPEAPEBD@Z @ 0x1800D358C (-PathIsUNCExA@@YAHPEBDPEAPEBD@Z.c)
 */

__int64 __fastcall PathCchIsRootA(BYTE *a1)
{
  BYTE v2; // cl
  const CHAR *v3; // rax
  int v4; // ebx
  LPCSTR lpsz; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v2 = *a1;
    if ( v2 )
    {
      if ( !IsDBCSLeadByte(v2) && isalpha(*a1) && a1[1] == 58 && a1[2] == 92 && !a1[3] || *a1 == 92 && !a1[1] )
        return 1LL;
      if ( (unsigned int)PathIsUNCExA((const char *)a1, &lpsz) )
      {
        v3 = lpsz;
        v4 = 0;
        while ( *v3 )
        {
          if ( *v3 == 92 && (++v4 > 1 || !v3[1]) )
            return 0LL;
          v3 = CharNextA(v3);
        }
        return 1LL;
      }
    }
  }
  return 0LL;
}
