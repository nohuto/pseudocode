/*
 * XREFs of sub_1801F5BEC @ 0x1801F5BEC
 * Callers:
 *     sub_1801F5C9C @ 0x1801F5C9C (sub_1801F5C9C.c)
 * Callees:
 *     sub_1800056A8 @ 0x1800056A8 (sub_1800056A8.c)
 *     sub_1801F654C @ 0x1801F654C (sub_1801F654C.c)
 */

__int64 __fastcall sub_1801F5BEC(__int64 a1, int a2)
{
  int v2; // edx
  int v3; // edx
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  unsigned int v10; // ebx
  int v11; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2 - 28688;
  if ( !v2 )
  {
    v10 = 4;
    return v10 & (unsigned int)sub_1801F654C(a1, v10);
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    v10 = 32;
    return v10 & (unsigned int)sub_1801F654C(a1, v10);
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    v10 = 16;
    return v10 & (unsigned int)sub_1801F654C(a1, v10);
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v10 = 64;
    return v10 & (unsigned int)sub_1801F654C(a1, v10);
  }
  v6 = v5 - 5;
  if ( !v6 )
  {
    v10 = 2;
    return v10 & (unsigned int)sub_1801F654C(a1, v10);
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v10 = 1;
    return v10 & (unsigned int)sub_1801F654C(a1, v10);
  }
  v8 = v7 - 1;
  if ( !v8 )
    return sub_1800056A8(*(_QWORD *)(a1 + 712), &v11, 0LL);
  if ( v8 != 2 )
    return 0LL;
  sub_1800056A8(*(_QWORD *)(a1 + 712), &v11, 0LL);
  return v11 & 4;
}
