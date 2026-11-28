/*
 * XREFs of sub_1803DF51C @ 0x1803DF51C
 * Callers:
 *     sub_1803DDF50 @ 0x1803DDF50 (sub_1803DDF50.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_1803DBCE8 @ 0x1803DBCE8 (sub_1803DBCE8.c)
 */

__int64 __fastcall sub_1803DF51C(RTL_SRWLOCK *a1, unsigned int a2, __int64 a3, unsigned int *a4)
{
  RTL_SRWLOCK *v4; // rsi
  PVOID Ptr; // r12
  unsigned __int64 v9; // rbp
  __int64 v10; // r14
  char v11; // di
  int v12; // edi
  char v14[4]; // [rsp+20h] [rbp-68h] BYREF
  int v15; // [rsp+24h] [rbp-64h]
  unsigned int v16; // [rsp+28h] [rbp-60h]
  int v17; // [rsp+2Ch] [rbp-5Ch]
  __int64 v18; // [rsp+30h] [rbp-58h] BYREF
  __int64 v19; // [rsp+38h] [rbp-50h] BYREF

  v4 = a1 + 12;
  AcquireSRWLockShared(a1 + 12);
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
    sub_1801D9B68(*((_QWORD *)off_1806D3008 + 2), 0xAu, (__int64)&unk_18063AD28, a2);
  Ptr = a1[9].Ptr;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 1;
  while ( v9 < (unsigned __int64)Ptr )
  {
    sub_1803DBCE8((__int64)v14, (__int64)a1[8].Ptr + v10);
    if ( v15 != 1 )
    {
      if ( v15 == 2 )
      {
        if ( v16 <= a2 )
          a2 += v17;
        goto LABEL_16;
      }
      if ( v15 == 3 )
      {
        if ( v16 > a2 )
          goto LABEL_16;
        if ( v17 + v16 - 1 < a2 )
        {
          a2 -= v17;
          goto LABEL_16;
        }
LABEL_10:
        v11 = 0;
        goto LABEL_16;
      }
      if ( v15 != 4 )
        goto LABEL_10;
    }
LABEL_16:
    sub_18001DEC0(&v19);
    sub_18001DEC0(&v18);
    ++v9;
    v10 += 32LL;
    if ( !v11 )
      break;
  }
  v12 = -(v11 != 0);
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
    sub_1801D9B68(*((_QWORD *)off_1806D3008 + 2), 0xBu, (__int64)&unk_18063AD28, a2);
  *a4 = a2;
  if ( v4 )
    ReleaseSRWLockShared(v4);
  return (unsigned int)(v12 + 2);
}
