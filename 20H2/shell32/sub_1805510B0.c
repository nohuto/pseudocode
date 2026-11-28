/*
 * XREFs of sub_1805510B0 @ 0x1805510B0
 * Callers:
 *     sub_18054C740 @ 0x18054C740 (sub_18054C740.c)
 *     sub_1805505C0 @ 0x1805505C0 (sub_1805505C0.c)
 * Callees:
 *     sub_18053EA60 @ 0x18053EA60 (sub_18053EA60.c)
 *     sub_1805403BC @ 0x1805403BC (sub_1805403BC.c)
 *     sub_18054099C @ 0x18054099C (sub_18054099C.c)
 *     sub_180541F5C @ 0x180541F5C (sub_180541F5C.c)
 *     sub_180546FD0 @ 0x180546FD0 (sub_180546FD0.c)
 *     sub_18054B2E0 @ 0x18054B2E0 (sub_18054B2E0.c)
 *     sub_18054B344 @ 0x18054B344 (sub_18054B344.c)
 *     sub_18054B8F0 @ 0x18054B8F0 (sub_18054B8F0.c)
 *     sub_18054C4E0 @ 0x18054C4E0 (sub_18054C4E0.c)
 *     sub_18054D4D0 @ 0x18054D4D0 (sub_18054D4D0.c)
 *     sub_18054D5D4 @ 0x18054D5D4 (sub_18054D5D4.c)
 *     sub_18054E750 @ 0x18054E750 (sub_18054E750.c)
 *     sub_18054FD34 @ 0x18054FD34 (sub_18054FD34.c)
 *     sub_18054FE40 @ 0x18054FE40 (sub_18054FE40.c)
 *     sub_180550240 @ 0x180550240 (sub_180550240.c)
 */

__int64 __fastcall sub_1805510B0(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rsi
  unsigned int v5; // edi
  __int64 v6; // rbp
  int v7; // r14d
  __int64 v8; // rax
  unsigned int v9; // r13d
  unsigned int v10; // r12d
  unsigned int v11; // r15d
  int v12; // eax
  int v13; // eax
  int v14; // r14d
  __int64 v15; // r13
  WPARAM v16; // r14
  WPARAM v17; // r8
  unsigned int v18; // esi
  ITEMIDLIST *v20; // [rsp+30h] [rbp-48h] BYREF
  __int64 v21; // [rsp+38h] [rbp-40h]
  unsigned int v22; // [rsp+88h] [rbp+10h] BYREF

  v3 = a3;
  v5 = 1;
  if ( a2 )
  {
    if ( (*(_BYTE *)a2 & 1) == 0 )
      return v5;
    v6 = a1 - 376;
    if ( (int)sub_1805403BC(a1 - 376, *(_QWORD *)(a2 + 56), 0LL, (int *)&v22, &v20) < 0 )
      return 0;
    v7 = v22;
    if ( sub_18054E750(v6, v22) )
      ++v7;
    v22 = sub_180546FD0(*(HWND *)(a1 - 136), v7);
    v8 = sub_18054099C(v6, v22, 0LL);
    v21 = v8;
    if ( !v8 )
      return 0;
    v9 = *(_DWORD *)(v8 + 12);
    v10 = v3;
    v11 = v9;
    if ( (v3 & 0x40) == 0 || (v9 & 0x400) != 0 && (v3 & 0x80u) == 0LL )
    {
      if ( (v3 & 0x20) != 0 && ((v9 & 0x400) != 0 || (v3 & 0x80) != 0) )
      {
        if ( (v3 & 0x100) == 0 )
        {
          sub_18054B344(v6, v20, 0x12u, v3, 0LL);
          sub_18054B2E0(v6, v20, 1);
        }
        v11 = v9 & 0xFFFFFBFF;
        v10 = v3 | 0x20;
      }
    }
    else
    {
      if ( (v3 & 0x100) == 0 )
      {
        sub_18054B344(v6, v20, 0x11u, 0LL, 0LL);
        sub_18054B2E0(v6, v20, 0);
      }
      v11 = v9 | 0x400;
      v10 = v3 | 0x40;
    }
    if ( (((unsigned __int16)v9 ^ (unsigned __int16)v11) & 0x400) != 0 )
    {
      if ( (v11 & 0x400) == 0 )
      {
        v13 = SendMessageW(*(HWND *)(a1 + 16), 0x418u, 0LL, 0LL);
        if ( v13 == ++*(_DWORD *)(a1 + 64) )
          *(_DWORD *)(a1 + 120) &= ~1u;
        v12 = 32;
        goto LABEL_27;
      }
      --*(_DWORD *)(a1 + 64);
      *(_DWORD *)(a1 + 120) |= 1u;
      if ( !*(_DWORD *)(a1 + 64) )
      {
        sub_18054B8F0(a1, 1);
        v12 = 64;
LABEL_27:
        v14 = v3 & 0x80;
        v10 |= v12;
        goto LABEL_29;
      }
    }
    v14 = v3 & 0x80;
    if ( (v3 & 0x80) == 0 )
    {
LABEL_30:
      if ( v9 != v11 || v14 )
      {
        if ( (v3 & 0x10) == 0 && (*(_BYTE *)(a1 - 8) & 2) != 0 )
        {
          v15 = v21;
          v16 = (int)v22;
          v17 = (int)v22;
          *(_DWORD *)(v21 + 12) = v11;
          v18 = SendMessageW(*(HWND *)(a1 - 136), 0x412u, v17, 0LL) | 4;
          if ( (v11 & 0x400) == 0 || (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 336LL) & 0x200000) != 0 )
          {
            if ( (*(_BYTE *)(a1 + 120) & 1) == 0 )
              sub_18054FD34(v6);
          }
          else
          {
            *(_DWORD *)(a1 + 120) |= 1u;
            v18 = v18 & 0xFFFFFFF3 | 8;
            sub_18054D4D0(v6);
          }
          sub_18054FE40(v6);
          sub_18054D5D4(v6);
          SendMessageW(*(HWND *)(a1 - 136), 0x411u, v16, v18);
          sub_180550240(v6);
          goto LABEL_42;
        }
        *(_DWORD *)(a1 + 120) |= 0x8000u;
      }
      v15 = v21;
LABEL_42:
      sub_18053EA60(v15);
      return 0;
    }
LABEL_29:
    sub_18054C4E0(*(IUnknown **)(*(_QWORD *)(a1 + 40) + 8LL), *(ITEMIDLIST **)(a1 - 168), v10);
    goto LABEL_30;
  }
  if ( (a3 & 1) != 0 )
  {
    sub_180541F5C(a1 - 376);
    return 0;
  }
  return v5;
}
