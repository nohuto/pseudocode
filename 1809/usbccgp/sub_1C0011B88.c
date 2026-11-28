/*
 * XREFs of sub_1C0011B88 @ 0x1C0011B88
 * Callers:
 *     sub_1C00075C0 @ 0x1C00075C0 (sub_1C00075C0.c)
 *     sub_1C0022CF0 @ 0x1C0022CF0 (sub_1C0022CF0.c)
 *     sub_1C0027F80 @ 0x1C0027F80 (sub_1C0027F80.c)
 *     sub_1C0029A90 @ 0x1C0029A90 (sub_1C0029A90.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1C0011B88(char *P, unsigned int a2)
{
  char *v3; // rbx
  __int64 v4; // rsi
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx

  if ( P )
  {
    if ( a2 )
    {
      v3 = P + 48;
      v4 = a2;
      do
      {
        v5 = (void *)*((_QWORD *)v3 - 5);
        if ( v5 )
          ExFreePoolWithTag(v5, 0x43627355u);
        if ( *(_QWORD *)v3 )
          ExFreePoolWithTag(*(PVOID *)v3, 0);
        v6 = (void *)*((_QWORD *)v3 - 2);
        if ( v6 )
          ExFreePoolWithTag(v6, 0);
        v7 = (void *)*((_QWORD *)v3 + 2);
        if ( v7 )
          ExFreePoolWithTag(v7, 0);
        v3 += 88;
        --v4;
      }
      while ( v4 );
    }
    ExFreePoolWithTag(P, 0x43627355u);
  }
}
