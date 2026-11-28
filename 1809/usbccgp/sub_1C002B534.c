/*
 * XREFs of sub_1C002B534 @ 0x1C002B534
 * Callers:
 *     sub_1C002B2EC @ 0x1C002B2EC (sub_1C002B2EC.c)
 * Callees:
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C00071A0 @ 0x1C00071A0 (sub_1C00071A0.c)
 *     sub_1C002AF78 @ 0x1C002AF78 (sub_1C002AF78.c)
 */

__int64 __fastcall sub_1C002B534(_QWORD **a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // edx
  int v7; // r8d
  PUSB_COMMON_DESCRIPTOR v8; // rbx
  UCHAR bLength; // cl
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rbp
  _QWORD *v12; // rcx
  __int64 v13; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rdx
  _QWORD *v16; // rdx
  int v18; // [rsp+20h] [rbp-38h]
  __int64 v19; // [rsp+28h] [rbp-30h]
  __int64 v20; // [rsp+30h] [rbp-28h]
  PUSB_COMMON_DESCRIPTOR v21; // [rsp+68h] [rbp+10h] BYREF

  v21 = 0LL;
  v7 = sub_1C002AF78(*(char **)(a2 + 32), *(_WORD *)(a2 + 40), *(UCHAR **)(a2 + 32), a4, v18, &v21);
  if ( v7 >= 0 )
  {
    v8 = v21;
    if ( v21 )
    {
      bLength = v21->bLength;
      if ( v21->bLength < 4u )
      {
        LOBYTE(v6) = 2;
        LODWORD(v19) = *(unsigned __int8 *)(*(_QWORD *)(a2 + 32) + 2LL);
        sub_1C00066F0(qword_1C001A1B8, v6, 8, 15, (__int64)&unk_1C0015E98, v19);
        return (unsigned int)-1073741811;
      }
      else
      {
        v10 = 0LL;
        v11 = bLength - 4LL;
        if ( bLength != 4LL )
        {
          do
          {
            v12 = *a1;
            if ( *a1 == a1 )
              goto LABEL_8;
            while ( 1 )
            {
              v13 = v12[4];
              if ( *(_BYTE *)(v13 + 2) == *(&v8[2].bLength + v10) )
                break;
              v12 = (_QWORD *)*v12;
              if ( v12 == a1 )
                goto LABEL_8;
            }
            if ( !v12 )
            {
LABEL_8:
              LODWORD(v20) = *(&v8[2].bLength + v10);
              LODWORD(v19) = *(unsigned __int8 *)(*(_QWORD *)(a2 + 32) + 2LL);
              sub_1C00071A0(qword_1C001A1B8, 2u, 8u, 0xEu, (__int64)&unk_1C0015E98, v19, v20);
              v7 = -1073741811;
            }
            else if ( ((*(_BYTE *)(v13 + 5) - 2) & 0xF7) == 0 )
            {
              v14 = (_QWORD *)*v12;
              if ( *(_QWORD **)(*v12 + 8LL) != v12
                || (v15 = (_QWORD *)v12[1], (_QWORD *)*v15 != v12)
                || (*v15 = v14, v14[1] = v15, v16 = *(_QWORD **)(a2 + 24), *v16 != a2 + 16) )
              {
                __fastfail(3u);
              }
              *v12 = a2 + 16;
              v12[1] = v16;
              *v16 = v12;
              *(_QWORD *)(a2 + 24) = v12;
            }
            ++v10;
          }
          while ( v10 < v11 );
        }
      }
    }
  }
  return (unsigned int)v7;
}
