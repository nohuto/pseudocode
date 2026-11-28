/*
 * XREFs of sub_18026DA94 @ 0x18026DA94
 * Callers:
 *     sub_1800AE0D8 @ 0x1800AE0D8 (sub_1800AE0D8.c)
 * Callees:
 *     sub_180033C5C @ 0x180033C5C (sub_180033C5C.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     SHELL32_PurgeSystemIcon_0 @ 0x180108210 (SHELL32_PurgeSystemIcon_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18026D2D8 @ 0x18026D2D8 (sub_18026D2D8.c)
 *     sub_18043A57C @ 0x18043A57C (sub_18043A57C.c)
 */

__int64 __fastcall sub_18026DA94(__int64 a1, int a2, int a3)
{
  __int64 v6; // rdi
  int v7; // r13d
  unsigned int v8; // esi
  unsigned int v9; // ebx
  _DWORD *v10; // rcx
  signed int v11; // eax
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rbp
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // rax

  v6 = 0LL;
  v7 = sub_180033C5C(0x73u);
  v8 = 0;
  v9 = *(_DWORD *)Global_WindowsStorage_iLastSysIcon();
LABEL_2:
  while ( 1 )
  {
    v10 = *(_DWORD **)(a1 + 40);
    ++v9;
    v11 = v10 ? *v10 : 0;
    if ( (int)v9 >= v11 || (int)v8 >= a3 )
      return v8;
    v12 = sub_1800A0920((__int64)v10, v9);
    v15 = v12;
    if ( (!*(_WORD *)(v12 + 2) || a2) && (*(_BYTE *)v12 & 3) != 0 )
    {
      while ( 1 )
      {
        v16 = Global_WindowsStorage_Untyped_rgshil(v14, v13);
        v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(v6 + v16) + 304LL))(
                *(_QWORD *)(v6 + v16),
                v9,
                v9,
                8LL);
        if ( v17 >= 0 && (__int16)v17 > 0 )
          break;
        v6 += 8LL;
        if ( v6 >= 48 )
        {
          if ( v7 != v9 )
          {
            sub_18043A57C(v9);
            SHELL32_PurgeSystemIcon_0(v9);
            sub_18026D2D8(v15, *(__int64 **)(a1 + 56));
            v18 = sub_1800A0920(*(_QWORD *)(a1 + 40), v9);
            v6 = 0LL;
            ++v8;
            *(_WORD *)v18 = 0;
            *(_DWORD *)(v18 + 16) = *(_DWORD *)(a1 + 48);
            *(_DWORD *)(a1 + 48) = v9;
            goto LABEL_2;
          }
          break;
        }
      }
      v6 = 0LL;
    }
  }
}
