/*
 * XREFs of sub_180120944 @ 0x180120944
 * Callers:
 *     sub_180120A58 @ 0x180120A58 (sub_180120A58.c)
 * Callees:
 *     sub_180121710 @ 0x180121710 (sub_180121710.c)
 *     sub_1801233BC @ 0x1801233BC (sub_1801233BC.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18020EBA4 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_180120944(_QWORD *Src, __int64 a2)
{
  unsigned __int64 v3; // rax
  __int64 v4; // rbp
  __int64 v5; // rbx

  Src[2] = 0LL;
  Src[3] = 7LL;
  *(_WORD *)Src = 0;
  v3 = *(_QWORD *)(a2 + 16) + 1LL;
  v4 = Src[2];
  if ( *(_QWORD *)(a2 + 16) != 6LL )
  {
    if ( Src[3] >= v3 )
    {
      if ( v3 < 8 && Src[3] >= 8uLL )
      {
        v5 = *Src;
        memcpy(Src, (const void *)*Src, 2 * v4 + 2);
        std::_Deallocate<16,0>(v5, 2LL * Src[3] + 2);
        Src[3] = 7LL;
      }
    }
    else
    {
      sub_180121710(Src);
      Src[2] = v4;
    }
  }
  sub_1801233BC(Src);
  sub_1801233BC(Src);
  return Src;
}
