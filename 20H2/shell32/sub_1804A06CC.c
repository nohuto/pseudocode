/*
 * XREFs of sub_1804A06CC @ 0x1804A06CC
 * Callers:
 *     sub_18001EDD0 @ 0x18001EDD0 (sub_18001EDD0.c)
 * Callees:
 *     sub_180017FC4 @ 0x180017FC4 (sub_180017FC4.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1804A06A8 @ 0x1804A06A8 (sub_1804A06A8.c)
 *     sub_1804AD070 @ 0x1804AD070 (sub_1804AD070.c)
 */

int __fastcall sub_1804A06CC(__int64 a1)
{
  int v2; // esi
  int **v3; // rbx
  int *v4; // rcx
  int v5; // eax
  void *v6; // rax
  int result; // eax
  HWND v8; // rcx

  *(_QWORD *)a1 = &off_1805970C0;
  sub_1804A06A8((void **)(a1 + 40));
  v2 = 0;
  v3 = (int **)(a1 + 48);
  while ( 1 )
  {
    v4 = *v3;
    if ( *v3 )
    {
      v5 = *v4;
    }
    else
    {
      v5 = 0;
      v4 = 0LL;
    }
    if ( v2 >= v5 )
      break;
    if ( sub_1800A7B40(v4, v2) )
    {
      v6 = (void *)sub_1800A7B40(*v3, v2);
      sub_1804AD070(v6);
    }
    ++v2;
  }
  sub_180017FC4((void **)(a1 + 48));
  result = sub_1800444F8((__int64 *)(a1 + 24));
  v8 = *(HWND *)(a1 + 56);
  if ( v8 )
  {
    result = DestroyWindow(v8);
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  if ( *v3 )
    return sub_180017FC4((void **)(a1 + 48));
  return result;
}
