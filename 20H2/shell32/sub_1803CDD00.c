/*
 * XREFs of sub_1803CDD00 @ 0x1803CDD00
 * Callers:
 *     sub_1803CD80C @ 0x1803CD80C (sub_1803CD80C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803CDB40 @ 0x1803CDB40 (sub_1803CDB40.c)
 *     sub_1803CE4C8 @ 0x1803CE4C8 (sub_1803CE4C8.c)
 *     sub_1803CE63C @ 0x1803CE63C (sub_1803CE63C.c)
 *     sub_1803CE688 @ 0x1803CE688 (sub_1803CE688.c)
 */

LRESULT __fastcall sub_1803CDD00(__int64 a1, HWND a2, UINT a3, WPARAM a4, LPARAM lParam)
{
  __int64 v5; // rsi
  __int64 v7; // rcx
  __int64 v8; // rcx
  unsigned int v9; // r10d
  unsigned int *v10; // rax
  int v11; // ecx
  unsigned int *v12; // r9
  int v13; // edx
  int v14; // edx
  unsigned int v15; // eax
  __int64 v16; // rdi
  void (__fastcall *v17)(__int64, bool); // rbx
  SHORT KeyState; // ax
  unsigned int v19; // edx
  unsigned int v20; // r10d
  unsigned int *v21; // rax
  unsigned int *v22; // r9
  unsigned int v23; // edx
  int v24; // edx
  int v26; // [rsp+48h] [rbp+20h] BYREF

  v5 = 0LL;
  if ( a4 > 0x75 )
    return DefWindowProcW(a2, a3, a4, lParam);
  if ( (unsigned int)a4 > 0x25 )
  {
    if ( (_DWORD)a4 != 39 )
    {
      if ( (unsigned int)a4 <= 0x2F )
        return DefWindowProcW(a2, a3, a4, lParam);
      if ( (unsigned int)a4 <= 0x35 )
      {
        v19 = a4 - 48;
      }
      else
      {
        if ( (unsigned int)a4 <= 0x5F )
          return DefWindowProcW(a2, a3, a4, lParam);
        if ( (unsigned int)a4 > 0x65 )
        {
          if ( (_DWORD)a4 != 117 )
            return DefWindowProcW(a2, a3, a4, lParam);
          goto LABEL_33;
        }
        v19 = a4 - 96;
      }
      sub_1803CDB40(a1, v19);
      return v5;
    }
    sub_1803CE4C8(a1, 4LL, 4LL);
    v20 = *(_DWORD *)(a1 + 248);
    v21 = (unsigned int *)&unk_18063A44C;
    v11 = 5;
    v22 = (unsigned int *)&unk_18063A44C;
    v23 = 5;
    do
    {
      if ( v20 >= *v22 )
        break;
      --v23;
      --v22;
    }
    while ( v23 );
    if ( v23 >= 5 || (*(_BYTE *)(a1 + 232) & 2) != 0 )
      return v5;
    v24 = 5;
    do
    {
      if ( v20 >= *v21 )
        break;
      --v24;
      --v21;
    }
    while ( v24 );
    v15 = v24 + 1;
LABEL_24:
    if ( v15 <= 5 )
      v11 = v15;
    v26 = dword_18063A420[v11];
    sub_1803CE63C(a1, &v26);
    sub_1803CE688(a1, &v26);
    return v5;
  }
  switch ( (_DWORD)a4 )
  {
    case 0x25:
      sub_1803CE4C8(a1, 4LL, 4LL);
      v9 = *(_DWORD *)(a1 + 248);
      v10 = (unsigned int *)&unk_18063A44C;
      v11 = 5;
      v12 = (unsigned int *)&unk_18063A44C;
      v13 = 5;
      do
      {
        if ( v9 >= *v12 )
          break;
        --v13;
        --v12;
      }
      while ( v13 );
      if ( !v13 || (*(_BYTE *)(a1 + 232) & 2) != 0 )
        return v5;
      v14 = 5;
      do
      {
        if ( v9 >= *v10 )
          break;
        --v14;
        --v10;
      }
      while ( v14 );
      v15 = v14 - 1;
      goto LABEL_24;
    case 9:
LABEL_33:
      v16 = *(_QWORD *)(a1 + 88);
      if ( v16 )
      {
        v17 = *(void (__fastcall **)(__int64, bool))(*(_QWORD *)v16 + 48LL);
        KeyState = GetKeyState(16);
        v17(v16, KeyState >= 0);
      }
      return v5;
    case 0xD:
      sub_1803CE4C8(a1, 0LL, 4LL);
      v8 = *(_QWORD *)(a1 + 88);
      *(_DWORD *)(a1 + 252) = *(_DWORD *)(a1 + 248);
      if ( v8 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 24LL))(v8, 0LL);
      break;
    case 0x1B:
      sub_1803CE4C8(a1, 0LL, 4LL);
      if ( (*(_BYTE *)(a1 + 232) & 2) == 0 )
      {
        sub_1803CE63C(a1, a1 + 252);
        sub_1803CE688(a1, a1 + 252);
        *(_DWORD *)(a1 + 260) = 0;
      }
      v7 = *(_QWORD *)(a1 + 88);
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7);
      break;
    case 0x20:
      sub_1803CE4C8(a1, 4LL, 4LL);
      return v5;
    default:
      return DefWindowProcW(a2, a3, a4, lParam);
  }
  return v5;
}
