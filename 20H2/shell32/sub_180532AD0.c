/*
 * XREFs of sub_180532AD0 @ 0x180532AD0
 * Callers:
 *     sub_180538E00 @ 0x180538E00 (sub_180538E00.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180532820 @ 0x180532820 (sub_180532820.c)
 *     sub_180532CC0 @ 0x180532CC0 (sub_180532CC0.c)
 *     sub_18054305C @ 0x18054305C (sub_18054305C.c)
 */

__int64 __fastcall sub_180532AD0(__int64 a1, IStream *a2)
{
  __int64 v4; // rax
  int v5; // ecx
  bool v6; // zf
  unsigned int v7; // r9d
  int v8; // edx
  int v9; // eax
  IStream v10; // rax
  __int64 result; // rax
  __int16 v12; // cx
  __int64 v13; // rdx
  __int128 v14; // [rsp+30h] [rbp-30h] BYREF
  __int64 v15; // [rsp+40h] [rbp-20h]
  int v16; // [rsp+48h] [rbp-18h]

  v15 = 0LL;
  v14 = 0LL;
  v16 = 0;
  v4 = *(_QWORD *)(a1 + 280);
  v5 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
  if ( v4 )
    v5 = 8;
  v6 = *(_QWORD *)(a1 + 288) == 0LL;
  DWORD1(v14) = v5;
  if ( !v6 && (*(_DWORD *)(a1 + 440) & 0x20000) == 0 )
  {
    v5 = v4 != 0 ? 9 : 1;
    DWORD1(v14) = v5;
  }
  v7 = *(_DWORD *)(a1 + 440);
  if ( (v7 & 0x400) != 0 && (*(_QWORD *)(a1 + 352) || *(_QWORD *)(a1 + 344)) )
  {
    v5 |= 0x100u;
    DWORD1(v14) = v5;
  }
  if ( (v7 & 1) != 0 )
  {
    v5 |= 2u;
    DWORD1(v14) = v5;
  }
  if ( (v7 & 0x100) != 0 )
  {
    v5 |= 0x40u;
    DWORD1(v14) = v5;
  }
  v8 = *(_DWORD *)(a1 + 480);
  if ( (v8 & 8) != 0 )
  {
    v5 |= 0x80u;
    DWORD1(v14) = v5;
  }
  if ( (v8 & 0x80u) != 0 )
  {
    v5 |= 0x400u;
    DWORD1(v14) = v5;
  }
  if ( (v7 & 0x800) != 0 )
  {
    v5 |= 0x800u;
    DWORD1(v14) = v5;
  }
  if ( (v8 & 0x200) != 0 )
  {
    v5 |= 0x1000u;
    DWORD1(v14) = v5;
  }
  if ( (v8 & 0x20) != 0 )
  {
    v5 |= 0x200u;
    v9 = *(_DWORD *)(a1 + 496);
    DWORD1(v14) = v5;
    LODWORD(v15) = v9;
  }
  if ( (v8 & 0x40) != 0 )
  {
    HIDWORD(v15) = *(_DWORD *)(a1 + 500);
    v16 = *(_DWORD *)(a1 + 504);
    DWORD1(v14) = v5 | 0x2000;
  }
  DWORD2(v14) = *(_DWORD *)(a1 + 508);
  v10.lpVtbl = a2->lpVtbl;
  LODWORD(v14) = 1835042;
  WORD6(v14) = (v7 >> 27) & 3;
  result = ((__int64 (__fastcall *)(IStream *, __int128 *, __int64, _QWORD))v10.lpVtbl->Write)(a2, &v14, 28LL, 0LL);
  if ( (int)result >= 0 )
  {
    v12 = WORD2(v14);
    if ( (BYTE4(v14) & 8) != 0 )
    {
      result = sub_18054305C(*(_QWORD *)(a1 - 24), a2, *(_QWORD *)(a1 + 280));
      v12 = WORD2(v14);
    }
    if ( (int)result >= 0 )
    {
      if ( (v12 & 1) != 0 )
      {
        result = sub_180532CC0(*(_QWORD *)(a1 + 288), a2);
        v12 = WORD2(v14);
      }
      if ( (int)result >= 0 && (v12 & 0x100) != 0 )
      {
        v13 = *(_QWORD *)(a1 + 352);
        if ( !v13 )
          v13 = *(_QWORD *)(a1 + 344);
        return sub_180532820(a2, v13, *(_QWORD *)(a1 + 288));
      }
    }
  }
  return result;
}
