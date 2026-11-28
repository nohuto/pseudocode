/*
 * XREFs of FlpCreateGroup @ 0x1C0081C8C
 * Callers:
 *     Fl8AddGroup @ 0x1C0081200 (Fl8AddGroup.c)
 * Callees:
 *     memmove @ 0x1C0095100 (memmove.c)
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 */

__int64 __fastcall FlpCreateGroup(__int64 a1, const void *a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx

  v4 = FsbAllocate(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 536LL));
  v5 = v4;
  if ( v4 )
  {
    *(_QWORD *)v4 = a1;
    *(_BYTE *)(v4 + 8) = 1;
    *(_WORD *)(v4 + 32) = 1;
    memmove((void *)(v4 + 34), a2, *(unsigned __int8 *)(a1 + 986));
    return v5;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_0b5d36ae2a803597b6473604562df2df_Traceguids,
        *(unsigned int *)(a1 + 936));
    }
    return 0LL;
  }
}
