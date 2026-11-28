/*
 * XREFs of sub_1C0002A90 @ 0x1C0002A90
 * Callers:
 *     sub_1C0002870 @ 0x1C0002870 (sub_1C0002870.c)
 *     sub_1C00191D0 @ 0x1C00191D0 (sub_1C00191D0.c)
 *     sub_1C0019970 @ 0x1C0019970 (sub_1C0019970.c)
 * Callees:
 *     sub_1C001C874 @ 0x1C001C874 (sub_1C001C874.c)
 */

__int64 __fastcall sub_1C0002A90(__int64 a1)
{
  __int64 result; // rax
  _QWORD *v2; // rcx
  _DWORD *v3; // rax

  result = *(unsigned int *)(a1 + 728);
  if ( (result & 0x10000) != 0 )
  {
    v2 = *(_QWORD **)(a1 + 144);
    while ( *(_QWORD *)(*(_QWORD *)(*v2 + 104LL) + 144LL) )
    {
      v2 = *(_QWORD **)(*(_QWORD *)(*v2 + 104LL) + 144LL);
      v3 = (_DWORD *)v2[116];
      if ( v3 )
      {
        if ( *v3 == 4 )
          break;
      }
    }
    return sub_1C001C874(v2[116], 1LL);
  }
  return result;
}
