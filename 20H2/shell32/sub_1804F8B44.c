/*
 * XREFs of sub_1804F8B44 @ 0x1804F8B44
 * Callers:
 *     sub_1804FA370 @ 0x1804FA370 (sub_1804FA370.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

int __fastcall sub_1804F8B44(__int64 a1)
{
  HWND DlgItem; // rax
  int v3; // ebx
  HWND v4; // rdi
  signed int v5; // r9d
  __int128 **v6; // rdx
  unsigned int v7; // ecx
  __int64 v8; // rax
  unsigned int v9; // esi
  __int64 v10; // r12
  __int64 v11; // r14
  UINT *v12; // r15
  int v13; // eax
  int v14; // ebp
  _QWORD v16[2]; // [rsp+20h] [rbp-118h] BYREF
  WCHAR Buffer[104]; // [rsp+30h] [rbp-108h] BYREF

  DlgItem = GetDlgItem(*(HWND *)(a1 + 424), 34668);
  v3 = 0;
  v4 = DlgItem;
  if ( DlgItem )
  {
    SendMessageW(DlgItem, 0xBu, 0LL, 0LL);
    SendMessageW(v4, 0x14Bu, 0LL, 0LL);
    (*(void (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(a1 + 320) + 104LL))(*(_QWORD *)(a1 + 320), v16);
    v5 = 0;
    v6 = &off_1806D4018;
    v7 = 0;
    while ( 1 )
    {
      v8 = *(_QWORD *)*v6 - v16[0];
      if ( !v8 )
        v8 = *((_QWORD *)*v6 + 1) - v16[1];
      if ( !v8 )
        break;
      ++v7;
      v6 += 2;
      if ( v7 >= 5 )
        goto LABEL_9;
    }
    v5 = v7;
LABEL_9:
    v9 = 0;
    v10 = v5;
    v11 = 0LL;
    v12 = (UINT *)&unk_1806D4010;
    do
    {
      LoadStringW(hInstance, *v12, Buffer, 100);
      v13 = SendMessageW(v4, 0x143u, 0LL, (LPARAM)Buffer);
      v14 = v13;
      if ( v13 != -1 )
      {
        SendMessageW(v4, 0x151u, v13, (int)v9);
        if ( v11 != v10 )
          v14 = v3;
        v3 = v14;
      }
      ++v9;
      ++v11;
      v12 += 4;
    }
    while ( v9 < 5 );
    SendMessageW(v4, 0x14Eu, v3, 0LL);
    SendMessageW(v4, 0xBu, 1uLL, 0LL);
    LODWORD(DlgItem) = InvalidateRect(v4, 0LL, 1);
  }
  return (int)DlgItem;
}
