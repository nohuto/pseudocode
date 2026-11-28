/*
 * XREFs of sub_180026294 @ 0x180026294
 * Callers:
 *     sub_18000E658 @ 0x18000E658 (sub_18000E658.c)
 *     sub_1800104E4 @ 0x1800104E4 (sub_1800104E4.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18056B4F4 @ 0x18056B4F4 (sub_18056B4F4.c)
 */

__int64 __fastcall sub_180026294(__int64 *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rbx
  __int64 v9; // rax
  int v10; // ebp
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF
  __int64 v12; // [rsp+48h] [rbp+10h] BYREF

  v12 = a2;
  *a4 = 0LL;
  v4 = 0LL;
  if ( !a1[1] )
    return 2147647531LL;
  while ( 1 )
  {
    v9 = *a1;
    v11 = 0LL;
    v10 = -1;
    if ( (int)sub_18056B4F4(v9 + 8 * v4, &v11) >= 0 )
    {
      v12 = 0LL;
      if ( (int)sub_18056B4F4(a3, &v12) >= 0 )
        v10 = -(v12 != v11);
      sub_18001D3AC(&v12);
    }
    sub_18001D3AC(&v11);
    if ( !v10 )
      break;
    if ( ++v4 >= (unsigned __int64)a1[1] )
      return 2147647531LL;
  }
  *a4 = v4;
  return 0LL;
}
