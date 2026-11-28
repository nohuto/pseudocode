/*
 * XREFs of sub_1C000582C @ 0x1C000582C
 * Callers:
 *     sub_1C0005650 @ 0x1C0005650 (sub_1C0005650.c)
 *     sub_1C000B720 @ 0x1C000B720 (sub_1C000B720.c)
 * Callees:
 *     sub_1C000AE40 @ 0x1C000AE40 (sub_1C000AE40.c)
 *     sub_1C000AEB0 @ 0x1C000AEB0 (sub_1C000AEB0.c)
 *     sub_1C000AF14 @ 0x1C000AF14 (sub_1C000AF14.c)
 *     sub_1C0010180 @ 0x1C0010180 (sub_1C0010180.c)
 */

__int64 __fastcall sub_1C000582C(__int64 a1, unsigned __int8 *a2, __int64 a3, unsigned int *a4, __int64 a5)
{
  __int64 v5; // rbp
  __int64 v7; // rdx
  unsigned int v9; // edi
  __int64 v10; // rax
  __int64 v11; // r14
  __int64 v12; // rbx
  __int64 v13; // rax
  unsigned int v14; // ebx

  v5 = *(_QWORD *)(a1 + 8);
  v7 = *a2;
  v9 = -1073741668;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 164));
  v10 = sub_1C000AF14(v5, v7);
  v11 = v10;
  if ( v10 )
  {
    v12 = sub_1C000AE40(v5, *(unsigned __int8 *)(v10 + 1));
    v13 = sub_1C000AEB0(v5, *(unsigned __int8 *)(v11 + 1));
    if ( v12 )
    {
      if ( v13 )
      {
        v14 = *(unsigned __int16 *)(v12 + 20);
        if ( *a4 < v14 )
        {
          v9 = -1073741306;
        }
        else
        {
          sub_1C0010180(a5, a2, v14);
          v9 = 0;
        }
        *a4 = v14;
      }
    }
  }
  return v9;
}
