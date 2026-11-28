/*
 * XREFs of sub_1800FBF10 @ 0x1800FBF10
 * Callers:
 *     sub_1800FBCF4 @ 0x1800FBCF4 (sub_1800FBCF4.c)
 *     sub_180353300 @ 0x180353300 (sub_180353300.c)
 * Callees:
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 */

__int64 __fastcall sub_1800FBF10(__int64 a1)
{
  __int64 v2; // rcx
  unsigned int v3; // ebx
  __int64 v4; // rax

  v3 = 0;
  if ( *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(a1) + 224) )
  {
    v4 = Global_WindowsStorage_Untyped_MountPoint(v2);
    if ( (unsigned int)sub_18009ED20(*(_QWORD *)(v4 + 224), 0x7FFFFFFF, a1) == -1 )
    {
      return (unsigned int)-2147024882;
    }
    else
    {
      *(_QWORD *)(a1 + 16) = *(_QWORD *)(a1 + 8) + 20LL;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 184));
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v3;
}
