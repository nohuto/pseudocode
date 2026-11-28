/*
 * XREFs of sub_1803403D0 @ 0x1803403D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180340138 @ 0x180340138 (sub_180340138.c)
 *     sub_180340234 @ 0x180340234 (sub_180340234.c)
 */

__int64 __fastcall sub_1803403D0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // ebx

  v5 = 0;
  if ( (_DWORD)a2 )
  {
    if ( (_DWORD)a2 == 2 && a3 == 1 )
      return (unsigned int)sub_180340234(a5, a1);
  }
  else
  {
    sub_180340138(a5, a2);
  }
  return v5;
}
