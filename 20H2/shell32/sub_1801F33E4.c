/*
 * XREFs of sub_1801F33E4 @ 0x1801F33E4
 * Callers:
 *     sub_1800A8AA0 @ 0x1800A8AA0 (sub_1800A8AA0.c)
 *     sub_1802462C0 @ 0x1802462C0 (sub_1802462C0.c)
 *     sub_180392030 @ 0x180392030 (sub_180392030.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801F33E4(__int64 a1, __int16 *a2, IStream *a3)
{
  int v5; // ebx
  unsigned int v6; // r10d
  __int64 v7; // r9
  int v8; // edi
  __int16 v9; // r8
  unsigned __int8 v10; // r8
  char v11; // al
  unsigned __int8 v12; // cl
  _BYTE v14[480]; // [rsp+30h] [rbp-208h] BYREF

  v5 = 0;
  memset(v14, 0, sizeof(v14));
  v6 = 0;
  v7 = 0LL;
  v8 = 0;
  do
  {
    v9 = *a2;
    if ( !*a2 )
      break;
    if ( (unsigned __int16)(v9 - 48) > 9u )
    {
      if ( (unsigned __int16)(v9 - 97) > 0x19u )
      {
        if ( (unsigned __int16)(v9 - 65) > 0x19u )
        {
          if ( v9 == 43 )
          {
            v10 = 62;
          }
          else
          {
            v11 = -1;
            if ( v9 == 47 )
              v11 = 63;
            v10 = v11;
          }
        }
        else
        {
          v10 = v9 - 65;
        }
      }
      else
      {
        v10 = v9 - 71;
      }
    }
    else
    {
      v10 = v9 + 4;
    }
    v12 = v10 << v8;
    if ( !v8 )
      v12 = v10;
    v8 += 6;
    v14[v7] |= v12;
    if ( v8 >= 8 )
    {
      ++v6;
      ++v7;
      v8 -= 8;
      if ( v8 )
      {
        v14[v7] = v10 >> (6 - v8);
      }
      else if ( v7 == 480 )
      {
        v5 = ((__int64 (__fastcall *)(IStream *, _BYTE *, __int64, _QWORD))a3->lpVtbl->Write)(a3, v14, 480LL, 0LL);
        if ( v5 >= 0 )
          memset(v14, 0, sizeof(v14));
        v6 = 0;
        v7 = 0LL;
      }
    }
    ++a2;
  }
  while ( v5 >= 0 );
  if ( v5 >= 0 )
  {
    v5 = ((__int64 (__fastcall *)(IStream *, _BYTE *, _QWORD, _QWORD))a3->lpVtbl->Write)(a3, v14, v6, 0LL);
    IStream_Reset(a3);
  }
  return (unsigned int)v5;
}
