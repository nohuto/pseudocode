/*
 * XREFs of sub_180045F50 @ 0x180045F50
 * Callers:
 *     sub_180130920 @ 0x180130920 (sub_180130920.c)
 *     sub_180130930 @ 0x180130930 (sub_180130930.c)
 * Callees:
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_0 @ 0x180046000 (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ_0.c)
 *     sub_180046908 @ 0x180046908 (sub_180046908.c)
 *     sub_18027FDCC @ 0x18027FDCC (sub_18027FDCC.c)
 */

__int64 __fastcall sub_180045F50(__int64 a1, int a2, _QWORD *a3)
{
  __int64 v5; // rcx
  __int64 v7; // rax
  int v8; // eax
  __int64 v9; // rcx

  *a3 = 0LL;
  if ( *(_BYTE *)(a1 + 116) && (v7 = *(_QWORD *)(a1 + 120)) != 0 )
  {
    *a3 = v7;
    return 0LL;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 112) || !*(_DWORD *)(a1 + 88) )
      return 2147500037LL;
    if ( *(_QWORD *)(a1 + 104) == -1LL && !*(_DWORD *)(a1 + 64) && !a2 )
    {
      v8 = sub_180046908(a1 - 8);
      v9 = a1 - 8;
      if ( v8 < 0 )
      {
        *(_DWORD *)(a1 + 64) = 1;
        sub_18027FDCC(v9);
      }
      else
      {
        UnDecorator::getTemplateNonTypeArgument(v9);
      }
    }
    v5 = *(_QWORD *)(a1 + 104);
    if ( (unsigned __int64)(v5 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
    {
      return 2147500037LL;
    }
    else
    {
      *a3 = v5;
      return 0LL;
    }
  }
}
