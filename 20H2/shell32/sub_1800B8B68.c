/*
 * XREFs of sub_1800B8B68 @ 0x1800B8B68
 * Callers:
 *     sub_1800B8B20 @ 0x1800B8B20 (sub_1800B8B20.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 */

void __fastcall sub_1800B8B68(int *a1)
{
  int i; // ebx
  __int64 v3; // rax

  if ( a1 )
  {
    for ( i = 0; i < *a1; ++i )
    {
      v3 = sub_1800A0920((__int64)a1, i);
      if ( *(_QWORD *)v3 )
      {
        if ( *(char *)(v3 + 16) >= 0 )
          IUnknown_SetSite(*(IUnknown **)v3, 0LL);
      }
    }
  }
}
