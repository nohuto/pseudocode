/*
 * XREFs of sub_180225914 @ 0x180225914
 * Callers:
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ @ 0x18003AA1C (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180225914(_QWORD *a1, const WCHAR *a2)
{
  __int64 v2; // rdi
  __int64 v5; // rbx

  v2 = 0LL;
  v5 = 0LL;
  if ( a1[1] )
  {
    while ( CompareStringOrdinal(*(LPCWCH *)(*a1 + 8 * v5), -1, a2, -1, 1) != 2 )
    {
      if ( (unsigned __int64)++v5 >= a1[1] )
        return v2;
    }
    return *(_QWORD *)(*a1 + 8 * v5);
  }
  return v2;
}
