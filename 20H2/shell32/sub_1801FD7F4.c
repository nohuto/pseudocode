/*
 * XREFs of sub_1801FD7F4 @ 0x1801FD7F4
 * Callers:
 *     sub_1801EE5F0 @ 0x1801EE5F0 (sub_1801EE5F0.c)
 *     sub_1801FD768 @ 0x1801FD768 (sub_1801FD768.c)
 * Callees:
 *     sub_1801F4668 @ 0x1801F4668 (sub_1801F4668.c)
 *     sub_1801F6600 @ 0x1801F6600 (sub_1801F6600.c)
 *     sub_180510168 @ 0x180510168 (sub_180510168.c)
 */

__int64 __fastcall sub_1801FD7F4(__int64 a1, const ITEMIDLIST *a2, int a3)
{
  ITEMIDLIST *v3; // rbx
  int v4; // edi
  int v5; // esi
  ITEMIDLIST *v6; // rbp
  int v8; // eax
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0LL;
  v4 = a3 | 0x280104;
  pv = 0LL;
  v5 = 0;
  v6 = (ITEMIDLIST *)a2;
  if ( *(_QWORD *)(a1 + 1104) )
  {
    v8 = sub_1801F4668(a1, a2, (const ITEMIDLIST *)&pv);
    v3 = (ITEMIDLIST *)pv;
    v5 = v8;
  }
  else
  {
    if ( !(unsigned int)sub_180510168(*(_QWORD *)(a1 + 144), 0LL) )
    {
LABEL_8:
      v5 = sub_1801F6600(a1, v6, v4);
      goto LABEL_9;
    }
    v4 |= 0x100000u;
  }
  if ( v5 >= 0 )
  {
    if ( v3 )
      v6 = v3;
    goto LABEL_8;
  }
LABEL_9:
  CoTaskMemFree(v3);
  return (unsigned int)v5;
}
