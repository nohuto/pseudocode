/*
 * XREFs of sub_1802FC010 @ 0x1802FC010
 * Callers:
 *     sub_18005FDC4 @ 0x18005FDC4 (sub_18005FDC4.c)
 * Callees:
 *     sub_180069B90 @ 0x180069B90 (sub_180069B90.c)
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     sub_1802FBE90 @ 0x1802FBE90 (sub_1802FBE90.c)
 *     sub_1802FC0C4 @ 0x1802FC0C4 (sub_1802FC0C4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802FC010(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned int v6; // ebx
  LPVOID *v7; // rax
  unsigned int i; // edi
  LPVOID *v10; // [rsp+58h] [rbp+20h] BYREF

  v6 = 1;
  v7 = (LPVOID *)sub_180069C30(1040, 4);
  v10 = v7;
  if ( v7 )
  {
    if ( (int)sub_1802FBE90(a1, a2, (__int64 *)&v10) >= 0 )
    {
      for ( i = 1; i < a3; ++i )
      {
        if ( (unsigned int)sub_1802FC0C4(a1, a2, i, &v10) )
        {
          v6 = 0;
          break;
        }
      }
    }
    v7 = v10;
  }
  if ( v7 )
    sub_180069B90(v7);
  return v6;
}
