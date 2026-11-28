/*
 * XREFs of sub_180539C94 @ 0x180539C94
 * Callers:
 *     sub_18053A050 @ 0x18053A050 (sub_18053A050.c)
 *     sub_18053B760 @ 0x18053B760 (sub_18053B760.c)
 *     sub_18053C1B8 @ 0x18053C1B8 (sub_18053C1B8.c)
 * Callees:
 *     sub_1800ABE38 @ 0x1800ABE38 (sub_1800ABE38.c)
 *     sub_1800AD43C @ 0x1800AD43C (sub_1800AD43C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18053A6DC @ 0x18053A6DC (sub_18053A6DC.c)
 *     sub_18053B718 @ 0x18053B718 (sub_18053B718.c)
 *     sub_18053C018 @ 0x18053C018 (sub_18053C018.c)
 *     sub_18053C968 @ 0x18053C968 (sub_18053C968.c)
 *     sub_18053CAF8 @ 0x18053CAF8 (sub_18053CAF8.c)
 *     sub_18053CC14 @ 0x18053CC14 (sub_18053CC14.c)
 */

__int64 __fastcall sub_180539C94(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rcx
  int v10; // ecx
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  unsigned int v15; // esi
  int v17; // ecx
  HWND Ancestor; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rax
  int v23; // ecx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx

  if ( a3 )
  {
    if ( (*(_DWORD *)(a1 + 336) & 0x10000) == 0 && *(_DWORD *)(a2 + 8) == Msg )
    {
      v6 = *(_QWORD *)(a1 + 232);
      if ( v6 )
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v6 + 48LL))(v6, *(unsigned int *)(a2 + 16), 0LL);
    }
  }
  if ( (*(_BYTE *)(a1 + 336) & 1) != 0
    && (*(_BYTE *)(a1 + 304) & 0x20) != 0
    && a3
    && *(_DWORD *)(a2 + 8) == 262
    && !(unsigned int)sub_18053C968(a1, a2, 1LL) )
  {
    *(_DWORD *)(a2 + 8) = 0;
  }
  v7 = *(_QWORD *)(a1 + 200);
  v8 = 0;
  if ( v7 )
    v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 56LL))(v7);
  v9 = *(_QWORD *)(a1 + 208);
  if ( v9 && !v8 )
    v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 56LL))(v9);
  v10 = *(_DWORD *)(a1 + 336);
  if ( (v10 & 0x10) == 0 && !v8 )
  {
    v11 = *(_DWORD *)(a2 + 8);
    if ( !v11 )
      return 0LL;
    v12 = v11 - 256;
    if ( !v12 )
      goto LABEL_26;
    v13 = v12 - 1;
    if ( !v13 )
      goto LABEL_42;
    v14 = v13 - 1;
    if ( !v14 )
    {
LABEL_34:
      v17 = v10 & 0x10000;
      if ( !v17 && *(_DWORD *)(a2 + 8) == 258 && *(_QWORD *)(a2 + 16) == 32LL )
      {
        sub_18053CC14(a1, 0LL, 0LL, 1LL);
        Ancestor = GetAncestor(*(HWND *)a2, 2u);
        PostMessageW(Ancestor, 0x106u, 0x20uLL, 0x20000000LL);
        return 0LL;
      }
      if ( v17 && *(_DWORD *)(a2 + 8) == 258 && *(_QWORD *)(a2 + 16) != 13LL )
        sub_18053C018(a1, a2);
LABEL_42:
      if ( !*(_QWORD *)(a1 + 232) )
      {
        v19 = *(_QWORD *)(a1 + 216);
        if ( !v19 || (*(_DWORD *)(v19 + 120) & 0x10000) != 0 )
          v19 = *(_QWORD *)(a1 + 224);
        sub_1800AD43C(a1, v19);
      }
      if ( *(_QWORD *)(a2 + 16) == 121LL )
      {
        if ( GetKeyState(16) < 0 )
        {
          *(_QWORD *)(a2 + 24) = -1LL;
          *(_DWORD *)(a2 + 8) = 123;
          *(_QWORD *)(a2 + 16) = *(_QWORD *)(*(_QWORD *)(a1 + 232) + 16LL);
          return 0LL;
        }
        if ( (*(_DWORD *)(a1 + 336) & 0x10000) == 0 )
        {
          v20 = *(_QWORD *)(a1 + 200);
          if ( v20 )
          {
            v21 = SendMessageW(*(HWND *)(v20 + 16), 0x447u, 0LL, 0LL);
            SendMessageW(*(HWND *)(*(_QWORD *)(a1 + 200) + 16LL), 0x448u, -(__int64)(v21 != -1), 0LL);
          }
          return 0LL;
        }
      }
      v22 = *(_QWORD *)(a1 + 232);
      if ( v22 )
        *(_QWORD *)a2 = *(_QWORD *)(v22 + 16);
      return 0LL;
    }
    if ( v14 == 2 )
    {
LABEL_26:
      if ( a3 && (*(_QWORD *)(a2 + 16) == 27LL || *(_QWORD *)(a2 + 16) == 18LL) )
      {
        v15 = (*(_QWORD *)(a2 + 16) == 27LL) + 1;
        if ( !(unsigned int)sub_1800ABE38(a1) || *(_QWORD *)(a2 + 16) == 27LL )
          sub_18053B718(a1, v15);
        if ( (unsigned int)sub_1800ABE38(a1) )
          sub_18053CC14(a1, 0LL, 0LL, 0LL);
        *(_DWORD *)(a1 + 336) |= 0x400000u;
        *(_DWORD *)(a2 + 8) = 0;
        return 1LL;
      }
      goto LABEL_34;
    }
  }
  if ( a3 )
  {
    v23 = *(_DWORD *)(a2 + 8);
    if ( v23 == 16 )
    {
      sub_18053B718(a1, 1LL);
    }
    else if ( (unsigned int)(v23 - 512) > 0xE )
    {
      if ( v23 == dword_1806D751C )
      {
        sub_18053CAF8(a1, 2LL);
        sub_18053B718(a1, 1LL);
        return 1LL;
      }
    }
    else
    {
      v24 = *(_QWORD *)(a1 + 272);
      if ( v24 )
        sub_18053A6DC(v24, 0LL);
      v25 = *(_QWORD *)(a1 + 208);
      if ( v25 )
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v25 + 40LL))(
          v25,
          *(unsigned int *)(a2 + 8),
          *(_QWORD *)(a2 + 16),
          *(_QWORD *)(a2 + 24));
      v26 = *(_QWORD *)(a1 + 200);
      if ( v26 )
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v26 + 40LL))(
          v26,
          *(unsigned int *)(a2 + 8),
          *(_QWORD *)(a2 + 16),
          *(_QWORD *)(a2 + 24));
      *(_DWORD *)(a2 + 8) = 0;
    }
  }
  return 0LL;
}
