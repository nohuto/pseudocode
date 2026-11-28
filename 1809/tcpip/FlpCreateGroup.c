/*
 * XREFs of FlpCreateGroup @ 0x1C00ABC00
 * Callers:
 *     Fl8AddGroup @ 0x1C00AB880 (Fl8AddGroup.c)
 * Callees:
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 */

__int64 __fastcall FlpCreateGroup(__int64 a1, const void *a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx

  v4 = FsbAllocate(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 448LL));
  v5 = v4;
  if ( v4 )
  {
    *(_QWORD *)v4 = a1;
    *(_BYTE *)(v4 + 8) = 1;
    *(_QWORD *)(v4 + 32) = 1LL;
    memmove((void *)(v4 + 40), a2, *(unsigned __int8 *)(a1 + 986));
    return v5;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_a357ddbfe6233bd9e8336cb7c97089d5_Traceguids);
    }
    return 0LL;
  }
}
