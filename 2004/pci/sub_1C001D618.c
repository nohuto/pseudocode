/*
 * XREFs of sub_1C001D618 @ 0x1C001D618
 * Callers:
 *     sub_1C001D0EC @ 0x1C001D0EC (sub_1C001D0EC.c)
 * Callees:
 *     sub_1C00094B0 @ 0x1C00094B0 (sub_1C00094B0.c)
 *     sub_1C001C874 @ 0x1C001C874 (sub_1C001C874.c)
 */

void __fastcall sub_1C001D618(__int64 a1, _BYTE *a2)
{
  __int64 *v2; // rax
  __int64 v5; // rcx
  __int16 v6; // ax
  __int64 v7; // rdx
  int v8; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(__int64 **)(a1 + 8);
  v8 = 0;
  v5 = *v2;
  *a2 = 0;
  if ( *(_QWORD *)(v5 + 408) )
  {
    sub_1C00094B0(
      *(_QWORD *)(v5 + 104),
      *((_DWORD *)v2 + 2),
      (unsigned __int8 *)&v8,
      *((unsigned __int8 *)v2 + 925) + 32,
      4u);
    v6 = v8;
    if ( (v8 & 0x10000) != 0 )
    {
      v7 = *(_QWORD *)(a1 + 2000);
      if ( (unsigned __int64)(v7 - *(_QWORD *)(a1 + 1992)) < 0x20 )
      {
        *a2 = 1;
        *(_WORD *)(a1 + 2 * (v7 & 0x1F) + 1928) = v6;
        _InterlockedIncrement64((volatile signed __int64 *)(a1 + 2000));
        sub_1C001C874(a1, 2);
      }
    }
  }
}
