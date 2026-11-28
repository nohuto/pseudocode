/*
 * XREFs of sub_18031FD40 @ 0x18031FD40
 * Callers:
 *     sub_18031FD40 @ 0x18031FD40 (sub_18031FD40.c)
 * Callees:
 *     sub_1802F4708 @ 0x1802F4708 (sub_1802F4708.c)
 *     sub_18031FD40 @ 0x18031FD40 (sub_18031FD40.c)
 *     sub_180322514 @ 0x180322514 (sub_180322514.c)
 *     sub_18032348C @ 0x18032348C (sub_18032348C.c)
 *     sub_1803238C8 @ 0x1803238C8 (sub_1803238C8.c)
 *     sub_18051C330 @ 0x18051C330 (sub_18051C330.c)
 */

__int64 __fastcall sub_18031FD40(__int64 a1, __int64 a2, _WORD *a3, _WORD *a4)
{
  unsigned __int64 v5; // rdi
  unsigned int v9; // ebx
  __int64 v10; // rcx
  _WORD *v11; // r8
  _WORD *v12; // r9
  __int64 result; // rax
  _DWORD *v15; // r12
  int v16; // eax
  __int64 v17; // rcx
  unsigned __int64 v18; // r15
  __int64 v19; // rcx
  unsigned __int64 v20; // rax
  unsigned int v21; // [rsp+50h] [rbp+8h] BYREF

  v21 = (unsigned __int16)a2;
  v5 = a2 & 0xFFFFFFFFFFFF0000uLL;
  v9 = 0;
  if ( !(unsigned int)sub_1803238C8(a1, &v21) )
  {
    v15 = (_DWORD *)(v10 + 88);
    v16 = *(_DWORD *)(v10 + 88);
    if ( v16 == -1 )
    {
      *v15 = sub_18051C330();
      sub_1803238C8(v17, v15);
      v16 = *(_DWORD *)(a1 + 88);
    }
    if ( v16 == v21 )
    {
      v18 = sub_18032348C(v10, a3);
      v20 = sub_18032348C(v19, a4);
      if ( v18 < v20 )
        return 0xFFFF;
      if ( v18 > v20 )
        return 1;
      if ( (v5 & 0x80000000) == 0 )
        return v9;
      return (unsigned int)sub_18031FD40(a1, v5, a3, a4);
    }
    else
    {
      return (unsigned int)sub_180322514(a1 - 8, a2, a3, a4);
    }
  }
  if ( !v21
    || (result = sub_1802F4708(a1 & -(__int64)(v10 != 8), v5 | v21, v11, v12), !(_DWORD)result)
    && (v5 & 0x80000000) != 0 )
  {
    v9 = sub_180322514(a1 - 8, v5, a3, a4);
    if ( !v9 || (v5 & 0x10000000) != 0 )
      return v9;
    return (unsigned int)sub_1802F4708(a1 & -(__int64)(a1 != 8), 0LL, a3, a4);
  }
  return result;
}
