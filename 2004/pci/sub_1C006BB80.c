/*
 * XREFs of sub_1C006BB80 @ 0x1C006BB80
 * Callers:
 *     sub_1C006B3C4 @ 0x1C006B3C4 (sub_1C006B3C4.c)
 * Callees:
 *     sub_1C0004CA4 @ 0x1C0004CA4 (sub_1C0004CA4.c)
 *     sub_1C006B894 @ 0x1C006B894 (sub_1C006B894.c)
 */

__int64 __fastcall sub_1C006BB80(unsigned __int16 *a1, _DWORD *a2)
{
  PVOID v2; // rdi
  int v3; // ebx
  char v5; // r14
  _QWORD *v6; // r13
  __int64 v7; // rbp
  __m128 *i; // rsi
  PVOID v9; // rcx
  unsigned __int16 *v10; // rax
  int v11; // r8d
  int v12; // edx
  PVOID P; // [rsp+78h] [rbp+10h] BYREF

  *a2 = 0;
  v2 = 0LL;
  v3 = -1073741275;
  P = 0LL;
  v5 = 0;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
  v6 = qword_1C0035900;
  if ( qword_1C0035900 )
  {
    while ( 1 )
    {
      v7 = v6[2];
      if ( v7 )
        break;
LABEL_19:
      if ( v3 < 0 )
        goto LABEL_20;
    }
    while ( 1 )
    {
      KeWaitForSingleObject((PVOID)(v7 + 168), Executive, 0, 0, 0LL);
      for ( i = *(__m128 **)(v7 + 152); i; i = (__m128 *)i[9].m128_u64[1] )
      {
        if ( !i[3].m128_i8[0] )
        {
          v3 = sub_1C006B894(i, (__m128 **)&P);
          if ( v3 < 0 )
          {
            v2 = P;
            break;
          }
          v9 = P;
          v10 = a1;
          do
          {
            v11 = *(unsigned __int16 *)((char *)v10 + (_BYTE *)P - (_BYTE *)a1);
            v12 = *v10 - v11;
            if ( v12 )
              break;
            ++v10;
          }
          while ( v11 );
          if ( !v12 )
          {
            v5 = 1;
            *a2 = i->m128_i32[1];
            v3 = 0;
          }
          ExFreePoolWithTag(v9, 0x42696350u);
          v2 = 0LL;
          P = 0LL;
          if ( v5 )
            break;
        }
      }
      KeSetEvent((PRKEVENT)(v7 + 168), 0, 0);
      if ( v5 || v3 < 0 )
        break;
      v7 = sub_1C0004CA4((_QWORD *)v7);
      if ( !v7 )
        goto LABEL_19;
    }
  }
LABEL_20:
  KeSetEvent(&Object, 0, 0);
  KeLeaveCriticalRegion();
  if ( !v5 && v3 >= 0 )
    v3 = -1073741275;
  if ( v2 )
    ExFreePoolWithTag(v2, 0x42696350u);
  return (unsigned int)v3;
}
