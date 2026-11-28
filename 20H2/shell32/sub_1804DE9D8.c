/*
 * XREFs of sub_1804DE9D8 @ 0x1804DE9D8
 * Callers:
 *     sub_1804DA850 @ 0x1804DA850 (sub_1804DA850.c)
 *     sub_1804DA8A0 @ 0x1804DA8A0 (sub_1804DA8A0.c)
 *     sub_1804DAC50 @ 0x1804DAC50 (sub_1804DAC50.c)
 *     sub_1804DCA04 @ 0x1804DCA04 (sub_1804DCA04.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 */

__int64 __fastcall sub_1804DE9D8(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  signed int i; // ebx
  int *v6; // rcx
  int v7; // eax
  unsigned __int16 *v8; // rax
  __int64 v9; // r8
  int v10; // edx
  int v11; // ecx

  v2 = -1;
  if ( *(_QWORD *)(a1 + 16) )
  {
    for ( i = 0; ; ++i )
    {
      v6 = **(int ***)(a1 + 16);
      v7 = v6 ? *v6 : 0;
      if ( i >= v7 )
        break;
      v8 = (unsigned __int16 *)(sub_1800A7B40(v6, i) + 1212);
      v9 = a2 - (_QWORD)v8;
      do
      {
        v10 = *(unsigned __int16 *)((char *)v8 + v9);
        v11 = *v8 - v10;
        if ( v11 )
          break;
        ++v8;
      }
      while ( v10 );
      if ( !v11 )
        return (unsigned int)i;
    }
  }
  return v2;
}
