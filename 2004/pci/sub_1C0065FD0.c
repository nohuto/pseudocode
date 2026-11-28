/*
 * XREFs of sub_1C0065FD0 @ 0x1C0065FD0
 * Callers:
 *     sub_1C0065A58 @ 0x1C0065A58 (sub_1C0065A58.c)
 *     sub_1C0065C48 @ 0x1C0065C48 (sub_1C0065C48.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1C0065FD0(_BYTE **a1)
{
  _BYTE *v2; // rcx
  _BYTE **v3; // rbx
  _QWORD *v4; // rax

  v2 = *a1;
  if ( v2 != (_BYTE *)a1 )
  {
    while ( 1 )
    {
      v3 = *(_BYTE ***)v2;
      if ( !v2[16] )
      {
        if ( v3[1] != v2 || (v4 = (_QWORD *)*((_QWORD *)v2 + 1), (_BYTE *)*v4 != v2) )
          __fastfail(3u);
        *v4 = v3;
        v3[1] = v4;
        ExFreePoolWithTag(v2, 0x42696350u);
      }
      if ( v3 == a1 )
        break;
      v2 = v3;
    }
  }
}
